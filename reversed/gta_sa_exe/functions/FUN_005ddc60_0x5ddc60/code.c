/*
 * Decompiled function
 * Entry address: 0x5ddc60
 * Signature: undefined FUN_005ddc60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e8030 @ 0x5e8030 | (global)
 * CALLEE: thunk_FUN_0156c9e0 @ 0x407c00 | (global)
 * CALLEE: FUN_005e4880 @ 0x5e4880 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005e89b0 @ 0x5e89b0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004e68d0 @ 0x4e68d0 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005ddc60(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d788;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_005e8030(6);
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086c120;
  in_ECX[0x1e8] = param_1;
  switch(param_1) {
  case 0:
    param_1 = thunk_FUN_0156c9e0();
  default:
    break;
  case 1:
    param_1 = 0x11c;
    break;
  case 2:
  case 3:
    FUN_005e4880(0x11d);
    FUN_005e89b0(0x1c,1000);
    FUN_005e6280(0x1c);
    in_ECX[0x152] = 0x42480000;
    *(undefined1 *)((int)in_ECX + 0x719) = 0x46;
    *(undefined1 *)((int)in_ECX + 0x71a) = 0x44;
    goto LAB_005ddced;
  case 4:
    FUN_005e4880(0x11e);
    FUN_005e89b0(0x1d,1000);
    FUN_005e6280(0x1d);
    in_ECX[0x152] = 0x42c80000;
    *(undefined1 *)((int)in_ECX + 0x719) = 0x3c;
    *(undefined1 *)((int)in_ECX + 0x71a) = 0x4c;
    goto LAB_005ddced;
  case 5:
    FUN_005e4880(0x11f);
    FUN_005e89b0(0x1f,1000);
    FUN_005e6280(0x1f);
    in_ECX[0x152] = 0x42c80000;
    *(undefined1 *)((int)in_ECX + 0x719) = 0x50;
    *(undefined1 *)((int)in_ECX + 0x71a) = 0x54;
    goto LAB_005ddced;
  case 7:
    param_1 = 0x11b;
  }
  FUN_005e4880(param_1);
  FUN_005e6080(3,1000,1);
  FUN_005e89b0(0x16,1000);
  *(undefined1 *)(in_ECX + 0x1c6) = 0;
  in_ECX[0x152] = 0;
  *(undefined1 *)((int)in_ECX + 0x719) = 0x1e;
  *(undefined1 *)((int)in_ECX + 0x71a) = 0x3c;
LAB_005ddced:
  *(undefined1 *)(in_ECX + 0x1e7) = 0;
  in_ECX[0x1d3] = 0;
  *(undefined1 *)((int)in_ECX + 0x79d) = 0;
  in_ECX[0x1e9] = 0;
  if (in_ECX[0x1c7] != 0) {
    FUN_00571a00(in_ECX + 0x1c7);
  }
  in_ECX[0x1c7] = 0;
  FUN_004e68d0();
  iVar1 = in_ECX[0x11f];
  *(undefined4 *)(iVar1 + 200) = 0x42700000;
  *(undefined4 *)(iVar1 + 0xc4) = 8;
  in_ECX[0x1ea] = 0;
  in_ECX[0x1eb] = 0;
  in_ECX[0x1ec] = 0;
  in_ECX[0x1ed] = 0;
  in_ECX[0x1ee] = 0;
  in_ECX[0x1ef] = 0;
  *(undefined1 *)(in_ECX + 0x1f0) = 0;
  ExceptionList = in_ECX;
  return;
}

