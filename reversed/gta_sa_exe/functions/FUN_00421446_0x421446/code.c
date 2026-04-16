/*
 * Decompiled function
 * Entry address: 0x421446
 * Signature: undefined FUN_00421446(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006f2940 @ 0x6f2940 | (global)
 * CALLEE: FUN_006f6030 @ 0x6f6030 | (global)
 * CALLEE: FUN_006bf430 @ 0x6bf430 | (global)
 * CALLEE: FUN_006bf820 @ 0x6bf820 | (global)
 * CALLEE: FUN_006c8d60 @ 0x6c8d60 | (global)
 * CALLEE: FUN_006ce370 @ 0x6ce370 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
 * CALLEE: FUN_006c8e20 @ 0x6c8e20 | (global)
 * CALLEE: FUN_006d03a0 @ 0x6d03a0 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

int FUN_00421446(int param_1,void *param_2)

{
  void *in_EAX;
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083741e;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  switch(*(undefined4 *)((&DAT_00a9b0c8)[param_1] + 0x3c)) {
  case 1:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0x99c);
    uStack_4 = 4;
    if (iVar1 != 0) {
      iVar1 = FUN_006c8d60(param_1);
      ExceptionList = param_2;
      return iVar1;
    }
    break;
  case 2:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0x9bc);
    uStack_4 = 5;
    if (iVar1 != 0) {
      iVar1 = FUN_006ce370(param_1);
      ExceptionList = param_2;
      return iVar1;
    }
    break;
  case 3:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0xa18);
    uStack_4 = 6;
    if (iVar1 != 0) {
      iVar1 = FUN_006c4190(param_1);
      ExceptionList = param_2;
      return iVar1;
    }
    break;
  case 4:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0xa04);
    uStack_4 = 7;
    if (iVar1 != 0) {
      iVar1 = FUN_006c8e20(param_1,param_2);
      ExceptionList = pvStack_c;
      return iVar1;
    }
    break;
  case 5:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0x7e8);
    uStack_4 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_006f2940(param_1);
      ExceptionList = param_2;
      return iVar1;
    }
    break;
  case 6:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0x6ac);
    uStack_4 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_006f6030(param_1,param_2);
      ExceptionList = pvStack_c;
      return iVar1;
    }
    break;
  default:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0x988);
    uStack_4 = 9;
    if (iVar1 != 0) {
      iVar1 = FUN_006b0a90(param_1,param_2,1);
      ExceptionList = param_2;
      return iVar1;
    }
    break;
  case 9:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0x814);
    uStack_4 = 2;
    if (iVar1 != 0) {
      iVar1 = FUN_006bf430(param_1);
      *(byte *)(iVar1 + 0x614) = *(byte *)(iVar1 + 0x614) | 0x10;
      ExceptionList = param_2;
      return iVar1;
    }
    goto LAB_00421573;
  case 10:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_006e2d50(0x838);
    uStack_4 = 3;
    if (iVar1 != 0) {
      iVar1 = FUN_006bf820(param_1,param_2);
      *(byte *)(iVar1 + 0x614) = *(byte *)(iVar1 + 0x614) | 0x10;
      ExceptionList = pvStack_c;
      return iVar1;
    }
LAB_00421573:
    bRam00000614 = bRam00000614 | 0x10;
    ExceptionList = pvStack_c;
    return 0;
  case 0xb:
    iVar1 = FUN_006e2d50(0x9f4);
    uStack_4 = 8;
    if (iVar1 != 0) {
      iVar1 = FUN_006d03a0(param_1);
      ExceptionList = param_2;
      return iVar1;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

