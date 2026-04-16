/*
 * Decompiled function
 * Entry address: 0x14a9e1c
 * Signature: undefined FUN_014a9e1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014a9e4c @ 0x14a9e4c | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014a9e1c(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_014a9e4c(*param_2);
  if (cVar1 == '\0') {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

