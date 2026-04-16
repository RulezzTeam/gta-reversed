/*
 * Decompiled function
 * Entry address: 0x624a40
 * Signature: undefined FUN_00624a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_0156d300 @ 0x41be60 | (global)
 * CALLEE: FUN_0061d6f0 @ 0x61d6f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined4 FUN_00624a40(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  byte bVar5;
  
  cVar2 = *(char *)(in_ECX + 0x24);
  bVar5 = *(byte *)(&DAT_00c17154 + (cVar2 + -4) * 0x44);
  if (('\x04' < cVar2) && (cVar2 < '\b')) {
    bVar5 = bVar5 & *(byte *)(param_1 + 0x72e);
  }
  iVar3 = _rand();
  if ((0.8 < (float)iVar3 * 3.051851e-05) && ((bVar5 & 2) != 0)) {
    if (((((bVar5 & 0x40) != 0) && (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) &&
        ((*(byte *)(iVar1 + 0x36) & 7) == 3)) && (*(int *)(iVar1 + 0x480) != 0)) {
      iVar4 = thunk_FUN_0156d300();
      if ((0 < iVar4) && (20.0 < *(float *)(iVar1 + 0x540))) goto LAB_00624af9;
    }
    return 2;
  }
  cVar2 = FUN_0061d6f0(param_1);
  if ((cVar2 != '\0') && ((bVar5 & 4) != 0)) {
    return 3;
  }
LAB_00624af9:
  if ((0.5 < (float)iVar3 * 3.051851e-05) && ((bVar5 & 1) != 0)) {
    return 1;
  }
  return 0;
}

