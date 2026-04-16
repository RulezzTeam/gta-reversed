/*
 * Decompiled function
 * Entry address: 0x4e1cc0
 * Signature: undefined FUN_004e1cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004067b5 @ 0x4067b5 | (global)
 * CALLEE: FUN_004da510 @ 0x4da510 | (global)
 * CALLEE: FUN_00506eb0 @ 0x506eb0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_004e1cc0(undefined4 param_1,float param_2,int param_3)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  float unaff_EBX;
  undefined4 uVar6;
  float unaff_EBP;
  float10 fVar7;
  int unaff_retaddr;
  undefined4 uVar8;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_4;
  
  puVar5 = (undefined4 *)
           (*(char *)(*(int *)(in_ECX + 0x94) + 0x718) * 0x1c + 0x5a0 + *(int *)(in_ECX + 0x94));
  uStack_14 = 0;
  uStack_10 = 0xc0400000;
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  cVar3 = FUN_004d88c0(0x8f,5);
  if (cVar3 == '\0') {
    cVar3 = FUN_00506d90();
    if (cVar3 != '\0') {
      return;
    }
    FUN_004d88a0(0x8f,5);
    return;
  }
  uVar6 = *puVar5;
  param_2 = (float)(int)*(char *)(DAT_00bd00f8 + iStack_4) + param_2;
  switch(uVar6) {
  case 0:
  case 0x2c:
  case 0x2d:
    break;
  case 1:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    uStack_10 = 0x3cf5c28f;
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  default:
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    break;
  case 0xe:
    uStack_10 = 0x3d8f5c29;
    break;
  case 0xf:
  }
  if ((unaff_retaddr == 0) || ((*(byte *)(unaff_retaddr + 0x36) & 7) != 3)) {
    uVar6 = 0xffffffff;
    switch(iStack_4) {
    case 0x3d:
    case 0x3e:
    case 0x3f:
      FUN_004da510(param_1);
      iVar1 = *(int *)(in_ECX + 0x94);
      if (*(int *)(iVar1 + 0x14) == 0) {
        iVar4 = iVar1 + 4;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0x14) + 0x30;
      }
      FUN_00506eb0(iVar1,unaff_retaddr,0x3e,param_1,iVar4,0,0x3f800000,0x3f800000,1,0);
      break;
    case 0x40:
    case 0x44:
      iVar1 = *(int *)(in_ECX + 0x94);
      if (*(int *)(iVar1 + 0x14) == 0) {
        iVar4 = iVar1 + 4;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0x14) + 0x30;
      }
      FUN_00506eb0(iVar1,unaff_retaddr,0x3e,param_1,iVar4,0,0x3f800000,0x3f800000,1,0);
      return;
    case 0x41:
    case 0x42:
    case 0x43:
      fVar7 = (float10)FUN_004da510(param_1);
      unaff_EBP = (float)fVar7;
      iVar1 = *(int *)(in_ECX + 0x94);
      if (*(int *)(iVar1 + 0x14) == 0) {
        iVar4 = iVar1 + 4;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0x14) + 0x30;
      }
      FUN_00506eb0(iVar1,unaff_retaddr,0x3e,param_1,iVar4,0,0x3f800000,0x3f800000,1,0);
      goto LAB_004e1ec0;
    }
    goto switchD_004e1fd9_default;
  }
  switch(iStack_4) {
  case 0x3d:
    switch(uVar6) {
    case 1:
      uVar8 = 0x2b;
      uVar6 = 0x28;
      break;
    default:
      uVar8 = 0x2b;
      uVar6 = 0x28;
      break;
    case 4:
    case 8:
switchD_004e1efe_caseD_4:
      uVar6 = 0x51;
      unaff_EBX = -9.0;
      goto LAB_004e216d;
    case 5:
      uVar8 = 0x2b;
      uVar6 = 0x28;
      break;
    case 9:
switchD_004e1efe_caseD_9:
      cVar3 = FUN_004d88c0(0x1b,3);
      if (cVar3 == '\0') {
        return;
      }
      uStack_14 = 3;
      uVar6 = FUN_004d9c10(7,9);
      goto LAB_004e2164;
    case 0xe:
      goto switchD_004e1e3c_default;
    }
    break;
  case 0x3e:
    switch(uVar6) {
    case 1:
      break;
    default:
      break;
    case 4:
    case 8:
      goto switchD_004e1efe_caseD_4;
    case 5:
      break;
    case 9:
      goto switchD_004e1efe_caseD_9;
    case 0xe:
      goto switchD_004e1e3c_default;
    }
    uVar8 = 0x27;
    uVar6 = 0x24;
    break;
  case 0x3f:
    switch(uVar6) {
    case 4:
    case 8:
      goto switchD_004e1efe_caseD_4;
    case 5:
      break;
    default:
      break;
    case 9:
      goto switchD_004e1efe_caseD_9;
    case 0xe:
      goto switchD_004e1e3c_default;
    }
    goto switchD_004e1fd9_default;
  case 0x40:
    uVar6 = 0x52;
    unaff_EBX = -6.0;
    goto LAB_004e216d;
  case 0x41:
  case 0x43:
    uVar6 = FUN_004d9c10(0x28,0x2b);
    goto LAB_004e1ec0;
  case 0x42:
    uVar6 = FUN_004d9c10(0x24,0x27);
LAB_004e1ec0:
    iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar1 == 0) {
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar5 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004efe50(5,0x3a,in_ECX,*puVar5,puVar5[1],puVar5[2],param_2 + unaff_EBP,0x3f800000,0x3f800000
                 ,0x3f800000,0,0x80,uStack_10,0);
    FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
    if (param_3 != 0) {
      *(undefined4 *)(in_ECX + 0x28) = 0;
      *(undefined4 *)(in_ECX + 0x24) = 0;
      fVar2 = (float)(DAT_00b7cb84 + param_3);
      if (DAT_00b7cb84 + param_3 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x18) = fVar2;
      *(int *)(in_ECX + 0x14) = iStack_4;
      FUN_004ef2b0(4,1);
    }
    FUN_004efb10(in_ECX + 8);
LAB_004e2164:
    if (-1 < (short)uVar6) {
LAB_004e216d:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
      if (iVar1 == 0) {
        puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
      }
      else {
        puVar5 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(uStack_14,uVar6,in_ECX,*puVar5,puVar5[1],puVar5[2],param_2 + unaff_EBX,0x3f800000
                   ,0x3f800000,0x3f800000,0,0x80,0x3d70d845,0);
      FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
      if (param_3 != 0) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
        *(undefined4 *)(in_ECX + 0x24) = 0;
        fVar2 = (float)(DAT_00b7cb84 + param_3);
        if (DAT_00b7cb84 + param_3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        *(float *)(in_ECX + 0x18) = fVar2;
        *(int *)(in_ECX + 0x14) = iStack_4;
        FUN_004ef2b0(4,1);
      }
      FUN_004efb10(in_ECX + 8);
    }
    return;
  case 0x44:
    uVar6 = FUN_004d9c10(0x3b,0x3e);
    goto LAB_004e2164;
  default:
switchD_004e1e3c_default:
    goto switchD_004e1fd9_default;
  }
  FUN_004d9c10(uVar6,uVar8);
switchD_004e1fd9_default:
  FUN_004067b5();
  return;
}

