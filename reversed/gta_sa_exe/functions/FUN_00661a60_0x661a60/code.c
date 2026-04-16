/*
 * Decompiled function
 * Entry address: 0x661a60
 * Signature: undefined FUN_00661a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00661a60(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844908;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  uStack_4 = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  *(undefined2 *)((int)in_ECX + 0x2a) = 0;
  *in_ECX = &PTR_FUN_0086fb88;
  in_ECX[3] = param_1;
  *(undefined2 *)(in_ECX + 10) = 0x352;
  *(ushort *)(in_ECX + 0xb) = *(ushort *)(in_ECX + 0xb) & 0xe2c0 | 0x2c0;
  FUN_00571b70(in_ECX + 3);
  ExceptionList = pvStack_c;
  return;
}

