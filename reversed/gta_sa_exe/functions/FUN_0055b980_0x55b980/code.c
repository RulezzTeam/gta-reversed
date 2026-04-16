/*
 * Decompiled function
 * Entry address: 0x55b980
 * Signature: undefined FUN_0055b980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00588b50 @ 0x588b50 | (global)
 * CALLEE: FUN_00559630 @ 0x559630 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_00588d40 @ 0x588d40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00559a50 @ 0x559a50 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 */

void FUN_0055b980(undefined4 param_1,uint param_2,float param_3)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_0053fb70(0);
  if (((((*(char *)(iVar2 + 0x117) != '\0') || (DAT_008cde56 == '\0')) || (DAT_00b6f065 != '\0')) ||
      ((cVar1 = FUN_00588b50(), cVar1 != '\0' || (DAT_00b794d4 != '\0')))) || (DAT_00ba82e3 != '\0')
     ) {
    DAT_00b794d4 = 0;
    return;
  }
  cVar1 = FUN_00559630(param_2);
  if ((cVar1 != '\0') && (fVar3 = (float10)FUN_00558e40(param_2), (float10)1000.0 <= fVar3)) {
    return;
  }
  if (param_2 < 0xd3) {
    if (param_2 == 0xd2) {
      FUN_00588d40(param_1,0xd2,param_3,0x41200000);
      return;
    }
    switch(param_2) {
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x51:
    case 0xa0:
    case 0xa4:
    case 0xa5:
      goto switchD_0055ba25_caseD_15;
    default:
      goto switchD_0055ba25_caseD_1a;
    case 0x40:
      fVar5 = 1000.0;
LAB_0055ba31:
      FUN_00588d40(param_1,param_2,param_3,fVar5);
      return;
    }
  }
  switch(param_2) {
  case 0xdf:
  case 0xe1:
  case 0xe5:
  case 0xe6:
  case 0xe9:
switchD_0055ba25_caseD_15:
    if (param_3 < 1.0 == (param_3 == 1.0)) {
      uVar6 = 0x447a0000;
LAB_0055ba88:
      FUN_00588d40(param_1,param_2,param_3,uVar6);
      return;
    }
    break;
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0xff:
  case 0x100:
  case 0x101:
    uVar6 = 0x42c80000;
    goto LAB_0055ba88;
  case 0x150:
    iVar2 = FUN_0056e210(0xffffffff);
    if (iVar2 != 0) {
      FUN_0056e210(0xffffffff);
      uVar4 = FUN_00559a50();
      if ((int)uVar4 <
          (int)(uint)*(byte *)(*(int *)((int)((ulonglong)uVar4 >> 0x20) + 0x480) + 0x43)) {
        iVar2 = FUN_00559a50();
        fVar5 = (float)iVar2;
      }
      else {
        iVar2 = FUN_0056e210(0xffffffff);
        fVar5 = (float)*(byte *)(*(int *)(iVar2 + 0x480) + 0x43);
      }
      goto LAB_0055ba31;
    }
  }
switchD_0055ba25_caseD_1a:
  return;
}

