/*
 * Decompiled function
 * Entry address: 0x5980f0
 * Signature: undefined FUN_005980f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004045b5 @ 0x4045b5 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005980f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = FUN_004045b5();
    return uVar1;
  }
  if (param_1 == 1) {
    iVar2 = FUN_004d3990("int_shop");
    return CONCAT31((int3)((uint)(iVar2 * 0x20) >> 8),(&DAT_00b5d4b0)[iVar2 * 0x20] == '\x01');
  }
  if (param_1 == 2) {
    iVar2 = FUN_004d3990("int_office");
    return CONCAT31((int3)((uint)(iVar2 * 0x20) >> 8),(&DAT_00b5d4b0)[iVar2 * 0x20] == '\x01');
  }
  return CONCAT31((int3)((uint)(param_1 * 0x20) >> 8),(&DAT_00b5d4b0)[param_1 * 0x20] == '\x01');
}

