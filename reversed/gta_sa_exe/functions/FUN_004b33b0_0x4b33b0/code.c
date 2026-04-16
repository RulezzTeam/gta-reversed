/*
 * Decompiled function
 * Entry address: 0x4b33b0
 * Signature: undefined FUN_004b33b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ad9c0 @ 0x4ad9c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004b33b0(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083a318;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  *in_ECX = &PTR_FUN_0085ad78;
  uStack_4 = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined1 *)((int)in_ECX + 0x41) = 0;
  *(undefined1 *)((int)in_ECX + 0x42) = 0;
  *(undefined1 *)((int)in_ECX + 0x43) = 0;
  FUN_004ad9c0(param_1);
  ExceptionList = pvStack_c;
  return;
}

