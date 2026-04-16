/*
 * Decompiled function
 * Entry address: 0x57cd50
 * Signature: undefined FUN_0057cd50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0057c660 @ 0x57c660 | (global)
 * CALLEE: FUN_007f3530 @ 0x7f3530 | (global)
 * CALLEE: thunk_FUN_00402012 @ 0x745af0 | (global)
 * CALLEE: thunk_FUN_007f2cc0 @ 0x745a70 | (global)
 * CALLEE: FUN_00745c70 @ 0x745c70 | (global)
 * CALLEE: FUN_0057c520 @ 0x57c520 | (global)
 * CALLEE: FUN_007046d0 @ 0x7046d0 | (global)
 * CALLEE: FUN_007f84e0 @ 0x7f84e0 | (global)
 * CALLEE: FUN_007f8a90 @ 0x7f8a90 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_0049ea40 @ 0x49ea40 | (global)
 * CALLEE: FUN_00573ae0 @ 0x573ae0 | (global)
 * CALLEE: FUN_00531f20 @ 0x531f20 | (global)
 * CALLEE: FUN_00573680 @ 0x573680 | (global)
 * CALLEE: FUN_00573260 @ 0x573260 | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined1 FUN_0057cd50(char param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined1 uVar6;
  bool bVar7;
  
  iVar1 = *(char *)(in_ECX + 0x15d) * 0xe2;
  uVar6 = 1;
  switch((&DAT_008ce012)[*(int *)(in_ECX + 0x54) * 0x12 + iVar1]) {
  case 6:
    *(undefined1 *)(in_ECX + 0x1aeb) = 1;
    return 1;
  case 7:
    if (*(char *)(in_ECX + 0xd0) == '\x01') {
      FUN_00573680(0x28);
      return 1;
    }
    FUN_00573680(0x27);
    return 1;
  case 8:
    *(undefined1 *)(in_ECX + 0xb7) = 0;
    goto LAB_0057d331;
  case 9:
    *(undefined1 *)(in_ECX + 0xb7) = 1;
LAB_0057d331:
    FUN_00573680(0x26);
    *(undefined4 *)(in_ECX + 0x90) = 0;
    return 1;
  default:
    uVar6 = 0;
    break;
  case 0x18:
    *(bool *)(in_ECX + 0x4c) = *(char *)(in_ECX + 0x4c) == '\0';
    FUN_0057c660();
    return 1;
  case 0x22:
    iVar1 = *(int *)(in_ECX + 0x24) + 1;
    *(int *)(in_ECX + 0x24) = iVar1;
    if (2 < iVar1) {
      *(undefined4 *)(in_ECX + 0x24) = 0;
      FUN_0057c660();
      return 1;
    }
    goto LAB_0057d438;
  case 0x25:
    if (*(char *)(in_ECX + 0x84) == '\0') {
      return 1;
    }
    *(undefined1 *)(in_ECX + 0x84) = 0;
    goto LAB_0057d429;
  case 0x26:
    if (*(char *)(in_ECX + 0x84) == '\x01') {
      return 1;
    }
    *(undefined1 *)(in_ECX + 0x84) = 1;
    goto LAB_0057d429;
  case 0x27:
    if (*(char *)(in_ECX + 0x84) == '\x02') {
      return 1;
    }
    *(undefined1 *)(in_ECX + 0x84) = 2;
    goto LAB_0057d429;
  case 0x28:
    if (*(char *)(in_ECX + 0x84) == '\x03') {
      return 1;
    }
    *(undefined1 *)(in_ECX + 0x84) = 3;
    goto LAB_0057d429;
  case 0x29:
    if (*(char *)(in_ECX + 0x84) == '\x04') {
      return 1;
    }
    *(undefined1 *)(in_ECX + 0x84) = 4;
LAB_0057d429:
    *(undefined1 *)(in_ECX + 0xeb) = 1;
    FUN_00573260(0);
LAB_0057d438:
    FUN_0057c660();
    return 1;
  case 0x2a:
    iVar1 = FUN_0049ea50();
    if (iVar1 == 3) {
      FUN_0049ea40(0);
      FUN_0057c660();
      return 1;
    }
    iVar1 = FUN_0049ea50();
    if (iVar1 == 2) {
      FUN_0049ea40(3);
      FUN_0057c660();
      return 1;
    }
    iVar1 = FUN_0049ea50();
    if (iVar1 == 1) {
      FUN_0049ea40(2);
      FUN_0057c660();
      return 1;
    }
    iVar1 = FUN_0049ea50();
    if (iVar1 == 0) {
      FUN_0049ea40(1);
      FUN_0057c660();
      return 1;
    }
    goto LAB_0057d438;
  case 0x2b:
    if (*(char *)(in_ECX + 0xe9) != '\0') {
      bVar7 = *(char *)(in_ECX + 0xc4) == '\0';
      *(bool *)(in_ECX + 0xc4) = bVar7;
      FUN_007f3530(bVar7);
      FUN_0057c660();
      return 1;
    }
    break;
  case 0x2c:
    if (param_2 == '\0') {
      if (param_1 < '\x01') {
        iVar1 = *(int *)(in_ECX + 0xcc) + -1;
        *(int *)(in_ECX + 0xcc) = iVar1;
        if (iVar1 < 1) {
          uVar3 = FUN_007f84e0();
          if (4 < uVar3) {
            *(undefined4 *)(in_ECX + 0xcc) = 4;
            return 1;
          }
          uVar4 = FUN_007f84e0();
          *(undefined4 *)(in_ECX + 0xcc) = uVar4;
          return 1;
        }
      }
      else {
        iVar1 = *(int *)(in_ECX + 0xcc) + 1;
        *(int *)(in_ECX + 0xcc) = iVar1;
        if ((4 < iVar1) || (uVar3 = FUN_007f84e0(), uVar3 < *(uint *)(in_ECX + 0xcc))) {
          *(undefined4 *)(in_ECX + 0xcc) = 1;
          return 1;
        }
      }
    }
    else {
      iVar1 = *(int *)(in_ECX + 0xcc);
      if (iVar1 != *(int *)(in_ECX + 200)) {
        *(int *)(in_ECX + 200) = iVar1;
        FUN_007f8a90(iVar1);
        FUN_00745c70(*(undefined4 *)(in_ECX + 0xd4));
        FUN_0057c660();
        return 1;
      }
    }
    break;
  case 0x2d:
    *(undefined1 *)(in_ECX + 0x1b14) = 1;
    *(undefined1 *)(in_ECX + 0x1b09) = 1;
    *(undefined1 *)(in_ECX + 0x1b08) = 1;
    *(int *)(in_ECX + 0x1b0c) = *(int *)(in_ECX + 0x54);
    *(int *)(in_ECX + 0xf0) = in_ECX + 0x38;
    return 1;
  case 0x2e:
    DAT_00ba6744._1_1_ = DAT_00ba6744._1_1_ == '\0';
    FUN_0057c660();
    return 1;
  case 0x2f:
    *(bool *)(in_ECX + 0xb1) = *(char *)(in_ECX + 0xb1) == '\0';
    FUN_0057c660();
    return 1;
  case 0x30:
    *(bool *)(in_ECX + 0xb2) = *(char *)(in_ECX + 0xb2) == '\0';
    FUN_0057c660();
    return 1;
  case 0x31:
    *(bool *)(in_ECX + 0xb3) = *(char *)(in_ECX + 0xb3) == '\0';
    FUN_0057c660();
    return 1;
  case 0x32:
    *(bool *)(in_ECX + 0xb4) = *(char *)(in_ECX + 0xb4) == '\0';
    FUN_0057c660();
    return 1;
  case 0x33:
    *(bool *)(in_ECX + 0xb5) = *(char *)(in_ECX + 0xb5) == '\0';
    FUN_0057c660();
    return 1;
  case 0x34:
    *(bool *)(in_ECX + 0xb6) = *(char *)(in_ECX + 0xb6) == '\0';
    FUN_0057c660();
    return 1;
  case 0x35:
    FUN_00573680(0x2b);
    return 1;
  case 0x36:
    *(undefined1 *)(in_ECX + 0x32) = 1;
    return 1;
  case 0x37:
    FUN_00573680(0xfffffffe);
    return 1;
  case 0x38:
    if (param_2 == '\0') {
      piVar2 = (int *)thunk_FUN_00402012();
      if (param_1 < '\x01') {
        iVar5 = *(int *)(in_ECX + 0xd8) + -1;
        *(int *)(in_ECX + 0xd8) = iVar5;
        iVar1 = piVar2[iVar5];
        while (iVar1 == 0) {
          iVar5 = iVar5 + -1;
          *(int *)(in_ECX + 0xd8) = iVar5;
          iVar1 = piVar2[iVar5];
        }
        if (iVar5 < 0) {
          iVar1 = thunk_FUN_007f2cc0();
          *(int *)(in_ECX + 0xd8) = iVar1 + -1;
          if (piVar2[iVar1 + -1] == 0) {
            do {
              iVar1 = *(int *)(in_ECX + 0xd8) + -1;
              *(int *)(in_ECX + 0xd8) = iVar1;
            } while (piVar2[iVar1] == 0);
            return 1;
          }
        }
      }
      else {
        iVar5 = *(int *)(in_ECX + 0xd8) + 1;
        *(int *)(in_ECX + 0xd8) = iVar5;
        iVar1 = piVar2[iVar5];
        while (iVar1 == 0) {
          iVar5 = iVar5 + 1;
          *(int *)(in_ECX + 0xd8) = iVar5;
          iVar1 = piVar2[iVar5];
        }
        iVar1 = thunk_FUN_007f2cc0();
        if ((iVar1 <= *(int *)(in_ECX + 0xd8)) && (*(undefined4 *)(in_ECX + 0xd8) = 0, *piVar2 == 0)
           ) {
          do {
            iVar1 = *(int *)(in_ECX + 0xd8) + 1;
            *(int *)(in_ECX + 0xd8) = iVar1;
          } while (piVar2[iVar1] == 0);
          return 1;
        }
      }
    }
    else {
      iVar1 = *(int *)(in_ECX + 0xd8);
      if (iVar1 != *(int *)(in_ECX + 0xd4)) {
        *(int *)(in_ECX + 0xd4) = iVar1;
        FUN_00745c70(iVar1);
        FUN_0057c520();
        *(undefined1 *)(in_ECX + 0xb8) = 1;
        *(undefined4 *)(in_ECX + 0x54) = 5;
        FUN_0057c660();
        FUN_007046d0();
        return 1;
      }
    }
    break;
  case 0x39:
    FUN_00573ae0((&DAT_008ce040)[iVar1]);
    if ((&DAT_008ce040)[*(char *)(in_ECX + 0x15d) * 0xe2] == '\x1b') {
      FUN_007f8a90(*(undefined4 *)(in_ECX + 200));
      FUN_00745c70(*(undefined4 *)(in_ECX + 0xd4));
    }
    else if ((&DAT_008ce040)[*(char *)(in_ECX + 0x15d) * 0xe2] == '$') {
      FUN_00531f20();
    }
    FUN_0057c660();
    FUN_00573680((&DAT_008ce040)[*(char *)(in_ECX + 0x15d) * 0xe2]);
    *(undefined4 *)(in_ECX + 0x1b18) = 2;
    *(undefined4 *)(in_ECX + 0x1aec) = 300;
    return 1;
  case 0x3a:
    if (*(char *)(in_ECX + 0xd0) == '\x01') {
      *(undefined1 *)(in_ECX + 0xd0) = 0;
      DAT_00b6ec2e = 1;
      FUN_0057c660();
      return 1;
    }
    *(undefined1 *)(in_ECX + 0xd0) = 1;
    DAT_00b6ec2e = 0;
    FUN_0057c660();
    return 1;
  case 0x3b:
    if (*(char *)(in_ECX + 0xd0) == '\0') {
      DAT_00c1cc02 = DAT_00c1cc02 == '\0';
      FUN_0057c660();
      return 1;
    }
    break;
  case 0x3c:
    if (*(char *)(in_ECX + 0xd0) == '\0') {
      DAT_00c1cc03 = DAT_00c1cc03 == '\0';
      FUN_0057c660();
      return 1;
    }
    break;
  case 0x3f:
    param_1 = *(char *)(in_ECX + 0xb0) + param_1;
    *(char *)(in_ECX + 0xb0) = param_1;
    if (param_1 < '\0') {
      *(undefined1 *)(in_ECX + 0xb0) = 2;
    }
    if ('\x02' < *(char *)(in_ECX + 0xb0)) {
      *(undefined1 *)(in_ECX + 0xb0) = 0;
      FUN_0057c660();
      return 1;
    }
    goto LAB_0057d438;
  case 0x40:
    *(bool *)(in_ECX + 0xc5) = *(char *)(in_ECX + 0xc5) == '\0';
    FUN_0057c660();
    return 1;
  case 0x41:
    *(bool *)(in_ECX + 0xe8) = *(char *)(in_ECX + 0xe8) == '\0';
    FUN_0057c660();
    return 1;
  }
  return uVar6;
}

