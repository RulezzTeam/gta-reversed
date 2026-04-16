/*
 * Decompiled function
 * Entry address: 0x496760
 * Signature: undefined FUN_00496760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_005e7ec0 @ 0x5e7ec0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059c6d0 @ 0x59c6d0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005e7cb0 @ 0x5e7cb0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00630f20 @ 0x630f20 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * CALLEE: FUN_00496dc0 @ 0x496dc0 | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
 * CALLEE: FUN_00496270 @ 0x496270 | (global)
 * CALLEE: FUN_00671750 @ 0x671750 | (global)
 * CALLEE: FUN_0066ea30 @ 0x66ea30 | (global)
 * CALLEE: FUN_0046fe60 @ 0x46fe60 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float10 | float10
 */

undefined4 FUN_00496760(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [12];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838c92;
  pvStack_c = ExceptionList;
  iVar5 = *(int *)(in_ECX + 0xc);
  uVar16 = *(undefined4 *)(in_ECX + 8);
  ExceptionList = &pvStack_c;
  if ((iVar5 != 0) && (ExceptionList = &pvStack_c, (*(byte *)(iVar5 + 0x36) & 7) == 3)) {
    iVar10 = 0;
    ExceptionList = &pvStack_c;
    cVar4 = FUN_005f7f40(param_1,iVar5);
    if (cVar4 != '\0') {
      if ((*(uint *)(iVar5 + 0x40) & 0x100) == 0) {
        iVar1 = *(int *)(iVar5 + 0x568);
        if (((iVar1 == 0) || ((*(byte *)(iVar1 + 0x36) & 7) != 2)) ||
           ((*(int *)(param_1 + 0x568) != iVar1 && (*(int *)(param_1 + 0x584) != iVar1)))) {
          iVar5 = *(int *)(iVar5 + 0x584);
          if ((((iVar5 != 0) && ((*(byte *)(iVar5 + 0x36) & 7) == 2)) &&
              ((*(int *)(param_1 + 0x568) == iVar5 || (*(int *)(param_1 + 0x584) == iVar5)))) &&
             (*(int *)(iVar5 + 0x590) == 5)) {
            iVar10 = iVar5;
          }
        }
        else if (*(int *)(iVar1 + 0x590) == 5) {
          iVar10 = iVar1;
        }
      }
      if (*(int *)(param_1 + 0xfc) == 0) {
LAB_00496886:
        if (((iVar10 != 0) &&
            (iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar5 != 0xcb)) &&
           (cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0), cVar4 != '\0')) {
          uVar16 = 0;
          if (*(int *)(param_1 + 0x14) == 0) {
            pfVar9 = (float *)(param_1 + 4);
          }
          else {
            pfVar9 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
          }
          if (*(int *)(iVar10 + 0x14) == 0) {
            pfVar6 = (float *)(iVar10 + 4);
          }
          else {
            pfVar6 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
          }
          fStack_a8 = *pfVar6 - *pfVar9;
          fStack_a4 = pfVar6[1] - pfVar9[1];
          fStack_a0 = pfVar6[2] - pfVar9[2];
          fStack_9c = fStack_a8;
          fStack_98 = fStack_a4;
          fStack_94 = fStack_a0;
          FUN_0059c910();
          if (*(int *)(iVar10 + 0x14) == 0) {
            pfVar9 = (float *)(iVar10 + 4);
          }
          else {
            pfVar9 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
          }
          fStack_a8 = *pfVar9 - (fStack_a8 - fStack_9c * 0.25);
          fStack_a4 = pfVar9[1] - (fStack_a4 - fStack_98 * 0.25);
          fStack_a0 = pfVar9[2] - (fStack_a0 - fStack_94 * 0.25);
          fStack_90 = fStack_a8;
          fStack_8c = fStack_a4;
          fStack_88 = fStack_a0;
          cVar4 = FUN_00616920(&fStack_90);
          if (cVar4 != '\0') {
            fStack_a8 = fStack_90;
            fStack_a4 = fStack_8c;
            fStack_a0 = fStack_88;
          }
          iVar5 = *(int *)(iVar10 + 0x14);
          pfVar9 = (float *)(iVar5 + 0x30);
          if (iVar5 == 0) {
            pfVar9 = (float *)(iVar10 + 4);
          }
          fStack_a8 = fStack_a8 - *pfVar9;
          fStack_a4 = fStack_a4 - pfVar9[1];
          fStack_a0 = fStack_a0 - pfVar9[2];
          uStack_14 = 0;
          uStack_10 = 0;
          uStack_4 = 0;
          FUN_0059b920(iVar5,auStack_54);
          FUN_0059c6d0(auStack_54,&fStack_a8);
          fVar11 = (float10)FUN_0053cbe0(fStack_9c,fStack_98,0,0);
          FUN_0053cb50((float)fVar11);
          uVar7 = FUN_00821b40(0x3e4ccccd,
                               *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1))
          ;
          FUN_005e7cb0(iVar10,uStack_6c,uStack_68,uStack_64,uVar7);
          iVar5 = FUN_0061a5a0(0x20);
          uStack_4 = CONCAT31(uStack_4._1_3_,5);
          if (iVar5 != 0) {
            uVar16 = FUN_0062f310(2000,0,0,0x41000000);
          }
          uStack_4 = 0xffffffff;
          FUN_0059acd0();
          ExceptionList = pvStack_c;
          return uVar16;
        }
      }
      else if (iVar10 == 0) {
        FUN_005e7ec0();
      }
      else if (*(int *)(param_1 + 0xfc) == 0) goto LAB_00496886;
    }
  }
  iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar5 != 0x38a) && (iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar5 != 0x387))
  goto LAB_00496d12;
  if (*(int *)(in_ECX + 0xc) == 0) {
    cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
    if (cVar4 == '\0') goto LAB_00496d12;
LAB_00496879:
    uVar16 = 0;
  }
  else {
    if ((*(char *)(in_ECX + 0x3c) != '\0') && (*(char *)(in_ECX + 0x3c) != '\0')) {
      if (*(char *)(in_ECX + 0x3d) != '\0') {
        *(uint *)(in_ECX + 0x34) = DAT_00b7cb84;
        *(undefined1 *)(in_ECX + 0x3d) = 0;
      }
      if ((uint)(*(int *)(in_ECX + 0x38) + *(int *)(in_ECX + 0x34)) <= DAT_00b7cb84) {
        cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
        if (cVar4 == '\0') goto LAB_00496d12;
        if ((*(byte *)(in_ECX + 0x50) & 1) != 0) {
          iVar5 = FUN_0061a5a0(0x1c);
          uStack_4 = 0x1d;
          if (iVar5 == 0) {
            uVar16 = 0;
            uStack_4 = 0xffffffff;
          }
          else {
            uVar16 = FUN_00630f20(1000);
            uStack_4 = 0xffffffff;
          }
          goto LAB_00496d12;
        }
        goto LAB_00496879;
      }
    }
    cVar4 = thunk_FUN_0156d5d0();
    if (cVar4 != '\0') {
      *(uint *)(in_ECX + 0x28) = DAT_00b7cb84;
      *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x14);
      *(undefined1 *)(in_ECX + 0x30) = 1;
      FUN_00496dc0(auStack_78,param_1);
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar5 = param_1 + 4;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x14) + 0x30;
      }
      FUN_0040fe00(iVar5,auStack_78);
      uStack_7c = 0;
      fVar2 = fStack_80 * fStack_80 + fStack_84 * fStack_84;
      iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
      if (iVar5 == 0x38a) {
        if ((*(float *)(in_ECX + 0x20) == 0.0) ||
           (fVar3 = *(float *)(in_ECX + 0x20) - 1.0, fVar3 * fVar3 <= fVar2)) {
          FUN_00671750(param_1,auStack_78,*(undefined4 *)(in_ECX + 0x18),
                       *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x24),0);
        }
        else {
          cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
          if (cVar4 != '\0') {
            uVar16 = FUN_00496270(0x387,param_1);
            ExceptionList = pvStack_c;
            return uVar16;
          }
        }
      }
      else if ((*(byte *)(*(int **)(in_ECX + 8) + 9) & 0x10) == 0) {
        if ((*(float *)(in_ECX + 0x20) == 0.0) ||
           (fVar3 = *(float *)(in_ECX + 0x20) + 1.0, fVar2 <= fVar3 * fVar3)) {
          FUN_0046fe60(auStack_78,*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),0);
        }
        else {
          cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
          if (cVar4 != '\0') {
            iVar5 = FUN_0061a5a0(0x60);
            uStack_4 = 0x2a;
            if (iVar5 != 0) {
              uVar16 = *(undefined4 *)(in_ECX + 0x24);
              uVar7 = *(undefined4 *)(in_ECX + 0x1c);
              uVar12 = *(undefined4 *)(in_ECX + 0x18);
              uVar15 = 1;
              uVar14 = 0xffffffff;
              uVar13 = 0;
              uVar8 = FUN_00496dc0(auStack_60,param_1);
              uVar16 = FUN_0066ea30(*(undefined4 *)(in_ECX + 0x4c),uVar8,uVar12,uVar7,uVar16,uVar13,
                                    uVar14,uVar15);
              ExceptionList = pvStack_c;
              return uVar16;
            }
            ExceptionList = pvStack_c;
            return 0;
          }
        }
      }
      uVar16 = *(undefined4 *)(in_ECX + 8);
    }
  }
LAB_00496d12:
  if (((*(int *)(in_ECX + 0xc) != 0) && ((*(byte *)(*(int *)(in_ECX + 0xc) + 0x36) & 7) == 3)) &&
     (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
    FUN_0056e210(0xffffffff);
    cVar4 = FUN_005f6a10(param_1);
    if ((cVar4 != '\0') &&
       ((((iVar5 = *(int *)(param_1 + 0x534), iVar5 == 5 || (iVar5 == 6)) || (iVar5 == 7)) &&
        (((uint)*(ushort *)(param_1 + 0x20) + DAT_00b7cb4c & 0x3fff) == 0)))) {
      FUN_005effe0(0x5b,0,0x3f800000,0,0,0);
    }
  }
  ExceptionList = pvStack_c;
  return uVar16;
}

