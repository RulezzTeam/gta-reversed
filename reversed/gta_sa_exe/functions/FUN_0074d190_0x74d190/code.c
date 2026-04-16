/*
 * Decompiled function
 * Entry address: 0x74d190
 * Signature: undefined FUN_0074d190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_0074ca90 @ 0x74ca90 | (global)
 * CALLEE: FUN_0074c310 @ 0x74c310 | (global)
 * CALLEE: FUN_007ed4f0 @ 0x7ed4f0 | (global)
 * CALLEE: FUN_00807de0 @ 0x807de0 | (global)
 * CALLEE: FUN_0074c7d0 @ 0x74c7d0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074e150 @ 0x74e150 | (global)
 * CALLEE: FUN_0074d870 @ 0x74d870 | (global)
 * CALLEE: FUN_0074e600 @ 0x74e600 | (global)
 * CALLEE: FUN_00808980 @ 0x808980 | (global)
 * CALLEE: FUN_0074c800 @ 0x74c800 | (global)
 * CALLEE: FUN_0074d6d0 @ 0x74d6d0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 */

int FUN_0074d190(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar2 = param_1;
  iVar4 = FUN_007ed2d0(param_1,1,0,&param_1);
  if (iVar4 == 0) {
    return 0;
  }
  if ((param_1 < 0x34000) || (0x36003 < param_1)) {
    iStack_3c = 2;
    uStack_38 = FUN_008088d0(0x80000004);
    goto LAB_0074d6ae;
  }
  if (param_1 < 0x34001) {
    iVar4 = FUN_007ec9d0(uVar2,&uStack_28,0x10);
    if (iVar4 != 0x10) {
      return 0;
    }
    iVar4 = FUN_007ec9d0(uVar2,auStack_34,0xc);
    if (iVar4 != 0xc) {
      return 0;
    }
  }
  else {
    iVar4 = FUN_007ec9d0(uVar2,&uStack_28,0x10);
    if (iVar4 != 0x10) {
      return 0;
    }
  }
  iVar4 = FUN_0074ca90(uStack_20,uStack_24,uStack_28);
  if (iVar4 == 0) {
    return 0;
  }
  if ((1 < iStack_1c) && (iVar5 = FUN_0074c310(iVar4,iStack_1c + -1), iVar5 < 0)) {
LAB_0074d522:
    sVar3 = *(short *)(iVar4 + 0xe);
    if (sVar3 == 1 || sVar3 + -1 < 0) {
      if (*(int *)(iVar4 + 0x58) != 0) {
        FUN_00807de0(*(int *)(iVar4 + 0x58));
      }
      *(undefined2 *)(iVar4 + 0xe) = *(undefined2 *)(iVar4 + 0xe);
      FUN_0074c7d0(iVar4,0xfff);
      FUN_00808740(&DAT_008d628c,iVar4);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(iVar4 + 0x5c));
        *(undefined4 *)(iVar4 + 0x5c) = 0;
      }
      FUN_0074e150(iVar4 + 0x20);
      *(short *)(iVar4 + 0xe) = *(short *)(iVar4 + 0xe) + -1;
      (**(code **)(DAT_00c97b24 + 0x138))(iVar4);
      return 0;
    }
    goto LAB_0074d5e7;
  }
  if (((*(uint *)(iVar4 + 8) & 0x1000000) == 0) && (*(int *)(iVar4 + 0x14) != 0)) {
    if (((uStack_28 & 8) != 0) &&
       (iVar5 = *(int *)(iVar4 + 0x14) * 4,
       iVar6 = FUN_007ec9d0(uVar2,*(undefined4 *)(iVar4 + 0x30),iVar5), iVar6 != iVar5))
    goto LAB_0074d522;
    if (0 < *(int *)(iVar4 + 0x1c)) {
      iVar5 = 0;
      iStack_3c = *(int *)(iVar4 + 0x14) << 3;
      if (0 < *(int *)(iVar4 + 0x1c)) {
        puVar7 = (undefined4 *)(iVar4 + 0x34);
        do {
          iVar6 = FUN_007ed4f0(uVar2,*puVar7,iStack_3c);
          if (iVar6 == 0) goto LAB_0074d3ac;
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar5 < *(int *)(iVar4 + 0x1c));
      }
    }
    iStack_3c = *(int *)(iVar4 + 0x10);
    if (iStack_3c != 0) {
      puVar8 = *(undefined2 **)(iVar4 + 0x2c);
      iVar5 = iStack_3c * 8;
      iVar6 = FUN_007ec9d0(uVar2,puVar8,iVar5);
      if (iVar6 != iVar5) {
LAB_0074d3ac:
        sVar3 = *(short *)(iVar4 + 0xe);
        if (sVar3 == 1 || sVar3 + -1 < 0) {
          if (*(int *)(iVar4 + 0x58) != 0) {
            FUN_00807de0(*(int *)(iVar4 + 0x58));
          }
          *(undefined2 *)(iVar4 + 0xe) = *(undefined2 *)(iVar4 + 0xe);
          FUN_0074c7d0(iVar4,0xfff);
          FUN_00808740(&DAT_008d628c,iVar4);
          if (*(int *)(iVar4 + 0x5c) != 0) {
            (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(iVar4 + 0x5c));
            *(undefined4 *)(iVar4 + 0x5c) = 0;
          }
          FUN_0074e150(iVar4 + 0x20);
          *(short *)(iVar4 + 0xe) = *(short *)(iVar4 + 0xe) + -1;
          (**(code **)(DAT_00c97b24 + 0x138))(iVar4);
          return 0;
        }
        goto LAB_0074d5e7;
      }
      for (; iStack_3c != 0; iStack_3c = iStack_3c + -1) {
        uVar1 = *puVar8;
        *puVar8 = puVar8[1];
        puVar8[1] = uVar1;
        uVar1 = puVar8[2];
        puVar8[2] = puVar8[3];
        puVar8[3] = uVar1;
        puVar8 = puVar8 + 4;
      }
    }
  }
  iVar5 = 0;
  iStack_3c = 0;
  if (0 < *(int *)(iVar4 + 0x18)) {
    do {
      iVar9 = *(int *)(iVar4 + 0x5c) + iVar5;
      iVar6 = FUN_007ec9d0(uVar2,&uStack_18,0x18);
      if (iVar6 != 0x18) goto LAB_0074d522;
      *(undefined4 *)(iVar9 + 4) = uStack_18;
      *(undefined4 *)(iVar9 + 8) = uStack_14;
      *(undefined4 *)(iVar9 + 0xc) = uStack_10;
      *(undefined4 *)(iVar9 + 0x10) = uStack_c;
      if (iStack_8 == 0) {
LAB_0074d44d:
        if (iStack_4 != 0) {
          uVar10 = *(undefined4 *)(iVar9 + 0x18);
          iVar6 = *(int *)(iVar4 + 0x14) * 0xc;
          goto LAB_0074d463;
        }
      }
      else {
        if (iStack_4 == 0) {
          iVar6 = FUN_007ed4f0(uVar2,*(undefined4 *)(iVar9 + 0x14),*(int *)(iVar4 + 0x14) * 0xc);
          if (iVar6 != 0) goto LAB_0074d44d;
          goto LAB_0074d522;
        }
        uVar10 = *(undefined4 *)(iVar9 + 0x14);
        iVar6 = *(int *)(iVar4 + 0x14) * 0x18;
LAB_0074d463:
        iVar6 = FUN_007ed4f0(uVar2,uVar10,iVar6);
        if (iVar6 == 0) goto LAB_0074d522;
      }
      iStack_3c = iStack_3c + 1;
      iVar5 = iVar5 + 0x1c;
    } while (iStack_3c < *(int *)(iVar4 + 0x18));
  }
  iVar5 = FUN_007ed2d0(uVar2,8,0,&param_1);
  if (iVar5 == 0) {
    return 0;
  }
  if ((param_1 < 0x34000) || (0x36003 < param_1)) {
    sVar3 = *(short *)(iVar4 + 0xe);
    if (sVar3 == 1 || sVar3 + -1 < 0) {
      if (*(int *)(iVar4 + 0x58) != 0) {
        FUN_00807de0(*(int *)(iVar4 + 0x58));
      }
      *(undefined2 *)(iVar4 + 0xe) = *(undefined2 *)(iVar4 + 0xe);
      FUN_0074c7d0(iVar4,0xfff);
      FUN_00808740(&DAT_008d628c,iVar4);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(iVar4 + 0x5c));
        *(undefined4 *)(iVar4 + 0x5c) = 0;
      }
      FUN_0074e150(iVar4 + 0x20);
      *(short *)(iVar4 + 0xe) = *(short *)(iVar4 + 0xe) + -1;
      (**(code **)(DAT_00c97b24 + 0x138))(iVar4);
    }
    else {
      *(short *)(iVar4 + 0xe) = sVar3 + -1;
    }
    iStack_3c = 2;
    uStack_38 = FUN_008088d0(0x80000004);
LAB_0074d6ae:
    FUN_00808820(&iStack_3c);
    return 0;
  }
  if (param_1 < 0x34001) {
    FUN_0074d870(auStack_34);
  }
  iVar5 = FUN_0074e600(uVar2,iVar4 + 0x20);
  if (iVar5 == 0) {
LAB_0074d5b4:
    sVar3 = *(short *)(iVar4 + 0xe);
  }
  else {
    if (param_1 < 0x34001) {
      FUN_0074d870(0);
    }
    iVar5 = FUN_00808980(&DAT_008d628c,uVar2,iVar4);
    if (iVar5 != 0) {
      iVar5 = FUN_0074c800(iVar4);
      if (iVar5 != 0) {
        return iVar4;
      }
      goto LAB_0074d5b4;
    }
    sVar3 = *(short *)(iVar4 + 0xe);
  }
  if (sVar3 == 1 || sVar3 + -1 < 0) {
    if (*(int *)(iVar4 + 0x58) != 0) {
      FUN_00807de0(*(int *)(iVar4 + 0x58));
    }
    *(short *)(iVar4 + 0xe) = *(short *)(iVar4 + 0xe) + -1;
    FUN_0074d6d0(iVar4);
    return 0;
  }
LAB_0074d5e7:
  *(short *)(iVar4 + 0xe) = sVar3 + -1;
  return 0;
}

