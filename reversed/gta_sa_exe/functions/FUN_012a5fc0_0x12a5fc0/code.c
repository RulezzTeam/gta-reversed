/*
 * Decompiled function
 * Entry address: 0x12a5fc0
 * Signature: undefined FUN_012a5fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6150 @ 0x12a6150 | (global)
 * CALLEE: FUN_012a6240 @ 0x12a6240 | (global)
 * CALLEE: FUN_012aa4c0 @ 0x12aa4c0 | (global)
 * CALLEE: FUN_012a76b0 @ 0x12a76b0 | (global)
 * CALLEE: FUN_012a7670 @ 0x12a7670 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

uint * FUN_012a5fc0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *in_ECX;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9adc;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_012a6150();
  uStack_8 = 0;
  FUN_012a6240();
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  uStack_14 = 0xff;
  uStack_13 = 0x15;
  uStack_16 = 0xe8;
  uStack_15 = 0xe9;
  in_ECX[0x15] = 0xffff;
  in_ECX[0x16] = 0xffff;
  in_ECX[0x17] = 0xffff;
  if ((param_1 & 1) != 0) {
    uVar1 = FUN_012aa4c0(&uStack_14,2);
    FUN_012a76b0(uVar1);
    iVar2 = FUN_012a7670();
    in_ECX[0x15] = iVar2 - 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = FUN_012aa4c0(&uStack_16,1);
    FUN_012a76b0(uVar1);
    iVar2 = FUN_012a7670();
    in_ECX[0x16] = iVar2 - 1;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = FUN_012aa4c0(&uStack_15,1);
    FUN_012a76b0(uVar1);
    iVar2 = FUN_012a7670();
    in_ECX[0x17] = iVar2 - 1;
  }
  ExceptionList = pvStack_10;
  return in_ECX;
}

