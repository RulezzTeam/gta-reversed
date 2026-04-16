/*
 * Decompiled function
 * Entry address: 0x4b9400
 * Signature: undefined FUN_004b9400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00630590 @ 0x630590 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004b9400(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a94b;
  pvStack_c = ExceptionList;
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined1 *)(param_1 + 0xc);
  ExceptionList = &pvStack_c;
  iVar2 = FUN_0061a5a0(0x10);
  uStack_4 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00630590(uVar3,uVar1);
  }
  *(undefined4 *)(in_ECX + 0x24) = uVar3;
  ExceptionList = pvStack_c;
  return;
}

