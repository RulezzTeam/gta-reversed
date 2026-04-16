/*
 * Decompiled function
 * Entry address: 0x5b2f10
 * Signature: undefined FUN_005b2f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c40 @ 0x4c4c40 | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 */

void FUN_005b2f10(int param_1)

{
  uint *puVar1;
  int iVar2;
  
  if (DAT_00bc40a0 != 2) {
    if (DAT_00bc40a0 == 1) {
      *(int *)(DAT_00bc4098 + DAT_00bc40b4 * 4) = DAT_00bc40b0;
      DAT_00bc40b4 = DAT_00bc40b4 + 1;
    }
    return;
  }
  if (DAT_00bc40b0 < *(int *)(DAT_00bc4098 + DAT_00bc40b4 * 4)) {
    do {
      iVar2 = DAT_00bc40ac + DAT_00bc40b0 * 0x14;
      if ((*(byte *)(iVar2 + 0x10) & 1) != 0) {
        puVar1 = (uint *)(*(int *)(param_1 + *(int *)(iVar2 + 4) * 4) + 0x1c);
        *puVar1 = *puVar1 | 0x100000;
      }
      iVar2 = DAT_00bc40ac + DAT_00bc40b0 * 0x14;
      if ((*(byte *)(iVar2 + 0x10) & 8) != 0) {
        *(byte *)((&DAT_00a9b0c8)[*(int *)(iVar2 + 8)] + 0x12) =
             *(byte *)((&DAT_00a9b0c8)[*(int *)(iVar2 + 8)] + 0x12) | 0x20;
      }
      iVar2 = DAT_00bc40ac + DAT_00bc40b0 * 0x14;
      if ((*(byte *)(iVar2 + 0x10) & 4) != 0) {
        *(undefined4 *)((&DAT_00a9b0c8)[*(int *)(iVar2 + 8)] + 0x18) = 0x43c80000;
      }
      iVar2 = DAT_00bc40ac + DAT_00bc40b0 * 0x14;
      if ((*(byte *)(iVar2 + 0x10) & 2) != 0) {
        iVar2 = (&DAT_00a9b0c8)[*(int *)(iVar2 + 8)];
        FUN_004c4c40();
        FUN_004c4bc0(*(undefined4 *)(iVar2 + 0x14),0);
      }
      DAT_00bc40b0 = DAT_00bc40b0 + 1;
    } while (DAT_00bc40b0 < *(int *)(DAT_00bc4098 + DAT_00bc40b4 * 4));
  }
  DAT_00bc40b4 = DAT_00bc40b4 + 1;
  return;
}

