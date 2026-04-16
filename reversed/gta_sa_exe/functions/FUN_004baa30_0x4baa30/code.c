/*
 * Decompiled function
 * Entry address: 0x4baa30
 * Signature: undefined FUN_004baa30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01565a80 @ 0x492e20 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_004baa30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ac0b;
  pvStack_c = ExceptionList;
  if (*(short *)(param_1 + 0xe) == 200) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  else if (*(short *)(param_1 + 0xe) == 0x201) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x24);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = thunk_FUN_01565a80(0);
      *(undefined4 *)(in_ECX + 0x24) = uVar2;
      ExceptionList = pvStack_c;
      return;
    }
    *(undefined4 *)(in_ECX + 0x24) = 0;
    ExceptionList = pvStack_c;
    return;
  }
  return;
}

