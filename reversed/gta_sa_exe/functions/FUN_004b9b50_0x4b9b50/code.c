/*
 * Decompiled function
 * Entry address: 0x4b9b50
 * Signature: undefined FUN_004b9b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004b9b50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aa3b;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    ExceptionList = &pvStack_c;
    FUN_005effe0(0x45,0,0x3f800000,0,0,0);
    iVar2 = FUN_0061a5a0(0x40);
    uStack_4 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0065c430(iVar1,1,0x42c80000,0xffffffff,1000,DAT_00c18cf0);
    }
    *(undefined4 *)(in_ECX + 0x24) = uVar3;
  }
  ExceptionList = pvStack_c;
  return;
}

