/*
 * Decompiled function
 * Entry address: 0x5d2d00
 * Signature: undefined FUN_005d2d00(void)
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
 * CALLEE: FUN_00424000 @ 0x424000 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4
FUN_005d2d00(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            void *param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  DAT_00969094 = in_ECX + -1;
  FUN_00424000();
  FUN_00563220();
  param_4 = param_4 + 1;
  if (param_5 <= param_4) {
    ExceptionList = param_7;
    return CONCAT31((int3)((uint)param_4 >> 8),1);
  }
  FUN_005d1300(&param_3,4);
  FUN_005d1300(&param_2,4);
  FUN_004087e0(param_2,8);
  thunk_FUN_0040ea15(0);
  switch(*(undefined4 *)((&DAT_00a9b0c8)[param_2] + 0x3c)) {
  case 1:
    param_6 = FUN_006e2d60(0x99c,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006c8d60(param_2,1);
      goto LAB_005d2cea;
    }
    break;
  case 2:
    param_6 = FUN_006e2d60(0x9bc,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006ce370(param_2,1);
      goto LAB_005d2cea;
    }
    break;
  case 3:
    param_6 = FUN_006e2d60(0xa18,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006c4190(param_2,1);
      goto LAB_005d2cea;
    }
    break;
  case 4:
    param_6 = FUN_006e2d60(0xa04,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006c8e20(param_2,1);
      goto LAB_005d2cea;
    }
    break;
  case 5:
    param_6 = FUN_006e2d60(0x7e8,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006f2940(param_2,1);
      goto LAB_005d2cea;
    }
    break;
  case 6:
    param_6 = FUN_006e2d60(0x6ac,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006f6030(param_2,1);
      goto LAB_005d2cea;
    }
    break;
  default:
    param_6 = FUN_006e2d60(0x988,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006b0a90(param_2,1,1);
      goto LAB_005d2cea;
    }
    break;
  case 9:
    param_6 = FUN_006e2d60(0x814,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006bf430(param_2,1);
      *(byte *)(piVar1 + 0x185) = *(byte *)(piVar1 + 0x185) | 0x10;
      goto LAB_005d2cea;
    }
    goto LAB_005d2b97;
  case 10:
    param_6 = FUN_006e2d60(0x838,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006bf820(param_2,1);
      *(byte *)(piVar1 + 0x185) = *(byte *)(piVar1 + 0x185) | 0x10;
      goto LAB_005d2cea;
    }
LAB_005d2b97:
    piVar1 = (int *)0x0;
    bRam00000614 = bRam00000614 | 0x10;
    goto LAB_005d2cea;
  case 0xb:
    param_6 = FUN_006e2d60(0x9f4,param_3);
    if (param_6 != 0) {
      piVar1 = (int *)FUN_006d03a0(param_2,1);
      goto LAB_005d2cea;
    }
  }
  piVar1 = (int *)0x0;
LAB_005d2cea:
  (**(code **)(*piVar1 + 0x104))();
  uVar2 = FUN_00403ac1();
  return uVar2;
}

