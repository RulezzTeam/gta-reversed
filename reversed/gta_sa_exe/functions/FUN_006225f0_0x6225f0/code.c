/*
 * Decompiled function
 * Entry address: 0x6225f0
 * Signature: undefined FUN_006225f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006225f0(undefined1 param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f8b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 2) = param_1;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086da74;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

