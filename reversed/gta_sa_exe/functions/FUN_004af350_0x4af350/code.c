/*
 * Decompiled function
 * Entry address: 0x4af350
 * Signature: undefined FUN_004af350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void FUN_004af350(undefined4 param_1,int param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839e48;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  in_ECX[5] = param_1;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085b1b8;
  in_ECX[6] = param_2;
  *(undefined1 *)(in_ECX + 7) = param_3;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 6);
  }
  ExceptionList = pvStack_c;
  return;
}

