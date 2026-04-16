/*
 * Decompiled function
 * Entry address: 0x673540
 * Signature: undefined FUN_00673540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_005e7ec0 @ 0x5e7ec0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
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
 * CALLEE: FUN_00673ba0 @ 0x673ba0 | (global)
 * CALLEE: thunk_FUN_00402204 @ 0x673070 | (global)
 * CALLEE: FUN_00671750 @ 0x671750 | (global)
 * CALLEE: FUN_0066ea30 @ 0x66ea30 | (global)
 * CALLEE: FUN_0046fe60 @ 0x46fe60 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00408011 @ 0x408011 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_00673540(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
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
  puStack_8 = &LAB_00845922;
  pvStack_c = ExceptionList;
  iVar5 = *(int *)(in_ECX + 0xc);
  ExceptionList = &pvStack_c;
  if ((iVar5 != 0) && (ExceptionList = &pvStack_c, (*(byte *)(iVar5 + 0x36) & 7) == 3)) {
    iVar10 = 0;
    ExceptionList = &pvStack_c;
    cVar4 = FUN_005f7f40(param_1,iVar5);
    if (cVar4 != '\0') {
      if ((*(uint *)(iVar5 + 0x40) & 0x100) == 0) {
        iVar6 = *(int *)(iVar5 + 0x568);
        if (((iVar6 == 0) || ((*(byte *)(iVar6 + 0x36) & 7) != 2)) ||
           ((*(int *)(param_1 + 0x568) != iVar6 && (*(int *)(param_1 + 0x584) != iVar6)))) {
          iVar5 = *(int *)(iVar5 + 0x584);
          if ((((iVar5 != 0) && ((*(byte *)(iVar5 + 0x36) & 7) == 2)) &&
              ((*(int *)(param_1 + 0x568) == iVar5 || (*(int *)(param_1 + 0x584) == iVar5)))) &&
             (*(int *)(iVar5 + 0x590) == 5)) {
            iVar10 = iVar5;
          }
        }
        else if (*(int *)(iVar6 + 0x590) == 5) {
          iVar10 = iVar6;
        }
      }
      if (*(int *)(param_1 + 0xfc) == 0) {
LAB_00673666:
        if (((iVar10 != 0) &&
            (iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar5 != 0xcb)) &&
           (cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0), cVar4 != '\0')) {
          iVar5 = *(int *)(param_1 + 0x14) + 0x30;
          if (*(int *)(param_1 + 0x14) == 0) {
            iVar5 = param_1 + 4;
          }
          if (*(int *)(iVar10 + 0x14) == 0) {
            iVar6 = iVar10 + 4;
          }
          else {
            iVar6 = *(int *)(iVar10 + 0x14) + 0x30;
          }
          FUN_0040fe00(iVar6,iVar5);
          fStack_90 = fStack_9c;
          fStack_8c = fStack_98;
          fStack_88 = fStack_94;
          FUN_0059c910();
          if (*(int *)(iVar10 + 0x14) == 0) {
            pfVar8 = (float *)(iVar10 + 4);
          }
          else {
            pfVar8 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
          }
          fStack_9c = *pfVar8 - (fStack_9c - fStack_90 * 0.25);
          fStack_98 = pfVar8[1] - (fStack_98 - fStack_8c * 0.25);
          fStack_94 = pfVar8[2] - (fStack_94 - fStack_88 * 0.25);
          fStack_84 = fStack_9c;
          fStack_80 = fStack_98;
          fStack_7c = fStack_94;
          cVar4 = FUN_00616920(&fStack_84);
          if (cVar4 != '\0') {
            fStack_9c = fStack_84;
            fStack_98 = fStack_80;
            fStack_94 = fStack_7c;
          }
          iVar5 = *(int *)(iVar10 + 0x14);
          pfVar8 = (float *)(iVar5 + 0x30);
          if (iVar5 == 0) {
            pfVar8 = (float *)(iVar10 + 4);
          }
          fStack_9c = fStack_9c - *pfVar8;
          fStack_98 = fStack_98 - pfVar8[1];
          fStack_94 = fStack_94 - pfVar8[2];
          uStack_14 = 0;
          uStack_10 = 0;
          uStack_4 = 0;
          FUN_0059b920(iVar5,auStack_54);
          FUN_0059c6d0(auStack_54,&fStack_9c);
          fVar11 = (float10)FUN_0053cbe0(fStack_90,fStack_8c,0,0);
          FUN_0053cb50((float)fVar11);
          uVar7 = FUN_00821b40(0x3e4ccccd,
                               *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1))
          ;
          FUN_005e7cb0(iVar10,uStack_6c,uStack_68,uStack_64,uVar7);
          iVar5 = FUN_0061a5a0(0x20);
          uStack_4 = CONCAT31(uStack_4._1_3_,5);
          if (iVar5 != 0) {
            FUN_0062f310(2000,0,0,0x41000000);
          }
          uStack_4 = 0xffffffff;
          FUN_0059acd0();
          goto code_r0x00673b83;
        }
      }
      else if (iVar10 == 0) {
        FUN_005e7ec0();
      }
      else if (*(int *)(param_1 + 0xfc) == 0) goto LAB_00673666;
    }
  }
  iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar5 == 0x38a) || (iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar5 == 0x387))
  {
    if (*(int *)(in_ECX + 0xc) == 0) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
    }
    else {
      if ((*(char *)(in_ECX + 0x3c) != '\0') && (*(char *)(in_ECX + 0x3c) != '\0')) {
        if (*(char *)(in_ECX + 0x3d) != '\0') {
          *(uint *)(in_ECX + 0x34) = DAT_00b7cb84;
          *(undefined1 *)(in_ECX + 0x3d) = 0;
        }
        if ((uint)(*(int *)(in_ECX + 0x38) + *(int *)(in_ECX + 0x34)) <= DAT_00b7cb84) {
          cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
          if ((cVar4 != '\0') && ((*(byte *)(in_ECX + 0x54) & 1) != 0)) {
            iVar5 = FUN_0061a5a0(0x1c);
            uStack_4 = 0x1d;
            if (iVar5 == 0) {
              uStack_4 = 0xffffffff;
            }
            else {
              FUN_00630f20(1000);
              uStack_4 = 0xffffffff;
            }
          }
          goto LAB_00673af2;
        }
      }
      if (*(char *)(in_ECX + 0x30) != '\0') {
        if (*(char *)(in_ECX + 0x31) != '\0') {
          *(uint *)(in_ECX + 0x28) = DAT_00b7cb84;
          *(undefined1 *)(in_ECX + 0x31) = 0;
        }
        uVar3 = DAT_00b7cb84;
        if ((uint)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28)) <= DAT_00b7cb84) {
          *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x14);
          *(uint *)(in_ECX + 0x28) = uVar3;
          *(undefined1 *)(in_ECX + 0x30) = 1;
          FUN_00673ba0(&fStack_78,param_1);
          if (*(int *)(param_1 + 0x14) == 0) {
            pfVar8 = (float *)(param_1 + 4);
          }
          else {
            pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
          }
          fVar1 = (pfVar8[1] - fStack_74) * (pfVar8[1] - fStack_74) +
                  (*pfVar8 - fStack_78) * (*pfVar8 - fStack_78);
          iVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
          if (iVar5 == 0x38a) {
            if ((*(float *)(in_ECX + 0x20) == 0.0) ||
               (fVar2 = *(float *)(in_ECX + 0x20) - 1.0, fVar2 * fVar2 <= fVar1)) {
              FUN_00671750(param_1,&fStack_78,*(undefined4 *)(in_ECX + 0x18),
                           *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x24),0);
            }
            else {
              cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
              if (cVar4 != '\0') {
                thunk_FUN_00402204(0x387,param_1);
                goto code_r0x00673b83;
              }
            }
          }
          else if ((*(byte *)(*(int **)(in_ECX + 8) + 9) & 0x10) == 0) {
            if ((*(float *)(in_ECX + 0x20) == 0.0) ||
               (fVar2 = *(float *)(in_ECX + 0x20) + 1.0, fVar1 <= fVar2 * fVar2)) {
              FUN_0046fe60(&fStack_78,*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),
                           0);
            }
            else {
              cVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
              if (cVar4 != '\0') {
                iVar5 = FUN_0061a5a0(0x60);
                uStack_4 = 0x2a;
                if (iVar5 != 0) {
                  uVar7 = *(undefined4 *)(in_ECX + 0x24);
                  uVar13 = *(undefined4 *)(in_ECX + 0x1c);
                  uVar12 = *(undefined4 *)(in_ECX + 0x18);
                  uVar16 = 1;
                  uVar15 = 0xffffffff;
                  uVar14 = 0;
                  uVar9 = FUN_00673ba0(auStack_60,param_1);
                  FUN_0066ea30(*(undefined4 *)(in_ECX + 0x50),uVar9,uVar12,uVar13,uVar7,uVar14,
                               uVar15,uVar16);
                }
                goto code_r0x00673b83;
              }
            }
          }
        }
      }
    }
  }
LAB_00673af2:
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
code_r0x00673b83:
  FUN_00408011();
  return;
}

