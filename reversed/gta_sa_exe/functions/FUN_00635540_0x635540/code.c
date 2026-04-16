/*
 * Decompiled function
 * Entry address: 0x635540
 * Signature: undefined FUN_00635540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00635540(int param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008409d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[2] = 1000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  *(undefined1 *)(in_ECX + 6) = 1;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  in_ECX[7] = 0x41000000;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086e544;
  in_ECX[8] = param_1;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 8);
  }
  ExceptionList = pvStack_c;
  return;
}

