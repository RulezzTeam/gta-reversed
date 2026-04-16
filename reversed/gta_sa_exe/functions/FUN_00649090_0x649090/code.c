/*
 * Decompiled function
 * Entry address: 0x649090
 * Signature: undefined FUN_00649090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_00649090(int param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00842a98;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086f018;
  in_ECX[6] = param_1;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[8] = 0;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 6);
  }
  ExceptionList = pvStack_c;
  return;
}

