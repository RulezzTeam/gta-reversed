/*
 * Decompiled function
 * Entry address: 0x6513a0
 * Signature: undefined FUN_006513a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0064e4b0 @ 0x64e4b0 | (global)
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: FUN_006e3c80 @ 0x6e3c80 | (global)
 * CALLEE: FUN_00406b07 @ 0x406b07 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_006513a0(int param_1,int param_2,int param_3)

{
  int in_ECX;
  int iVar1;
  float10 fVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008432f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(int *)(in_ECX + 0x14) == 0) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if (*(float *)(iVar1 + 0x28) < -0.8 == (*(float *)(iVar1 + 0x28) == -0.8)) {
    if (*(int *)(in_ECX + 0x18) == 0x12) {
      if (iVar1 == 0) {
        fVar2 = (float10)*(float *)(param_2 + 0x10) + (float10)3.1415927;
      }
      else {
        fVar2 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14)
                               );
        fVar2 = fVar2 + (float10)3.1415927;
      }
      goto LAB_006514ac;
    }
    if (*(int *)(in_ECX + 0x14) != 2) {
      if (iVar1 == 0) goto LAB_006514a9;
      fVar2 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14));
      goto LAB_006514ac;
    }
  }
  else {
    if ((*(int *)(in_ECX + 0x18) == 8) || (*(int *)(in_ECX + 0x18) == 9)) {
      if (iVar1 == 0) {
        fVar2 = (float10)*(float *)(param_2 + 0x10) - (float10)3.1415927;
      }
      else {
        fVar2 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14)
                               );
        fVar2 = fVar2 - (float10)3.1415927;
      }
    }
    else if (iVar1 == 0) {
LAB_006514a9:
      fVar2 = (float10)*(float *)(param_2 + 0x10);
    }
    else {
      fVar2 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14));
    }
LAB_006514ac:
    *(float *)(param_1 + 0x55c) = (float)fVar2;
  }
  if (param_3 == 0) goto switchD_00651518_caseD_6e;
  iVar1 = (int)*(short *)(param_3 + 0x2c);
  if (iVar1 < 0x179) {
    if (iVar1 < 0x175) {
      if (iVar1 < 0x16c) {
        if (iVar1 < 0x167) {
          switch(iVar1) {
          case 0x6c:
          case 0x6d:
            break;
          case 0x15f:
          case 0x160:
          case 0x161:
          case 0x162:
            FUN_0064e4b0(*(undefined1 *)(*(int *)(param_2 + 900) + 0xde),iVar1);
            break;
          case 0x163:
          case 0x164:
          case 0x165:
          case 0x166:
            FUN_0064e4b0(*(undefined1 *)(*(int *)(param_2 + 900) + 0xde),iVar1);
          }
        }
        else {
          FUN_0064e4b0(*(undefined1 *)(*(int *)(param_2 + 900) + 0xde),iVar1);
        }
        goto switchD_00651518_caseD_6e;
      }
      switch(iVar1) {
      case 0x16c:
      case 0x16d:
      case 0x16e:
        goto switchD_00651750_caseD_16c;
      case 0x16f:
      case 0x170:
      case 0x171:
      case 0x172:
      case 0x173:
      case 0x174:
        goto switchD_00651750_caseD_16f;
      default:
        goto switchD_00651518_caseD_6e;
      }
    }
switchD_0065176c_caseD_17a:
    FUN_006e3b00(iVar1);
    FUN_006e3c80(iVar1);
  }
  else {
    switch(iVar1) {
    case 0x17a:
    case 0x17b:
    case 0x180:
    case 0x181:
    case 0x183:
    case 0x184:
      goto switchD_0065176c_caseD_17a;
    case 0x17c:
    case 0x17d:
    case 0x17e:
    case 0x17f:
      goto switchD_00651750_caseD_16c;
    case 0x182:
switchD_00651750_caseD_16f:
      break;
    case 0x185:
    case 0x186:
    }
  }
switchD_00651518_caseD_6e:
  FUN_00406b07();
  return;
switchD_00651750_caseD_16c:
  goto switchD_00651518_caseD_6e;
}

