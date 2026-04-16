/*
 * Decompiled function
 * Entry address: 0x1169680
 * Signature: undefined FUN_01169680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_0108a750 @ 0x108a750 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01169680(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0108a710();
  if (param_1 < iVar1) {
    puVar3 = (undefined4 *)FUN_0108a750(param_1);
    uVar2 = *puVar3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

