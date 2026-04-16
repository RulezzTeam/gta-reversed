/*
 * Decompiled function
 * Entry address: 0x616a40
 * Signature: undefined FUN_00616a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00616a40(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  uVar2 = FUN_00569e20(*puVar1,puVar1[1],puVar1[2],0x3e800000,0,0,1,0,0,0,0);
  if (uVar2 == 0) {
    return 0;
  }
  if (*(int *)(uVar2 + 0x594) != 0) {
    iVar3 = thunk_FUN_00401c9d(*(undefined4 *)(param_1 + 0x14),
                               *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14),
                               *(undefined4 *)(uVar2 + 0x14),
                               *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(uVar2 + 0x22)] + 0x14),
                               &DAT_00c102a0,0,0,0);
    return -(uint)(iVar3 != 0) & uVar2;
  }
  if ((*(byte *)(uVar2 + 0x429) & 4) != 0) {
    iVar3 = thunk_FUN_00401c9d(*(undefined4 *)(param_1 + 0x14),
                               *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14),
                               *(undefined4 *)(uVar2 + 0x14),
                               *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(uVar2 + 0x22)] + 0x14),
                               &DAT_00c102a0,0,0,0);
    return -(uint)(iVar3 != 0) & uVar2;
  }
  return uVar2;
}

