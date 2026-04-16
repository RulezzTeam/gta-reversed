/*
 * Decompiled function
 * Entry address: 0x78191a
 * Signature: undefined FUN_0078191a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858010 | (global)
 * CALLEE: ? @ 0x85800c | (global)
 * CALLEE: ? @ 0x858000 | (global)
 * CALLEE: ? @ 0x858158 | (global)
 * CALLEE: FUN_007818f5 @ 0x7818f5 | (global)
 * TYPE: int | int
 * TYPE: DWORD[2] | DWORD[2
 * TYPE: _union_530[8] | _union_530[8
 * TYPE: ushort | ushort
 * TYPE: typedef HKEY HKEY__ * | typedef HKEY HKEY__
 * TYPE: typedef LSTATUS LONG | typedef LSTATUS LONG
 */

int FUN_0078191a(void)

{
  LSTATUS LVar1;
  int iVar2;
  _union_530 a_Stack_38 [8];
  ushort uStack_18;
  int iStack_14;
  DWORD aDStack_10 [2];
  HKEY pHStack_8;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,"Software\\Microsoft\\Direct3D",&pHStack_8);
  if (LVar1 == 0) {
    aDStack_10[1] = 4;
    LVar1 = RegQueryValueExA(pHStack_8,"DisableMMX",(LPDWORD)0x0,aDStack_10,(LPBYTE)&iStack_14,
                             aDStack_10 + 1);
    if (((LVar1 == 0) && (aDStack_10[0] == 4)) && (iStack_14 != 0)) {
      RegCloseKey(pHStack_8);
      DAT_008d88bc = 0;
      return 0;
    }
    RegCloseKey(pHStack_8);
  }
  if (DAT_008d88bc < 0) {
    DAT_008d88bc = 0;
    GetSystemInfo((LPSYSTEM_INFO)&a_Stack_38[0].s);
    if (((a_Stack_38[0].s.wProcessorArchitecture == 0) && (4 < uStack_18)) &&
       (iVar2 = FUN_007818f5(), iVar2 != 0)) {
      DAT_008d88bc = 1;
    }
  }
  return DAT_008d88bc;
}

