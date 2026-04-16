/*
 * Decompiled function
 * Entry address: 0x49cec0
 * Signature: undefined FUN_0049cec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732380 @ 0x732380 | (global)
 * CALLEE: thunk_FUN_0156cc60 @ 0x447b80 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

void FUN_0049cec0(int param_1,byte param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  bVar2 = false;
  iVar4 = DAT_00a9ad70;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00732380(*(int *)(param_1 + 0x18),param_2);
    iVar4 = DAT_00a9ad70;
  }
  do {
    iVar3 = DAT_00a9ad70;
    if (iVar4 == 0) {
      puVar5 = (undefined *)0x0;
      goto LAB_0049cf04;
    }
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + -1;
  } while (*(int *)(&DAT_00a9a8b8 + iVar1) != param_1);
  puVar5 = &DAT_00a9a8c0 + iVar4 * 8;
LAB_0049cf04:
  if ((0xe4 < param_2) && ((byte)puVar5[4] < 0xe5)) {
    bVar2 = true;
  }
  puVar5[4] = param_2;
  DAT_00a9ad74 = 0;
  iVar4 = iVar3;
  while (iVar4 != 0) {
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + -1;
    if (0xe4 < (byte)(&DAT_00a9a8bc)[iVar1]) {
      DAT_00a9ad74 = DAT_00a9ad74 + 1;
    }
  }
  if ((bVar2) && (DAT_00b6f065 == '\0')) {
    if (DAT_00a9ad74 == iVar3) {
      thunk_FUN_0156cc60("TAG_ALL",0xffffffff,5000,0xffffffff);
      return;
    }
    thunk_FUN_0156cc60("TAG_ONE",DAT_00a9ad74,5000,iVar3);
  }
  return;
}

