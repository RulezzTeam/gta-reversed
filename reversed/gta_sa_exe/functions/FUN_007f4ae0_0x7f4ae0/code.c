/*
 * Decompiled function
 * Entry address: 0x7f4ae0
 * Signature: undefined FUN_007f4ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_007f4690 @ 0x7f4690 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * CALLEE: FUN_00804290 @ 0x804290 | (global)
 * CALLEE: FUN_007fb160 @ 0x7fb160 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_007f44c0 @ 0x7f44c0 | (global)
 * CALLEE: FUN_00803e30 @ 0x803e30 | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[255] | undefined1[255
 * TYPE: int[16] | int[16
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 */

int * FUN_007f4ae0(int param_1,char *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  uint uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  int aiStack_640 [16];
  undefined1 auStack_600 [255];
  undefined1 uStack_501;
  undefined1 auStack_500 [255];
  undefined1 uStack_401;
  undefined1 auStack_400 [1024];
  
  (**(code **)(DAT_00c97b24 + 0xfc))(auStack_500,param_1,0x100);
  uVar2 = (**(code **)(DAT_00c97b24 + 0x120))(param_1);
  if (0xff < uVar2) {
    iStack_668 = 1;
    uStack_664 = FUN_008088d0(0x8000001e,param_1,0x100,0xff,(int)*(char *)(param_1 + 0xff));
    FUN_00808820(&iStack_668);
    uStack_401 = 0;
  }
  auStack_600[0] = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    (**(code **)(DAT_00c97b24 + 0xfc))(auStack_600,param_2,0x100);
    uVar2 = (**(code **)(DAT_00c97b24 + 0x120))(param_2);
    if (0xff < uVar2) {
      iStack_668 = 1;
      uStack_664 = FUN_008088d0(0x8000001e,param_2,0x100,0xff,(int)param_2[0xff]);
      FUN_00808820(&iStack_668);
      uStack_501 = 0;
    }
  }
  uVar8 = 4;
  if ((*(int *)(DAT_00c97b4c + 0x1c + DAT_00c97b24) != 0) &&
     (uVar8 = 0x8004, *(int *)(DAT_00c97b4c + 0x20 + DAT_00c97b24) != 0)) {
    uVar8 = 0x9004;
  }
  pcVar1 = *(code **)(DAT_00c97b4c + 0x30 + DAT_00c97b24);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(auStack_500,auStack_600,0,uVar8);
  }
  uStack_650 = 0;
  uStack_658 = 0;
  iVar3 = FUN_007f4690(auStack_500,auStack_600,uVar8,&uStack_650,&uStack_658,&uStack_64c,&uStack_654
                      );
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  aiStack_640[0] = iVar3;
  iVar4 = FUN_007fb230(uStack_650,uStack_658,uStack_64c,uStack_654);
  if (iVar4 == 0) {
    FUN_00802740(iVar3);
    return (int *)0x0;
  }
  if ((char)(uStack_654 >> 8) < '\0') {
    if ((uStack_654 & 0x1000) != 0) {
      iVar5 = FUN_00804290(iVar4,iVar3);
      goto LAB_007f4fa0;
    }
    iStack_668 = FUN_007fb160(iVar4);
    iVar3 = 1;
    if (1 < iStack_668) {
      do {
        (**(code **)(DAT_00c97b24 + 0xfc))(auStack_500,param_1,0x100);
        uVar2 = (**(code **)(DAT_00c97b24 + 0x120))(param_1);
        if (0xff < uVar2) {
          uStack_648 = 1;
          uStack_644 = FUN_008088d0(0x8000001e,param_1,0x100,0xff,(int)*(char *)(param_1 + 0xff));
          FUN_00808820(&uStack_648);
          uStack_401 = 0;
        }
        auStack_600[0] = 0;
        if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
          (**(code **)(DAT_00c97b24 + 0xfc))(auStack_600,param_2,0x100);
          uVar2 = (**(code **)(DAT_00c97b24 + 0x120))(param_2);
          if (0xff < uVar2) {
            uStack_660 = 1;
            uStack_65c = FUN_008088d0(0x8000001e,param_2,0x100,0xff,(int)param_2[0xff]);
            FUN_00808820(&uStack_660);
            uStack_501 = 0;
          }
        }
        pcVar1 = *(code **)(DAT_00c97b4c + 0x30 + DAT_00c97b24);
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(auStack_500,auStack_600,iVar3,uVar8);
        }
        FUN_007fb2d0(iVar4,iVar3,5);
        uStack_650 = *(undefined4 *)(iVar4 + 0xc);
        uStack_658 = *(undefined4 *)(iVar4 + 0x10);
        uStack_64c = *(undefined4 *)(iVar4 + 0x14);
        uStack_654 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 0x23),*(undefined1 *)(iVar4 + 0x20));
        FUN_007faec0(iVar4);
        iVar5 = FUN_007f4690(auStack_500,auStack_600,uVar8,&uStack_650,&uStack_658,&uStack_64c,
                             &uStack_654);
        aiStack_640[iVar3] = iVar5;
        if (iVar5 == 0) {
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            FUN_00802740(aiStack_640[iVar3]);
          }
          FUN_007fb020(iVar4);
          return (int *)0x0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_668);
    }
    if ((*(byte *)(iVar4 + 0x23) & 0x60) == 0) {
      iVar3 = 0;
      if (0 < iStack_668) {
        do {
          FUN_00803e30(aiStack_640[iVar3]);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iStack_668);
      }
    }
    else {
      if ((*(byte *)(iVar4 + 0x23) & 0x40) == 0) {
        uVar8 = 8;
      }
      else {
        uVar8 = 4;
      }
      FUN_007f44c0(auStack_400,0,aiStack_640,iStack_668,uVar8);
      FUN_00803e30(aiStack_640[0]);
    }
    iVar3 = 0;
    if (0 < iStack_668) {
      do {
        iVar5 = FUN_007fb2d0(iVar4,iVar3,5);
        if (iVar5 != 0) {
          iVar6 = FUN_00804290(iVar4,aiStack_640[iVar3]);
          iVar5 = iStack_668;
          if (iVar6 == 0) goto joined_r0x007f4f66;
          FUN_007faec0(iVar4);
        }
        FUN_00802740(aiStack_640[iVar3]);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_668);
    }
  }
  else {
    FUN_00803e30(iVar3);
    iVar5 = FUN_00804290(iVar4,iVar3);
LAB_007f4fa0:
    if (iVar5 == 0) {
      FUN_007fb020(iVar4);
      FUN_00802740(iVar3);
      return (int *)0x0;
    }
    FUN_00802740(iVar3);
  }
  piVar7 = (int *)(**(code **)(DAT_00c97b24 + 0x144))
                            (*(undefined4 *)(DAT_00c97b4c + 8 + DAT_00c97b24),0x30006);
  if (piVar7 != (int *)0x0) {
    piVar7[0x14] = 0;
    *(undefined1 *)((int)piVar7 + 0x51) = 0x11;
    piVar7[1] = 0;
    *(undefined1 *)(piVar7 + 4) = 0;
    *(undefined1 *)(piVar7 + 0xc) = 0;
    *piVar7 = iVar4;
    piVar7[0x15] = 1;
    *(undefined1 *)(piVar7 + 0x14) = 1;
    FUN_008086e0(&DAT_008e23cc,piVar7);
    (**(code **)(DAT_00c97b24 + 0xfc))(piVar7 + 4,param_1,0x20);
    uVar2 = (**(code **)(DAT_00c97b24 + 0x120))(param_1);
    if (0x1f < uVar2) {
      uStack_660 = 1;
      uStack_65c = FUN_008088d0(0x8000001e,param_1,0x20,0x1f,(int)*(char *)(param_1 + 0x1f));
      FUN_00808820(&uStack_660);
      *(undefined1 *)((int)piVar7 + 0x2f) = 0;
    }
    if (param_2 == (char *)0x0) {
      (**(code **)(DAT_00c97b24 + 0xfc))(piVar7 + 0xc,&DAT_00c97904,0x20);
      uVar2 = (**(code **)(DAT_00c97b24 + 0x120))(&DAT_00c97904);
      if (uVar2 < 0x20) {
        return piVar7;
      }
      uStack_660 = 1;
      uStack_65c = FUN_008088d0(0x8000001e,&DAT_00c97904,0x20,0x1f,(int)DAT_00c97923);
    }
    else {
      (**(code **)(DAT_00c97b24 + 0xfc))(piVar7 + 0xc,param_2);
      uVar2 = (**(code **)(DAT_00c97b24 + 0x120))(param_2);
      if (uVar2 < 0x20) {
        return piVar7;
      }
      uStack_660 = 1;
      uStack_65c = FUN_008088d0(0x8000001e,param_2,0x20,0x1f,(int)param_2[0x1f]);
    }
    FUN_00808820(&uStack_660);
    *(undefined1 *)((int)piVar7 + 0x4f) = 0;
    return piVar7;
  }
LAB_007f4f7a:
  FUN_007fb020(iVar4);
  return (int *)0x0;
joined_r0x007f4f66:
  for (; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    FUN_00802740(aiStack_640[iVar3]);
  }
  goto LAB_007f4f7a;
}

