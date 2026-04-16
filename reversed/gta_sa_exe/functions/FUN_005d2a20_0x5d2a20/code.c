/*
 * Decompiled function
 * Entry address: 0x5d2a20
 * Signature: undefined FUN_005d2a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_006e2d60 @ 0x6e2d60 | (global)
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
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00403ac1 @ 0x403ac1 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005d2a20(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d69a;
  pvStack_c = ExceptionList;
  uStack_18 = 0;
  ExceptionList = &pvStack_c;
  FUN_005d1300(&iStack_14,4);
  if (iStack_14 < 1) {
    ExceptionList = pvStack_c;
    return 1;
  }
  FUN_005d1300(&uStack_1c,4);
  FUN_005d1300(&iStack_20,4);
  FUN_004087e0(iStack_20,8);
  thunk_FUN_0040ea15(0);
  switch(*(undefined4 *)((&DAT_00a9b0c8)[iStack_20] + 0x3c)) {
  case 1:
    iStack_10 = FUN_006e2d60(0x99c,uStack_1c);
    uStack_4 = 4;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006c8d60(iStack_20,1);
      goto LAB_005d2cea;
    }
    break;
  case 2:
    iStack_10 = FUN_006e2d60(0x9bc,uStack_1c);
    uStack_4 = 5;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006ce370(iStack_20,1);
      goto LAB_005d2cea;
    }
    break;
  case 3:
    iStack_10 = FUN_006e2d60(0xa18,uStack_1c);
    uStack_4 = 6;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006c4190(iStack_20,1);
      goto LAB_005d2cea;
    }
    break;
  case 4:
    iStack_10 = FUN_006e2d60(0xa04,uStack_1c);
    uStack_4 = 7;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006c8e20(iStack_20,1);
      goto LAB_005d2cea;
    }
    break;
  case 5:
    iStack_10 = FUN_006e2d60(0x7e8,uStack_1c);
    uStack_4 = 0;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006f2940(iStack_20,1);
      goto LAB_005d2cea;
    }
    break;
  case 6:
    iStack_10 = FUN_006e2d60(0x6ac,uStack_1c);
    uStack_4 = 1;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006f6030(iStack_20,1);
      goto LAB_005d2cea;
    }
    break;
  default:
    iStack_10 = FUN_006e2d60(0x988,uStack_1c);
    uStack_4 = 9;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006b0a90(iStack_20,1,1);
      goto LAB_005d2cea;
    }
    break;
  case 9:
    iStack_10 = FUN_006e2d60(0x814,uStack_1c);
    uStack_4 = 2;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006bf430(iStack_20,1);
      *(byte *)(piVar1 + 0x185) = *(byte *)(piVar1 + 0x185) | 0x10;
      goto LAB_005d2cea;
    }
    goto LAB_005d2b97;
  case 10:
    iStack_10 = FUN_006e2d60(0x838,uStack_1c);
    uStack_4 = 3;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006bf820(iStack_20,1);
      *(byte *)(piVar1 + 0x185) = *(byte *)(piVar1 + 0x185) | 0x10;
      goto LAB_005d2cea;
    }
LAB_005d2b97:
    piVar1 = (int *)0x0;
    bRam00000614 = bRam00000614 | 0x10;
    goto LAB_005d2cea;
  case 0xb:
    iStack_10 = FUN_006e2d60(0x9f4,uStack_1c);
    uStack_4 = 8;
    if (iStack_10 != 0) {
      piVar1 = (int *)FUN_006d03a0(iStack_20,1);
      goto LAB_005d2cea;
    }
  }
  piVar1 = (int *)0x0;
LAB_005d2cea:
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar1 + 0x104))();
  uVar2 = FUN_00403ac1();
  return uVar2;
}

