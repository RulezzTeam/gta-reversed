/*
 * Decompiled function
 * Entry address: 0x65ea50
 * Signature: undefined FUN_0065ea50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005facd0 @ 0x5facd0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 */

int FUN_0065ea50(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float fStack_4;
  
  iVar2 = FUN_005facd0(param_1,&fStack_4);
  if ((iVar2 != 0) && (fStack_4 < 4.0)) {
    cVar1 = FUN_005df8f0();
    if (cVar1 == '\0') {
      return iVar2;
    }
  }
  return 0;
}

