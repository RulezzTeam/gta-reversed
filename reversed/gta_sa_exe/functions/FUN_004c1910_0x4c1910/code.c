/*
 * Decompiled function
 * Entry address: 0x4c1910
 * Signature: undefined FUN_004c1910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004c1910(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b7cb;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x4c);
    uStack_4 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = thunk_FUN_0156e100(iVar1,30000,1000,0x3f800000,0x40000000,0x40000000,1,1);
    }
    *(undefined4 *)(in_ECX + 0x24) = uVar3;
  }
  ExceptionList = pvStack_c;
  return;
}

