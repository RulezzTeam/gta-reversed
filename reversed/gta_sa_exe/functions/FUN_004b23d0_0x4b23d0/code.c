/*
 * Decompiled function
 * Entry address: 0x4b23d0
 * Signature: undefined FUN_004b23d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004b23d0(undefined4 param_1,int param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083a278;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  in_ECX[5] = param_1;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085b800;
  in_ECX[6] = param_2;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 6);
  }
  ExceptionList = pvStack_c;
  return;
}

