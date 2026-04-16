/*
 * Decompiled function
 * Entry address: 0x4c7dd0
 * Signature: undefined FUN_004c7dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c53c0 @ 0x4c53c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004c7dd0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_004c53c0(*(undefined4 *)(in_ECX + 0x1c),param_2);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0x40);
    param_1[1] = *(undefined4 *)(iVar2 + 0x44);
    uVar1 = *(undefined4 *)(iVar2 + 0x48);
    param_1[2] = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}

