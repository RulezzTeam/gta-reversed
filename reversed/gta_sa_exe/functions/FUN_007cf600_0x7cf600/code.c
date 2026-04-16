/*
 * Decompiled function
 * Entry address: 0x7cf600
 * Signature: undefined FUN_007cf600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_007d03b0 @ 0x7d03b0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_007d2e80 @ 0x7d2e80 | (global)
 * CALLEE: FUN_007d0a40 @ 0x7d0a40 | (global)
 * CALLEE: __setjmp3 @ 0x825f7c | (global)
 * CALLEE: FUN_007d2c20 @ 0x7d2c20 | (global)
 * CALLEE: FUN_007d1d60 @ 0x7d1d60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007d2130 @ 0x7d2130 | (global)
 * CALLEE: FUN_007d2630 @ 0x7d2630 | (global)
 * CALLEE: FUN_007cffa0 @ 0x7cffa0 | (global)
 * CALLEE: FUN_007d1340 @ 0x7d1340 | (global)
 * CALLEE: FUN_007d06c0 @ 0x7d06c0 | (global)
 * CALLEE: FUN_007d0250 @ 0x7d0250 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

int FUN_007cf600(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    return param_1;
  }
  iVar2 = FUN_007ecef0(2,2,param_2);
  if (iVar2 != 0) {
    uStack_20 = 0;
    iStack_14 = 0;
    iStack_10 = 0;
    iStack_c = 0;
    iStack_8 = 0;
    iStack_8 = FUN_007d03b0(s_1_0_12_008dedf4,0,0,0,0,&LAB_007cf940,&LAB_007cf960);
    if (iStack_8 == 0) {
      FUN_007ece20(iVar2,0);
      return 0;
    }
    iStack_c = FUN_007d2e80(iStack_8);
    if (iStack_c == 0) {
      FUN_007ece20(iVar2);
      FUN_007d0a40(&iStack_8,0);
      return 0;
    }
    iVar3 = __setjmp3(iStack_8,0);
    if (iVar3 != 0) {
      FUN_007ece20(iVar2,0);
      FUN_007d0a40(&iStack_8,0);
      return 0;
    }
    FUN_007d2c20(iStack_8,iVar2,&LAB_007cf980,&DAT_007cf9a0);
    iVar3 = *(int *)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 8);
    if (iVar3 == 4) {
      iStack_10 = *(int *)(param_1 + 0x18);
      uStack_20 = 4;
      iStack_14 = 3;
    }
    else if (iVar3 == 8) {
      uStack_20 = 8;
      iStack_10 = *(int *)(param_1 + 0x18);
      iStack_14 = 3;
    }
    else if (iVar3 == 0x20) {
      uStack_20 = 8;
      iStack_14 = 6;
      iStack_10 = 0;
    }
    FUN_007d1d60(iStack_8,iStack_c,*(undefined4 *)(param_1 + 4),iVar1,uStack_20,iStack_14,0,0,0);
    if (iStack_14 == 3) {
      iVar8 = 1 << ((byte)iVar3 & 0x1f);
      iStack_24 = (**(code **)(DAT_00c97b24 + 0x134))(iVar8 * 3,0x3010d);
      iVar3 = (**(code **)(DAT_00c97b24 + 0x134))(iVar8,0x3010d);
      iVar4 = 0;
      if (0 < iVar8) {
        puVar7 = (undefined1 *)(iStack_24 + 2);
        do {
          iVar4 = iVar4 + 1;
          puVar7[-2] = *(undefined1 *)(iStack_10 + -4 + iVar4 * 4);
          puVar7[-1] = *(undefined1 *)(iStack_10 + -3 + iVar4 * 4);
          *puVar7 = *(undefined1 *)(iStack_10 + -2 + iVar4 * 4);
          *(undefined1 *)(iVar3 + -1 + iVar4) = *(undefined1 *)(iStack_10 + -1 + iVar4 * 4);
          puVar7 = puVar7 + 3;
        } while (iVar4 < iVar8);
      }
      FUN_007d2130(iStack_8,iStack_c,iStack_24,iVar8);
      FUN_007d2630(iStack_8,iStack_c,iVar3,iVar8,0);
    }
    else {
      iStack_24 = 0;
      iVar3 = 0;
    }
    FUN_007cffa0(iStack_8,iStack_c);
    FUN_007d1340(iStack_8);
    iVar4 = *(int *)(param_1 + 0x14);
    iVar8 = *(int *)(param_1 + 0x10);
    iVar5 = (**(code **)(DAT_00c97b24 + 0x134))(iVar1 << 2,0x3010d);
    if (iVar5 != 0) {
      iVar6 = 0;
      if (0 < iVar1) {
        do {
          iVar6 = iVar6 + 1;
          *(int *)(iVar5 + -4 + iVar6 * 4) = iVar4;
          iVar4 = iVar4 + iVar8;
        } while (iVar6 < iVar1);
      }
      FUN_007d06c0(iStack_8,iVar5);
      FUN_007d0250(iStack_8,iStack_c);
      if (iStack_24 != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(iStack_24);
        (**(code **)(DAT_00c97b24 + 0x138))(iVar3);
      }
      (**(code **)(DAT_00c97b24 + 0x138))(iVar5);
      FUN_007d0a40(&iStack_8,&iStack_c);
      FUN_007ece20(iVar2,0);
      return param_1;
    }
    FUN_007d0a40(&iStack_8,0);
    FUN_007ece20(iVar2,0);
  }
  return 0;
}

