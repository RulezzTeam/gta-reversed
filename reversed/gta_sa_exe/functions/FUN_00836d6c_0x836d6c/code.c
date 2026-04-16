/*
 * Decompiled function
 * Entry address: 0x836d6c
 * Signature: undefined FUN_00836d6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858134 | (global)
 * TYPE: char | char
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: uint | uint
 */

undefined4 FUN_00836d6c(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    UVar2 = GetDriveTypeA((LPCSTR)&param_1);
    if ((UVar2 == 0) || (UVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}

