/*
 * Decompiled function
 * Entry address: 0x4bbf50
 * Signature: undefined FUN_004bbf50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00635540 @ 0x635540 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004bbf50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083af5b;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x24);
    uStack_4 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00635540(iVar1);
    }
    *(undefined4 *)(in_ECX + 0x24) = uVar3;
  }
  ExceptionList = pvStack_c;
  return;
}

