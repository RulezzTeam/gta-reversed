/*
 * Decompiled function
 * Entry address: 0x674930
 * Signature: undefined FUN_00674930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_0041b810 @ 0x41b810 | (global)
 * CALLEE: FUN_0066d440 @ 0x66d440 | (global)
 * CALLEE: FUN_0066d4b0 @ 0x66d4b0 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00674930(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845ae3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *(undefined2 *)(in_ECX + 4) = param_1;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_00870114;
  *(undefined2 *)(in_ECX + 3) = param_3;
  in_ECX[8] = in_ECX[8] & 0xfffffffd;
  iVar1 = FUN_0041b810(0x1a4);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0066d440();
  }
  in_ECX[7] = uVar2;
  FUN_0066d4b0(param_2);
  in_ECX[5] = iVar1;
  in_ECX[6] = param_4;
  in_ECX[8] = in_ECX[8] | 1;
  *(undefined2 *)((int)in_ECX + 0x12) = 0;
  *(undefined2 *)((int)in_ECX + 0xe) = 0;
  ExceptionList = in_ECX;
  return;
}

