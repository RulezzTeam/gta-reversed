/*
 * Decompiled function
 * Entry address: 0x4aeac0
 * Signature: undefined FUN_004aeac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004aeac0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839cc8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  uStack_4 = 0;
  in_ECX[6] = param_2;
  *in_ECX = &PTR_FUN_0085afe8;
  in_ECX[5] = param_1;
  in_ECX[7] = param_3;
  FUN_00571b70(in_ECX + 5);
  FUN_00571b70(in_ECX + 6);
  ExceptionList = pvStack_c;
  return;
}

