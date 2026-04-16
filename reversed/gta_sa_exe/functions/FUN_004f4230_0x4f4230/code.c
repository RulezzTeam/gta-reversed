/*
 * Decompiled function
 * Entry address: 0x4f4230
 * Signature: undefined FUN_004f4230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: exception @ 0x822de5 | exception
 * CALLEE: FUN_004f3e80 @ 0x4f3e80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: exception * | exception
 * TYPE: void * | void
 */

void FUN_004f4230(exception *param_1)

{
  exception *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c238;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  exception::exception(in_ECX,param_1);
  *(undefined ***)in_ECX = &PTR_FUN_00887d5c;
  *(undefined4 *)(in_ECX + 0x24) = 0xf;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  uStack_4 = 0;
  in_ECX[0x10] = (exception)0x0;
  FUN_004f3e80(param_1 + 0xc,0,0xffffffff);
  ExceptionList = pvStack_c;
  return;
}

