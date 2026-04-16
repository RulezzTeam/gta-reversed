/*
 * Decompiled function
 * Entry address: 0x4bc050
 * Signature: undefined FUN_004bc050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004bc050(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083afa6;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x14);
  sVar1 = *(short *)(param_1 + 0xe);
  if (iVar2 == 0) {
    return;
  }
  if (sVar1 == 200) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
    return;
  }
  if (sVar1 == 0x38f) {
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x40);
    uStack_4 = 0;
    if (iVar3 != 0) {
      uVar4 = FUN_0065c430(iVar2,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
      goto LAB_004bc0dd;
    }
  }
  else {
    if (sVar1 != 1000) {
      return;
    }
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x38);
    uStack_4 = 1;
    if (iVar3 != 0) {
      uVar4 = FUN_00620e30(iVar2,0xffffffff,0,0,0,1);
      *(undefined4 *)(in_ECX + 0x24) = uVar4;
      ExceptionList = pvStack_c;
      return;
    }
  }
  uVar4 = 0;
LAB_004bc0dd:
  *(undefined4 *)(in_ECX + 0x24) = uVar4;
  ExceptionList = pvStack_c;
  return;
}

