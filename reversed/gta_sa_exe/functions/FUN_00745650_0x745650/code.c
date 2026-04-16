/*
 * Decompiled function
 * Entry address: 0x745650
 * Signature: undefined FUN_00745650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858070 | (global)
 * CALLEE: ? @ 0x858118 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: ? @ 0x858110 | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: int * | int
 * TYPE: typedef FARPROC FARPROC * | typedef FARPROC FARPROC
 */

undefined4 FUN_00745650(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  HMODULE hLibModule;
  HMODULE hLibModule_00;
  HMODULE hLibModule_01;
  int *piVar3;
  undefined1 auStack_4 [4];
  
  hModule = LoadLibraryA("DDRAW.DLL");
  if (hModule == (HMODULE)0x0) {
    OutputDebugStringA(
                      "Please check you have installed Direct X 9 correctly : Couldn\'t LoadLibrary DDraw\r\n"
                      );
    return 0;
  }
  pFVar1 = GetProcAddress(hModule,"DirectDrawCreateEx");
  if (pFVar1 == (FARPROC)0x0) {
    FreeLibrary(hModule);
    OutputDebugStringA(
                      "Please check you have installed Direct X 9 correctly : Couldn\'t GetProcAddress DirectDrawCreateEx\r\n"
                      );
    return 0;
  }
  piVar3 = (int *)&DAT_00859694;
  iVar2 = (*pFVar1)(0,auStack_4,&DAT_00859694,0);
  if (iVar2 < 0) {
    FreeLibrary(hModule);
    OutputDebugStringA(
                      "Please check you have installed Direct X 9 correctly : Couldn\'t DirectDrawCreateEx\r\n"
                      );
    return 0;
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  hLibModule = LoadLibraryA("D3D8.DLL");
  if (hLibModule == (HMODULE)0x0) {
    FreeLibrary(hModule);
    OutputDebugStringA(
                      "Please check you have installed Direct X 9 correctly : Couldn\'t LoadLibrary D3D8.DLL\r\n"
                      );
    return 0x700;
  }
  hLibModule_00 = LoadLibraryA("dpnhpast.dll");
  if (hLibModule_00 == (HMODULE)0x0) {
    FreeLibrary((HMODULE)0x0);
    FreeLibrary(hModule);
    FreeLibrary(hLibModule);
    OutputDebugStringA(
                      "Please check you have installed Direct X 9 correctly : Couldn\'t LoadLibrary dpnhpast.dll\r\n"
                      );
    return 0x800;
  }
  hLibModule_01 = LoadLibraryA("D3D9.DLL");
  FreeLibrary(hLibModule_00);
  FreeLibrary(hModule);
  FreeLibrary(hLibModule);
  if (hLibModule_01 == (HMODULE)0x0) {
    OutputDebugStringA(
                      "Please check you have installed Direct X 9 correctly : Couldn\'t LoadLibrary D3D9.DLL\r\n"
                      );
    return 0x801;
  }
  FreeLibrary(hLibModule_01);
  return 0x900;
}

