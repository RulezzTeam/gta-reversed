/*
 * Decompiled function
 * Entry address: 0x620780
 * Signature: undefined FUN_00620780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_00620780(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f578;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[6] = param_2;
  in_ECX[7] = param_4;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086d844;
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  in_ECX[4] = 0xbf;
  in_ECX[5] = 0;
  in_ECX[8] = param_3;
  in_ECX[9] = 0;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 2);
  }
  ExceptionList = pvStack_c;
  return;
}

