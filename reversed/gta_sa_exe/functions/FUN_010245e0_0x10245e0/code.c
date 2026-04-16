/*
 * Decompiled function
 * Entry address: 0x10245e0
 * Signature: undefined FUN_010245e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3bc00 @ 0xe3bc00 | (global)
 * CALLEE: FUN_00e3bed0 @ 0xe3bed0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 * FUN_010245e0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c0fe6;
  pvStack_10 = ExceptionList;
  puVar2 = param_1;
  puVar3 = in_ECX;
  ExceptionList = &pvStack_10;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00e3bc00(param_1 + 0xc);
  uStack_8 = 0;
  FUN_00e3bc00(param_1 + 0x19);
  uStack_8._0_1_ = 1;
  FUN_00e3bc00(param_1 + 0x26);
  uStack_8._0_1_ = 2;
  FUN_00e3bc00(param_1 + 0x33);
  uStack_8._0_1_ = 3;
  FUN_00e3bc00(param_1 + 0x40);
  uStack_8._0_1_ = 4;
  FUN_00e3bc00(param_1 + 0x4d);
  uStack_8._0_1_ = 5;
  FUN_00e3bc00(param_1 + 0x5a);
  uStack_8._0_1_ = 6;
  FUN_00e3bc00(param_1 + 0x67);
  uStack_8._0_1_ = 7;
  FUN_00e3bc00(param_1 + 0x74);
  uStack_8._0_1_ = 8;
  FUN_00e3bc00(param_1 + 0x81);
  uStack_8 = CONCAT31(uStack_8._1_3_,9);
  FUN_00e3bed0(param_1 + 0x8e);
  ExceptionList = pvStack_10;
  return in_ECX;
}

