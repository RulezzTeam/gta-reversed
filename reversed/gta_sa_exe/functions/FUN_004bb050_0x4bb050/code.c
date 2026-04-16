/*
 * Decompiled function
 * Entry address: 0x4bb050
 * Signature: undefined FUN_004bb050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00660a30 @ 0x660a30 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004bb050(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ad0b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x18);
  uStack_4 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00660a30(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                         *(undefined1 *)(param_1 + 0x14));
  }
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  ExceptionList = pvStack_c;
  return;
}

