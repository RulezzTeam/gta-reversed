/*
 * Decompiled function
 * Entry address: 0x4b3a60
 * Signature: undefined FUN_004b3a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004abdc0 @ 0x4abdc0 | (global)
 * CALLEE: FUN_004abda0 @ 0x4abda0 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: thunk_FUN_004b3e0a @ 0x406365 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_004b3a60(int param_1,char param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  float fStack_24;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0xf;
  *(undefined4 *)(in_ECX + 0x30) = 0x40800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  fStack_24 = 0.0;
  if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
LAB_004b3ad7:
    *(undefined4 *)(in_ECX + 0x2c) = 0xbf;
    return;
  }
  if ((param_2 != '\0') && (iVar3 = FUN_00681720(), iVar3 != 0)) {
    piVar4 = (int *)FUN_00681720();
    cVar1 = (**(code **)(*piVar4 + 0x18))(param_1,1);
    if (cVar1 == '\0') goto LAB_004b3ad7;
  }
  if ((*(int *)(in_ECX + 0x1c) == 0x35) ||
     (((*(uint *)(param_1 + 0x40) & 0x100) != 0 && ((*(byte *)(param_1 + 0x46c) & 1) == 0)))) {
    *(undefined4 *)(in_ECX + 0x2c) = 0x8c;
    return;
  }
  iVar3 = 0;
  if ((*(int *)(in_ECX + 0x14) != 0) && ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x36) & 7) == 3)) {
    iVar3 = FUN_00600f30();
  }
  uStack_c = 0;
  uStack_8 = 0;
  fStack_4 = 0.0;
  FUN_005e4280(&uStack_c,5,0);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar5 = param_1 + 4;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14) + 0x30;
  }
  if ((fStack_4 < *(float *)(iVar5 + 8) - 0.2) && (iVar5 = FUN_006819d0(), iVar5 != 0)) {
    piVar4 = (int *)FUN_006819d0();
    iVar5 = (**(code **)(*piVar4 + 0x10))();
    if (iVar5 == 0xcf) {
LAB_004b3bba:
      *(byte *)(in_ECX + 0x25) = *(byte *)(in_ECX + 0x25) | 2;
      iVar3 = FUN_004d6a70(*(undefined4 *)(param_1 + 0x18),0x800);
      *(uint *)(in_ECX + 0x2c) = (-(uint)(iVar3 != 0) & 3) + 0x24;
      return;
    }
    piVar4 = (int *)FUN_006819d0();
    iVar5 = (**(code **)(*piVar4 + 0x10))();
    if (iVar5 == 0xcd) goto LAB_004b3bba;
  }
  cVar1 = *(char *)(in_ECX + 0x24);
  if ((((cVar1 == '\0') && (iVar3 != 0)) && (cVar2 = FUN_004abdc0(), cVar2 != '\0')) &&
     (('\x03' < *(char *)(iVar3 + 0x24) && (*(char *)(iVar3 + 0x25) < '\x03')))) {
    uVar6 = FUN_004abda0();
    *(undefined4 *)(in_ECX + 0x28) = uVar6;
    *(int *)(in_ECX + 0x2c) = *(char *)(iVar3 + 0x25) + 0xdb;
    *(undefined4 *)(in_ECX + 0x30) = 0x41800000;
    goto switchD_004b3c46_caseD_13;
  }
  switch(*(undefined4 *)(in_ECX + 0x1c)) {
  case 0:
  case 1:
  case 3:
  case 9:
  case 0x2e:
  case 4:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
switchD_004b3c46_caseD_4:
    if (*(char *)(in_ECX + 0x41) == '\0') {
      switch(cVar1) {
      case '\0':
        *(undefined4 *)(in_ECX + 0x2c) = 0x18;
        break;
      case '\x01':
        *(undefined4 *)(in_ECX + 0x2c) = 0x19;
        break;
      case '\x02':
        *(undefined4 *)(in_ECX + 0x2c) = 0x1a;
        break;
      case '\x03':
        *(undefined4 *)(in_ECX + 0x2c) = 0x1b;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x2c) = 0x13;
    }
    iVar3 = *(int *)(in_ECX + 0x14);
    if (((iVar3 != 0) && ((*(byte *)(iVar3 + 0x36) & 7) == 3)) &&
       ((*(int *)(iVar3 + 0x480) != 0 && ((*(byte *)(*(int *)(iVar3 + 0x480) + 0x34) & 2) == 0)))) {
      FUN_00559af0(4);
    }
    break;
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
    goto switchD_004b3c46_caseD_4;
  case 0x10:
  case 0x23:
  case 0x24:
  case 0x27:
  case 0x33:
    switch(cVar1) {
    case '\0':
      goto switchD_004b3d54_caseD_0;
    case '\x01':
      goto switchD_004b3d54_caseD_1;
    case '\x02':
      goto switchD_004b3d54_caseD_2;
    case '\x03':
      goto switchD_004b3d54_caseD_3;
    default:
      break;
    }
  case 0x11:
  case 0x12:
  case 0x25:
  case 0x29:
  case 0x2a:
    goto switchD_004b3c46_caseD_11;
  case 0x16:
  case 0x17:
  case 0x1c:
  case 0x1d:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x34:
    goto switchD_004b3c46_caseD_16;
  case 0x18:
    fStack_24 = 1.0;
    goto switchD_004b3c46_caseD_16;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x26:
    fStack_24 = 2.0;
    goto switchD_004b3c46_caseD_16;
  case 0x1e:
  case 0x1f:
    fStack_24 = 0.5;
switchD_004b3c46_caseD_16:
    if (*(char *)(in_ECX + 0x41) == '\0') {
      if (fStack_24 <= 0.0) {
switchD_004b3c46_caseD_11:
        *(undefined4 *)(in_ECX + 0x2c) = 0xf;
      }
      else {
        switch(cVar1) {
        case '\0':
switchD_004b3d54_caseD_0:
          *(undefined4 *)(in_ECX + 0x2c) = 0x18;
          break;
        case '\x01':
switchD_004b3d54_caseD_1:
          *(undefined4 *)(in_ECX + 0x2c) = 0x19;
          break;
        case '\x02':
switchD_004b3d54_caseD_2:
          *(undefined4 *)(in_ECX + 0x2c) = 0x1a;
          break;
        case '\x03':
switchD_004b3d54_caseD_3:
          *(undefined4 *)(in_ECX + 0x2c) = 0x1b;
        }
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x2c) = 0xf;
    }
    break;
  case 0x31:
  case 0x32:
    switch(cVar1) {
    case '\0':
      if (*(int *)(in_ECX + 0x20) == 5) {
        *(undefined4 *)(in_ECX + 0x2c) = 0x16;
      }
      else {
        *(uint *)(in_ECX + 0x2c) = ((*(int *)(in_ECX + 0x20) != 6) - 1 & 0xfffffffd) + 0x1a;
      }
      break;
    case '\x01':
      goto switchD_004b3d54_caseD_1;
    case '\x02':
      if (*(int *)(in_ECX + 0x20) == 5) {
        *(undefined4 *)(in_ECX + 0x2c) = 0x16;
      }
      else {
        *(uint *)(in_ECX + 0x2c) = (*(int *)(in_ECX + 0x20) != 6) + 0x17;
      }
      break;
    case '\x03':
      goto switchD_004b3d54_caseD_3;
    }
    break;
  case 0x35:
    *(undefined4 *)(in_ECX + 0x2c) = 0x8c;
    break;
  case 0x36:
    *(undefined4 *)(in_ECX + 0x2c) = 0x11;
  }
switchD_004b3c46_caseD_13:
  thunk_FUN_004b3e0a(unaff_ESI,unaff_EBP);
  return;
}

