//Advanced Structures: Soccer Tournament Management System
#include <iostream>, <string>
using namespace std;

enum match_results { Win, Loss, Draw };

struct player
{
	int player_id;
	string player_name;
	int goals_scored;
};

struct team
{
	string team_name;
	player players[4];			//1D Array
	match_results results[3];	//1D Array of Enum
};

void input_players(player league_players[][4], int team_count, int players_per_team) //league_players[team][player]
{
	for (int team_index = 0; team_index < team_count; team_index++)
	{
		cout << "\n---Enter Players for Team " << team_index + 1 << "---\n";
		for (int player_index = 0; player_index < players_per_team; player_index++)
		{
			cout << "Player ID: ";
			cin >> league_players[team_index][player_index].player_id;

			cout << "Player Name: ";
			cin >> league_players[team_index][player_index].player_name;

			cout << "Goals Scored: ";
			cin >> league_players[team_index][player_index].goals_scored;
			cout << "---\n";
		}
	}
}

void build_teams(team teams[], const player league_players[][4], int team_count, int players_per_team)
{
	for (int team_index = 0; team_index < team_count; team_index++)
	{
		for (int player_index = 0; player_index < players_per_team; player_index++)
		{
			teams[team_index].players[player_index] = league_players[team_index][player_index];
		}
	}
}

void input_results(team teams[], int team_count, int match_count)
{
	for (int team_index = 0; team_index < team_count; team_index++)
	{
		int result_input;
		cout << "---Enter Results for " << teams[team_index].team_name << "---\n";
		for (int match_index = 0; match_index < match_count; match_index++)
		{
			cout << "Match " << match_index + 1 << " (0-Win, 1-Loss, 2-Draw): ";
			cin >> result_input; 

			if (result_input == 0)
				teams[team_index].results[match_index] = Win;
			else if (result_input == 1)
				teams[team_index].results[match_index] = Loss;
			else
				teams[team_index].results[match_index] = Draw;
		}
	}
}

void display_report(const team teams[], int team_count, int players_per_team, int match_count)
{
	//Points: WIN=3, DRAW=1, LOSS=0
	// Points Logic:
	//    if(result == 0) -> points += 3;
	//    else if (result == 1) points += 1;
	//Winner: Highest Points; Tie -> Higher Goals

	int highest_points = -1;
	int highest_goals = -1;
	int winner_index = 0;

	cout << "\n===============| SOCCER TOURNAMENT RESULTS |===============\n";
	for (int team_index = 0; team_index < team_count; team_index++)
	{
		int total_goals = 0;
		int total_points = 0;

		cout << "Team: " << teams[team_index].team_name << endl;
		cout << "Players:\n";
		for (int player_index = 0; player_index < players_per_team; player_index++) 
		{
			cout << " " << teams[team_index].players[player_index].player_id
				<< " "<< teams[team_index].players[player_index].player_name
				<< " - Goals: " << teams[team_index].players[player_index].goals_scored << endl;

			total_goals += teams[team_index].players[player_index].goals_scored;
		}

		for (int match_index = 0; match_index < match_count; match_index++)
		{
			if (teams[team_index].results[match_index] == Win) 
				total_points += 3; 
			else if (teams[team_index].results[match_index] == Draw) 
				total_points += 1;  
		}

		cout << "Total Goals: " << total_goals << endl; 
		cout << "Total Points: " << total_points << endl;
		cout << "-------------------------------------------\n";

		if (total_points > highest_points || (total_points == highest_points && total_goals > highest_goals))
		{
			highest_points = total_points; 
			highest_goals = total_goals; 
			winner_index = team_index;
		}
	}

	cout << "\nTournament Winner: " << teams[winner_index].team_name << endl;
	cout << " Points: " << highest_points << " | Goals: " << highest_goals << endl;
}

int main()
{
	const int team_count = 3, players_per_team = 4, match_count = 3;

	player league_players[team_count][players_per_team];
	team teams[team_count];

	cout << "Enter the Team Names:\n";
	for (int index = 0; index < team_count; index++)
	{
		cout << "Enter Team " << index + 1 << " name: ";
		cin >> teams[index].team_name;
	}

	input_players(league_players, team_count, players_per_team);
	build_teams(teams, league_players, team_count, players_per_team);
	input_results(teams, team_count, match_count);
	display_report(teams, team_count, players_per_team, match_count);

	return 0;
}