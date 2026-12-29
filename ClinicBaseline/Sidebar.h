#pragma once
#include <windows.h>
#include <string>
#include <vector>

extern HWND g_hBtnSecureAll;

struct LocalIpEntry {
    std::string ip;
    std::string adapterName;
    bool isWifi = false;
};

void DrawSidebarButton(LPDRAWITEMSTRUCT pdis);
void CreateSidebarControls(HWND hwndParent);
void LayoutSidebarControls(HWND hwndParent);
bool IsSidebarButton(UINT ctlId);
bool HandleSidebarCommand(HWND hwnd, int wmId);
std::string GetLocalIPAddress();
std::vector<LocalIpEntry> GetLocalIPAddresses();
void OpenNetworkIpSettings(HWND hwnd);
