/*
 * Decompiled function
 * Entry address: 0x43dac0
 * Signature: undefined FUN_0043dac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00609f10 @ 0x609f10 | (global)
 * CALLEE: FUN_0043d7a0 @ 0x43d7a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0043dac0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_0096a704 != 1) && (DAT_0096a704 != 4)) {
    return;
  }
  iVar2 = (DAT_0096a6e0 - DAT_00b7cb84) + DAT_0096a6e8;
  if ((iVar2 < 1) && (-1 < DAT_0096a6e8)) {
    if (DAT_0096a704 == 4) goto LAB_0043dbd2;
  }
  else {
    if ((DAT_0096a704 != 4) || (DAT_00b7cf28 != 0)) {
      iVar2 = iVar2 / 1000;
      iVar1 = DAT_0096a6e4;
      if ((iVar2 != DAT_0096a6e4) && (iVar1 = iVar2, DAT_0096a6e4 < 0xc)) {
        FUN_00506ea0(0x21,0,0x3f800000);
      }
      goto LAB_0043db59;
    }
LAB_0043dbd2:
    DAT_0096a8b0 = 3;
    DAT_0096a8ac = DAT_00b7cb84;
  }
  DAT_0096a704 = 3;
  DAT_008d2534 = 0xffffffff;
  DAT_0096a6e0 = DAT_00b7cb84;
  FUN_0043d7a0();
  iVar1 = DAT_0096a6e4;
LAB_0043db59:
  DAT_0096a6e4 = iVar1;
  if (0 < DAT_0096a6ec) {
    return;
  }
  if (DAT_0096a704 == 4) {
    DAT_0096a8b0 = 4;
    DAT_0096a8ac = DAT_00b7cb84;
  }
  DAT_0096a704 = 2;
  DAT_008d2534 = 0xffffffff;
  if (DAT_00969a48 != '\0') {
    FUN_0055c180(0xa8,0x3f800000);
  }
  uVar3 = 0;
  DAT_0096a6e0 = DAT_00b7cb84;
  FUN_0056e210(0xffffffff,0);
  FUN_00609f10(uVar3);
  FUN_0043d7a0();
  return;
}

