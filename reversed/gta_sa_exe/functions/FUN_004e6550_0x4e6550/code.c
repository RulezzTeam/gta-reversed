/*
 * Decompiled function
 * Entry address: 0x4e6550
 * Signature: undefined FUN_004e6550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e46b0 @ 0x4e46b0 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004e44f0 @ 0x4e44f0 | (global)
 * CALLEE: FUN_004e4600 @ 0x4e4600 | (global)
 * CALLEE: FUN_004e3fb0 @ 0x4e3fb0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_004e4510 @ 0x4e4510 | (global)
 * CALLEE: thunk_FUN_0156d7a0 @ 0x4076a0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_004e49e0 @ 0x4e49e0 | (global)
 * CALLEE: FUN_004e5f10 @ 0x4e5f10 | (global)
 * CALLEE: FUN_004e5920 @ 0x4e5920 | (global)
 * CALLEE: FUN_004e4a20 @ 0x4e4a20 | (global)
 * CALLEE: thunk_FUN_00401a99 @ 0x4d9e10 | (global)
 * CALLEE: FUN_004e4ae0 @ 0x4e4ae0 | (global)
 * CALLEE: FUN_004e4840 @ 0x4e4840 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short FUN_004e6550(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                  char param_6,char param_7)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  undefined4 *puVar8;
  short sVar9;
  float10 fVar10;
  undefined1 auStack_c [12];
  
  param_3 = param_3 + DAT_00b61c10;
  if (((*(char *)(in_ECX + 0x90) == '\0') || (DAT_00b613e6 != '\0')) ||
     (*(char *)(in_ECX + 0x9a) != '\0')) {
    return -1;
  }
  if ((DAT_00b6f065 != '\0') && (cVar1 = FUN_004e46b0(param_2), cVar1 == '\0')) {
    return -1;
  }
  if (DAT_0096a8b0 == '\x02') {
    return -1;
  }
  sVar9 = (short)param_2;
  if (sVar9 == 0x2d) {
    if (((byte)DAT_00b7cb4c & 0x3f) != 0) {
      return -1;
    }
    if (DAT_00b613fd != '\0') {
      return -1;
    }
    if (DAT_00b613fc != '\0') {
      return -1;
    }
  }
  else if ((sVar9 == 0x165) && (DAT_00c8132c < 0.5)) {
    return -1;
  }
  cVar1 = FUN_004d9c80(param_4);
  if (cVar1 == '\0') {
    return -1;
  }
  if (param_1 == 0x34) {
    if ((*(char *)(in_ECX + 0x99) != '\0') && ((char)param_5 == '\0')) {
      return -1;
    }
    cVar1 = FUN_004e44f0(param_2);
    if ((cVar1 == '\0') && (cVar2 = FUN_004e4600(param_2), cVar2 == '\0')) {
      if (*(char *)(in_ECX + 0x98) != '\0') {
        return -1;
      }
    }
    else if (*(char *)(in_ECX + 0x98) != '\0') {
      cVar2 = FUN_004e44f0((int)(short)(&DAT_00b61c4c)[*(short *)(in_ECX + 0xa8) * 0xe]);
      uVar7 = extraout_EDX;
      if (((cVar2 != '\0') ||
          (cVar2 = FUN_004e4600(extraout_EDX), uVar7 = extraout_EDX_00, cVar2 != '\0')) &&
         ((short)uVar7 != 0x166)) {
        return -1;
      }
      FUN_004e3fb0();
    }
    cVar2 = FUN_005e0170();
    if ((cVar2 != '\0') || (cVar1 != '\0')) {
      cVar1 = FUN_004e4510(param_2);
      if ((cVar1 == '\0') && ((param_6 == '\0' && (param_7 == '\0')))) {
        cVar1 = thunk_FUN_0156d7a0();
        if (cVar1 != '\0') {
          return -1;
        }
      }
      else if ((0xf < DAT_008e4cb8) && (DAT_00b6b98c != 0)) {
        return -1;
      }
      if (*(short *)(in_ECX + 0x92) == 2) {
        if (((DAT_00b613e5 != '\0') && (*(char *)(in_ECX + 0x98) == '\0')) &&
           (iVar5 = FUN_0056e210(0), *(int *)(in_ECX + 4) == iVar5)) {
          return -1;
        }
        iVar5 = FUN_0056e210(0);
        if (*(int *)(in_ECX + 4) != iVar5) {
          return -1;
        }
      }
      puVar8 = (undefined4 *)(DAT_00b6f03c + 0x30);
      if (DAT_00b6f03c == 0) {
        puVar8 = &DAT_00b6f02c;
      }
      iVar5 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar5 == 0) {
        iVar5 = *(int *)(in_ECX + 4) + 4;
      }
      else {
        iVar5 = iVar5 + 0x30;
      }
      FUN_0040fe60(auStack_c,iVar5,puVar8);
      fVar10 = (float10)FUN_00406da0();
      if (fVar10 <= (float10)1600.0) {
        if (*(short *)(in_ECX + 0x92) == 2) {
          uVar6 = FUN_004e49e0(param_2);
          if (DAT_00b7cb84 < uVar6) {
            return -1;
          }
          sVar3 = 5;
        }
        else {
          sVar3 = FUN_004e5f10(param_2);
          if (sVar3 < 0) {
            return -1;
          }
          if (4 < sVar3) {
            return -1;
          }
        }
        sVar4 = FUN_004e5920(param_2,&param_5);
        if (-1 < sVar4) {
          FUN_004e4a20(param_2);
          param_5 = (int)*(char *)(DAT_00bd00f8 + 0x34);
          *(char *)(in_ECX + 0x9b) = param_7;
          *(char *)(in_ECX + 0x9c) = param_6;
          *(float *)(in_ECX + 0xac) = (float)param_5;
          if (((*(int *)(*(int *)(in_ECX + 4) + 0x58c) != 0) &&
              ((*(uint *)(*(int *)(in_ECX + 4) + 0x46c) & 0x100) != 0)) &&
             ((iVar5 = thunk_FUN_00401a99(), *(int *)(*(int *)(in_ECX + 4) + 0x58c) == iVar5 &&
              (sVar9 != 0x151)))) {
            *(undefined1 *)(in_ECX + 0x9b) = 1;
          }
          if (*(short *)(in_ECX + 0x92) == 2) {
            *(float *)(in_ECX + 0xac) = _DAT_008c80e8 + *(float *)(in_ECX + 0xac);
          }
          *(short *)(in_ECX + 0xa8) = sVar3;
          *(undefined1 *)(in_ECX + 0x98) = 1;
          if (*(short *)(in_ECX + 0x92) == 2) {
            DAT_00b613e5 = '\x01';
          }
          *(short *)(in_ECX + 0xb0) = sVar9;
          fVar10 = (float10)FUN_004e4ae0(param_2);
          *(float *)(in_ECX + 0xac) = (float)(fVar10 + (float10)*(float *)(in_ECX + 0xac));
          FUN_004e4840(param_3);
          return sVar4;
        }
      }
    }
    return -1;
  }
  return -1;
}

