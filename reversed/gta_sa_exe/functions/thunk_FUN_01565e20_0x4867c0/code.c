/*
 * Decompiled function
 * Entry address: 0x4867c0
 * Signature: undefined thunk_FUN_01565e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01565e20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = *(int *)((int)&DAT_00a49960 + ram0x00a49963 + 3);
  _DAT_00a444c4 = *(undefined4 *)(&DAT_00a49968 + iVar1);
  DAT_00a444b8 = *(undefined2 *)(&DAT_00a49972 + iVar1);
  _DAT_00a444c0 = *(undefined4 *)(&DAT_00a4996c + iVar1);
  _DAT_00a444bc = *(short *)(&DAT_00a49970 + iVar1);
  _DAT_00a444b4 = *(undefined4 *)(&DAT_00a49974 + iVar1);
  iVar6 = (int)_DAT_00a444bc;
  puVar3 = (undefined4 *)(&DAT_00a49978 + iVar1);
  uVar5 = 0;
  if (0 < iVar6) {
    uVar4 = 0;
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + 1;
      (&DAT_00a444c8)[uVar4] = uVar2;
      uVar4 = uVar5 & 0xffff;
    } while ((int)uVar4 < iVar6);
  }
  return;
}

