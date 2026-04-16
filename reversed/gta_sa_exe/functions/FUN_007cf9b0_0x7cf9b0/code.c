/*
 * Decompiled function
 * Entry address: 0x7cf9b0
 * Signature: undefined FUN_007cf9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_007d36d0 @ 0x7d36d0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_007d2e80 @ 0x7d2e80 | (global)
 * CALLEE: FUN_007d4660 @ 0x7d4660 | (global)
 * CALLEE: __setjmp3 @ 0x825f7c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007da870 @ 0x7da870 | (global)
 * CALLEE: FUN_007d3ab0 @ 0x7d3ab0 | (global)
 * CALLEE: FUN_007d5190 @ 0x7d5190 | (global)
 * CALLEE: FUN_007d5790 @ 0x7d5790 | (global)
 * CALLEE: FUN_007d1340 @ 0x7d1340 | (global)
 * CALLEE: FUN_007d6000 @ 0x7d6000 | (global)
 * CALLEE: FUN_007d6020 @ 0x7d6020 | (global)
 * CALLEE: FUN_007d13e0 @ 0x7d13e0 | (global)
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * CALLEE: FUN_00802860 @ 0x802860 | (global)
 * CALLEE: FUN_007d4b80 @ 0x7d4b80 | (global)
 * CALLEE: FUN_007d5440 @ 0x7d5440 | (global)
 * CALLEE: FUN_007d5530 @ 0x7d5530 | (global)
 * CALLEE: FUN_007d4380 @ 0x7d4380 | (global)
 * CALLEE: FUN_007d43e0 @ 0x7d43e0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007cf9b0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  if (param_1 == 0) {
    uStack_30 = 0x10d;
    iStack_2c = FUN_008088d0(0x80000016);
    FUN_00808820(&uStack_30);
  }
  else {
    iVar2 = FUN_007ecef0(2,1,param_1);
    if (iVar2 != 0) {
      iStack_14 = 0;
      iStack_c = 0;
      iStack_8 = 0;
      iStack_10 = 0;
      uStack_24 = 0;
      iStack_18 = 0;
      iStack_1c = iVar2;
      iStack_8 = FUN_007d36d0(s_1_0_12_008dedf4,0,0,0,0,&LAB_007cf940,&LAB_007cf960);
      if (iStack_8 == 0) {
        FUN_007ece20(iVar2,0);
        return 0;
      }
      iStack_c = FUN_007d2e80(iStack_8);
      if (iStack_c == 0) {
        FUN_007ece20(iVar2);
        FUN_007d4660(&iStack_8,0,0);
        return 0;
      }
      iVar3 = __setjmp3(iStack_8,0);
      iVar2 = iStack_1c;
      if (iVar3 != 0) {
        if (iStack_14 != 0) {
          (**(code **)(DAT_00c97b24 + 0x138))(iStack_14);
          iStack_14 = 0;
        }
        FUN_007ece20(iStack_1c,0);
        iStack_1c = 0;
        FUN_007d4660(&iStack_8,&iStack_c,0);
        return 0;
      }
      FUN_007da870(iStack_8,iStack_1c,&LAB_007cfde0);
      FUN_007d3ab0(iStack_8,iStack_c);
      FUN_007d5190(iStack_8,iStack_c,&uStack_24,&iStack_18,&iStack_20,&uStack_34,auStack_44,0,0);
      FUN_007d5790(iStack_8);
      switch(uStack_34) {
      case 0:
        iStack_10 = 8;
        if (iStack_20 < 8) {
          FUN_007d6000(iStack_8);
        }
        break;
      case 2:
        iStack_10 = 0x20;
        FUN_007d13e0(iStack_8,0xff,1);
        break;
      case 3:
        iStack_10 = 8;
        if (iStack_20 < 8) {
          FUN_007d1340(iStack_8);
          iStack_10 = 4;
        }
        break;
      case 4:
        iStack_10 = 0x20;
        FUN_007d6020(iStack_8);
        break;
      case 6:
        iStack_10 = 0x20;
      }
      iVar3 = FUN_008026e0(uStack_24,iStack_18,iStack_10);
      if (iVar3 != 0) {
        iVar4 = FUN_008027a0(iVar3);
        if (iVar4 == 0) {
          FUN_00802740(iVar3);
          FUN_007ece20(iVar2,0);
          return 0;
        }
        iStack_2c = *(int *)(iVar3 + 0x18);
        iVar2 = *(int *)(iVar3 + 0x14);
        iVar4 = *(int *)(iVar3 + 0x10);
        iStack_14 = (**(code **)(DAT_00c97b24 + 0x134))(iStack_18 << 2,0x3010d);
        iVar8 = iStack_2c;
        if (iStack_14 == 0) {
          FUN_00802860(iVar3);
          FUN_00802740(iVar3);
          FUN_007ece20(iStack_1c,0);
          return 0;
        }
        iVar5 = 0;
        if (0 < iStack_18) {
          do {
            iVar5 = iVar5 + 1;
            *(int *)(iStack_14 + -4 + iVar5 * 4) = iVar2;
            iVar2 = iVar2 + iVar4;
          } while (iVar5 < iStack_18);
        }
        if (((iStack_10 == 4) || (iStack_10 == 8)) && (iStack_2c != 0)) {
          iVar4 = 1 << ((byte)iStack_10 & 0x1f);
          iVar2 = 0;
          if (0 < iVar4) {
            puVar7 = (undefined1 *)(iStack_2c + 1);
            do {
              uVar1 = (undefined1)iVar2;
              puVar7[1] = uVar1;
              *puVar7 = uVar1;
              puVar7[-1] = uVar1;
              puVar7[2] = 0xff;
              iVar2 = iVar2 + 1;
              puVar7 = puVar7 + 4;
            } while (iVar2 < iVar4);
          }
          iVar2 = FUN_007d4b80(iStack_8,iStack_c,8);
          if (iVar2 != 0) {
            FUN_007d5440(iStack_8,iStack_c,&iStack_38,&iStack_28);
            if (iVar4 < iStack_28) {
              iStack_28 = iVar4;
            }
            if (0 < iStack_28) {
              puVar7 = (undefined1 *)(iVar8 + 2);
              puVar6 = (undefined1 *)(iStack_38 + 2);
              iVar2 = iStack_28;
              do {
                puVar7[-2] = puVar6[-2];
                puVar7[-1] = puVar6[-1];
                *puVar7 = *puVar6;
                puVar7 = puVar7 + 4;
                iVar2 = iVar2 + -1;
                puVar6 = puVar6 + 3;
                iVar8 = iStack_2c;
              } while (iVar2 != 0);
            }
          }
          iVar2 = FUN_007d4b80(iStack_8,iStack_c,0x10);
          if (iVar2 != 0) {
            FUN_007d5530(iStack_8,iStack_c,&iStack_40,&iStack_3c,auStack_48);
            iVar2 = 0;
            if (0 < iStack_3c) {
              puVar7 = (undefined1 *)(iVar8 + 3);
              do {
                puVar6 = (undefined1 *)(iStack_40 + iVar2);
                iVar2 = iVar2 + 1;
                *puVar7 = *puVar6;
                puVar7 = puVar7 + 4;
              } while (iVar2 < iStack_3c);
            }
          }
        }
        FUN_007d4380(iStack_8,iStack_14);
        FUN_007d43e0(iStack_8,iStack_c);
        FUN_007d4660(&iStack_8,&iStack_c,0);
        iStack_8 = 0;
        iStack_c = 0;
        (**(code **)(DAT_00c97b24 + 0x138))(iStack_14);
        iStack_14 = 0;
        iVar2 = iStack_1c;
      }
      FUN_007ece20(iVar2,0);
      return iVar3;
    }
  }
  return 0;
}

