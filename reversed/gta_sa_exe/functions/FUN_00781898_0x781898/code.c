/*
 * Decompiled function
 * Entry address: 0x781898
 * Signature: undefined FUN_00781898(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858010 | (global)
 * CALLEE: ? @ 0x85800c | (global)
 * CALLEE: ? @ 0x858000 | (global)
 * TYPE: typedef HKEY HKEY__ * | typedef HKEY HKEY__
 * TYPE: typedef LPBYTE BYTE * | typedef LPBYTE BYTE
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef LSTATUS LONG | typedef LSTATUS LONG
 */

undefined4 FUN_00781898(LPBYTE param_1,LPCSTR param_2,LPBYTE param_3)

{
  LSTATUS LVar1;
  HKEY pHStack_8;
  
  pHStack_8 = (HKEY)0x0;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,"Software\\Microsoft\\Direct3D",&pHStack_8);
  if (LVar1 == 0) {
    LVar1 = RegQueryValueExA(pHStack_8,param_2,(LPDWORD)0x0,(LPDWORD)&param_3,param_3,
                             (LPDWORD)&stack0x00000010);
    RegCloseKey(pHStack_8);
    if ((LVar1 == 0) && (param_3 == param_1)) {
      return 1;
    }
  }
  return 0;
}

