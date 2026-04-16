/*
 * Decompiled function
 * Entry address: 0x1089bd0
 * Signature: undefined FUN_01089bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_0108a750 @ 0x108a750 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01089bd0(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0108a710();
  if (uVar1 < param_1) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0108a750(param_1);
    uVar3 = *puVar2;
  }
  return uVar3;
}

