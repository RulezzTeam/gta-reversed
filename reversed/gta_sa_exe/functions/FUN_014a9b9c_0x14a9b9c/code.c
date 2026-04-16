/*
 * Decompiled function
 * Entry address: 0x14a9b9c
 * Signature: undefined FUN_014a9b9c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aa4ac @ 0x14aa4ac | (global)
 * CALLEE: FUN_014aa4ec @ 0x14aa4ec | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014a9b9c(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_014aa4ac();
  if (uVar1 < param_1) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_014aa4ec(param_1);
    uVar3 = *puVar2;
  }
  return uVar3;
}

