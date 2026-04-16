/*
 * Decompiled function
 * Entry address: 0x49cd50
 * Signature: undefined FUN_0049cd50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732380 @ 0x732380 | (global)
 * TYPE: int | int
 */

void FUN_0049cd50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = DAT_00a9ad70;
  if (iVar2 != 0) {
    while (iVar3 != 0) {
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + -1;
      if (*(int *)(&DAT_00a9a8b8 + iVar1) == param_1) {
        FUN_00732380(iVar2,CONCAT22((short)((uint)(&DAT_00a9a8c0 + iVar3 * 8) >> 0x10),
                                    (ushort)(byte)(&DAT_00a9a8c4)[iVar3 * 8]));
        return;
      }
    }
    FUN_00732380(iVar2,DAT_00000004);
  }
  return;
}

