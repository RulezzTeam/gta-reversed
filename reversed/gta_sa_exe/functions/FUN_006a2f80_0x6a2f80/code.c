/*
 * Decompiled function
 * Entry address: 0x6a2f80
 * Signature: undefined FUN_006a2f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: int | int
 */

void FUN_006a2f80(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (((iVar1 == in_ECX) && ((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] == 0)) ||
     ((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] == in_ECX)) {
    iVar2 = (uint)*(byte *)(iVar2 + 0x4a) * 0xe0;
    *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(&DAT_00c2b9e0 + iVar2);
    *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(&DAT_00c2b9e8 + iVar2);
    *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(&DAT_00c2ba00 + iVar2);
    if (0.01 < *(float *)(&DAT_00c2b9ec + iVar2)) {
      *(float *)(in_ECX + 0x98) = (*(float *)(&DAT_00c2b9ec + iVar2) / 1000.0) * 0.5;
      return;
    }
    *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(&DAT_00c2b9ec + iVar2);
  }
  return;
}

