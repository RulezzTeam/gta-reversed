/*
 * Decompiled function
 * Entry address: 0x14a9d6c
 * Signature: undefined FUN_014a9d6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014a9dbc @ 0x14a9dbc | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_014a9d6c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_stack_00000018;
  uint in_stack_0000001c;
  
  if ((in_stack_0000001c < 4) || (in_stack_00000018 == (undefined4 *)0x0)) {
    uVar1 = 3;
  }
  else {
    puVar2 = (undefined4 *)FUN_014a9dbc();
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = 4;
    }
    else {
      *in_stack_00000018 = *puVar2;
      uVar1 = 0;
    }
  }
  return uVar1;
}

