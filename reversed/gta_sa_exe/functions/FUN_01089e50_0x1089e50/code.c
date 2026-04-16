/*
 * Decompiled function
 * Entry address: 0x1089e50
 * Signature: undefined FUN_01089e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01089e80 @ 0x1089e80 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01089e50(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_01089e80(*param_2);
  if (cVar1 == '\0') {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

