/*
 * Decompiled function
 * Entry address: 0x4b2600
 * Signature: undefined FUN_004b2600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004b2600(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083a2b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085b848;
  in_ECX[5] = param_1;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  in_ECX[6] = param_2;
  ExceptionList = pvStack_c;
  return;
}

