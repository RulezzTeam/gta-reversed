/*
 * Decompiled function
 * Entry address: 0x4be7d0
 * Signature: undefined FUN_004be7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_005f6a50 @ 0x5f6a50 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_015655e0 @ 0x48e360 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_004bc470 @ 0x4bc470 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_005f6110 @ 0x5f6110 | (global)
 * CALLEE: FUN_00671510 @ 0x671510 | (global)
 * CALLEE: FUN_006532d0 @ 0x6532d0 | (global)
 * CALLEE: FUN_0040399b @ 0x40399b | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: undefined4[25] | undefined4[25
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 */

void FUN_004be7d0(int param_1,int *param_2,int param_3)

{
  float fVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  char cVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *in_ECX;
  float *pfVar16;
  int iVar17;
  float10 fVar18;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [25];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b456;
  pvStack_c = ExceptionList;
  iVar17 = *(int *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  if (iVar17 == 0) goto code_r0x004bf21c;
  iVar11 = *in_ECX;
  pfVar16 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
  if (*(int *)(iVar11 + 0x14) == 0) {
    pfVar16 = (float *)(iVar11 + 4);
  }
  iVar12 = *(int *)(iVar17 + 0x14);
  pfVar10 = (float *)(iVar12 + 0x30);
  if (iVar12 == 0) {
    pfVar10 = (float *)(iVar17 + 4);
  }
  iVar11 = *(int *)(iVar11 + 0x14);
  bVar4 = 0.0 <= (*pfVar10 - *pfVar16) * *(float *)(iVar11 + 0x10) +
                 (pfVar10[1] - pfVar16[1]) * *(float *)(iVar11 + 0x14) +
                 (pfVar10[2] - pfVar16[2]) * *(float *)(iVar11 + 0x18);
  fVar1 = (*pfVar10 - *pfVar16) * *(float *)(iVar12 + 0x10) +
          (pfVar10[1] - pfVar16[1]) * *(float *)(iVar12 + 0x14) +
          (pfVar10[2] - pfVar16[2]) * *(float *)(iVar12 + 0x18);
  bVar3 = fVar1 < 0.0 != (fVar1 == 0.0);
  iVar11 = *(int *)(iVar17 + 0x534);
  sVar2 = *(short *)(param_1 + 0x30);
  if (((iVar11 == 4) || (iVar11 == 6)) || (bVar5 = false, iVar11 == 7)) {
    bVar5 = true;
  }
  iStack_84 = 0;
  bVar6 = false;
  bVar7 = false;
  ExceptionList = &pvStack_c;
  iStack_80 = FUN_00600ee0(0x4b7);
  iVar11 = FUN_00681740(0x395);
  iStack_88 = FUN_00600ee0(900);
  iStack_8c = FUN_00600ee0(0x38b);
  iVar12 = FUN_00600ee0(0xf3);
  if ((iVar12 != 0) && (*(int *)(iVar12 + 0xc) == 0)) {
    bVar7 = true;
    iVar12 = FUN_005f6a50();
    if (iVar12 < 3) goto code_r0x004bf21c;
    bVar6 = true;
  }
  FUN_005effe0(0x1c,0,0x3f800000,0,0,0);
  if ((param_2 == (int *)0x0) || (iVar12 = (**(code **)(*param_2 + 0x10))(), iVar12 != 0x391)) {
    iVar8 = iStack_80;
    iVar12 = iStack_88;
    if (!bVar3) {
      if (bVar4) {
        if (((sVar2 != 4) && (sVar2 != 6)) && (sVar2 != 7)) {
          iVar12 = FUN_0061a5a0(0x1c);
          uStack_4 = 10;
          if (iVar12 == 0) {
            iVar12 = 0;
          }
          else {
            iVar12 = thunk_FUN_015655e0(0x1c,0xffffffff);
          }
          in_ECX[0xb] = iVar12;
          uStack_4 = 0xffffffff;
          FUN_00618970("CompPedCollPlayerResp",*in_ECX,iVar17,2000,5,0,1,0x3e800000,500,3,0);
          if (!bVar6) {
            uStack_94 = *(undefined4 *)(*(int *)(iVar17 + 0x14) + 0x10);
            uStack_90 = 0;
            fStack_98 = -*(float *)(*(int *)(iVar17 + 0x14) + 0x14);
            FUN_0059c910();
            iVar11 = FUN_0061a5a0(0x1c);
            uStack_4 = 0xb;
            goto LAB_004bef14;
          }
          goto LAB_004bf12e;
        }
        if (iStack_80 == 0) {
LAB_004bf02f:
          if ((param_3 != 0) && (cVar9 = FUN_0061a360(param_3), cVar9 != '\0')) {
            auStack_70[0] = 0;
            FUN_005f6110(*in_ECX,iVar17,param_3 + 0xc,auStack_70,0);
            iVar12 = FUN_0061a5a0(0x3c);
            uStack_4 = 8;
            if (iVar12 == 0) {
              iStack_84 = 0;
            }
            else {
              iStack_84 = FUN_00671510(4,auStack_70,0,0x3f000000,0x40a00000,0,1,1);
            }
            uStack_4 = 0xffffffff;
            bVar6 = false;
          }
        }
        else if ((iStack_8c == 0) || ((iVar11 == 0 && (iStack_88 == 0)))) {
LAB_004bf01b:
          if ((!bVar7) || (bVar5)) goto LAB_004bf02f;
        }
        else {
          if (!bVar7) goto LAB_004bf02f;
          if (bVar5) goto LAB_004bf01b;
          iVar14 = *(int *)(*(int *)(iStack_80 + 0x10) + 0x14);
          iVar15 = iVar14 + 0x30;
          if (iVar14 == 0) {
            iVar15 = *(int *)(iStack_80 + 0x10) + 4;
          }
          iVar14 = *(int *)(*in_ECX + 0x14);
          if (iVar14 == 0) {
            iVar14 = *in_ECX + 4;
          }
          else {
            iVar14 = iVar14 + 0x30;
          }
          FUN_0040fe60(&fStack_98,iVar14,iVar15);
          uStack_90 = 0;
          fVar18 = (float10)FUN_004082c0();
          fVar1 = (float)fVar18;
          if (iVar11 == 0) {
            if (iVar12 != 0) {
              *(float *)(iVar12 + 0x18) = fVar1 + 0.1;
            }
          }
          else {
            *(byte *)(iVar11 + 0x5c) = *(byte *)(iVar11 + 0x5c) | 2;
          }
          FUN_004bc470(fVar1 + 0.1);
          if (fVar1 < 8.0) {
            *(float *)(iVar8 + 0x20) = fStack_98;
            *(undefined4 *)(iVar8 + 0x24) = uStack_94;
            *(undefined4 *)(iVar8 + 0x28) = uStack_90;
          }
        }
        iVar12 = FUN_0061a5a0(0x1c);
        uStack_4 = 9;
LAB_004bed59:
        if (iVar12 == 0) {
          iVar12 = 0;
        }
        else {
          iVar12 = thunk_FUN_015655e0(0x1c,0xffffffff);
        }
        in_ECX[0xb] = iVar12;
        uStack_4 = 0xffffffff;
        FUN_00618970("CompPedCollPlayerResp",*in_ECX,iVar17,2000,5,0,1,0x3e800000,500,3,0);
      }
      goto LAB_004bf122;
    }
    if (bVar4) {
      if (((sVar2 == 4) || (sVar2 == 6)) || (sVar2 == 7)) {
        if (iStack_80 == 0) {
LAB_004becab:
          if ((param_3 != 0) && (cVar9 = FUN_0061a360(param_3), cVar9 != '\0')) {
            auStack_70[0] = 0;
            FUN_005f6110(*in_ECX,iVar17,param_3 + 0xc,auStack_70,0);
            iVar12 = FUN_0061a5a0(0x3c);
            uStack_4 = 2;
            if (iVar12 == 0) {
              iStack_84 = 0;
            }
            else {
              iStack_84 = FUN_00671510(4,auStack_70,0,0x3f000000,0x40a00000,0,1,1);
            }
            uStack_4 = 0xffffffff;
            bVar6 = false;
          }
        }
        else if ((iStack_8c == 0) || ((iVar11 == 0 && (iStack_88 == 0)))) {
LAB_004bec97:
          if ((!bVar7) || (bVar5)) goto LAB_004becab;
        }
        else {
          if (!bVar7) goto LAB_004becab;
          if (bVar5) goto LAB_004bec97;
          iVar14 = *(int *)(*(int *)(iStack_80 + 0x10) + 0x14);
          iVar15 = iVar14 + 0x30;
          if (iVar14 == 0) {
            iVar15 = *(int *)(iStack_80 + 0x10) + 4;
          }
          iVar14 = *(int *)(*in_ECX + 0x14);
          if (iVar14 == 0) {
            iVar14 = *in_ECX + 4;
          }
          else {
            iVar14 = iVar14 + 0x30;
          }
          FUN_0040fe60(&fStack_98,iVar14,iVar15);
          uStack_90 = 0;
          fVar18 = (float10)FUN_004082c0();
          fVar1 = (float)fVar18;
          if (iVar11 == 0) {
            if (iVar12 != 0) {
              *(float *)(iVar12 + 0x18) = fVar1 + 0.1;
            }
          }
          else {
            *(byte *)(iVar11 + 0x5c) = *(byte *)(iVar11 + 0x5c) | 2;
          }
          FUN_004bc470(fVar1 + 0.1);
          if (fVar1 < 8.0) {
            *(float *)(iVar8 + 0x20) = fStack_98;
            *(undefined4 *)(iVar8 + 0x24) = uStack_94;
            *(undefined4 *)(iVar8 + 0x28) = uStack_90;
          }
        }
        iVar12 = FUN_0061a5a0(0x1c);
        uStack_4 = 3;
        goto LAB_004bed59;
      }
      iVar12 = FUN_0061a5a0(0x1c);
      uStack_4 = 4;
      if (iVar12 == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = thunk_FUN_015655e0(0x1c,0xffffffff);
      }
      uStack_4 = 0xffffffff;
      in_ECX[0xb] = iVar12;
      FUN_00618970("CompPedCollPlayerResp",*in_ECX,iVar17,2000,5,0,1,0x3e800000,500,3,0);
      if (!bVar6) {
        uStack_94 = *(undefined4 *)(*(int *)(iVar17 + 0x14) + 0x10);
        uStack_90 = 0;
        fStack_98 = -*(float *)(*(int *)(iVar17 + 0x14) + 0x14);
        FUN_0059c910();
        iVar11 = FUN_0061a5a0(0x1c);
        uStack_4 = 5;
LAB_004bef14:
        if (iVar11 == 0) goto LAB_004bf29b;
        iVar12 = FUN_006532d0(iVar17,&fStack_98);
        goto LAB_004bf216;
      }
      goto LAB_004bf12e;
    }
    iVar12 = FUN_0061a5a0(0x1c);
    uStack_4 = 6;
    if (iVar12 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = thunk_FUN_015655e0(0x1c,0xffffffff);
    }
    uStack_4 = 0xffffffff;
    in_ECX[0xb] = iVar12;
    FUN_00618970("CompPedCollPlayerResp",*in_ECX,iVar17,2000,5,0,1,0x3e800000,500,3,0);
    if (bVar6) goto LAB_004bf12e;
    uStack_94 = *(undefined4 *)(*(int *)(iVar17 + 0x14) + 0x10);
    uStack_90 = 0;
    fStack_98 = -*(float *)(*(int *)(iVar17 + 0x14) + 0x14);
    FUN_0059c910();
    iVar11 = FUN_0061a5a0(0x1c);
    uStack_4 = 7;
    if (iVar11 != 0) {
      iVar12 = FUN_006532d0(iVar17,&fStack_98);
      goto LAB_004bf216;
    }
LAB_004bf29b:
    iVar12 = 0;
  }
  else {
    cVar9 = FUN_005df8f0();
    if (cVar9 == '\0') {
      iVar12 = FUN_00681720();
      if (iVar12 != 0) {
        piVar13 = (int *)FUN_00681720();
        iVar12 = (**(code **)(*piVar13 + 0x10))();
        if ((iVar12 == 0x391) &&
           (fVar18 = (float10)FUN_0041bd90(0,0x3f800000), fVar18 < (float10)0.25)) {
          fVar18 = (float10)FUN_0041bd90(0,0x3f800000);
          if ((float10)0.33 <= fVar18) {
            if (fVar18 < (float10)0.66) {
              iVar12 = FUN_0061a5a0(0x1c);
              uStack_4 = 1;
              goto LAB_004be9b0;
            }
          }
          else {
            FUN_00618970("CompPedCollPlayerResp",*in_ECX,iVar17,2000,5,0,1,0x3e800000,500,3,0);
          }
        }
      }
    }
    else {
      iVar12 = FUN_0061a5a0(0x1c);
      uStack_4 = 0;
LAB_004be9b0:
      if (iVar12 == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = thunk_FUN_015655e0(0x1c,0xffffffff);
      }
      uStack_4 = 0xffffffff;
      in_ECX[0xb] = iVar12;
    }
    if ((bVar3) && (iVar17 == param_2[4])) goto LAB_004bf12e;
LAB_004bf122:
    iVar12 = iStack_84;
    if (bVar6) {
LAB_004bf12e:
      iVar8 = iStack_80;
      iVar12 = iStack_88;
      if (iStack_80 != 0) {
        if ((iStack_8c != 0) && ((iVar11 != 0 || (iStack_88 != 0)))) {
          if (!bVar7) goto LAB_004bf244;
          if (!bVar5) {
            iVar15 = *(int *)(*(int *)(iStack_80 + 0x10) + 0x14);
            iVar17 = iVar15 + 0x30;
            if (iVar15 == 0) {
              iVar17 = *(int *)(iStack_80 + 0x10) + 4;
            }
            iVar15 = *(int *)(*in_ECX + 0x14);
            if (iVar15 == 0) {
              iVar15 = *in_ECX + 4;
            }
            else {
              iVar15 = iVar15 + 0x30;
            }
            FUN_0040fe60(&fStack_98,iVar15,iVar17);
            uStack_90 = 0;
            fVar18 = (float10)FUN_004082c0();
            fVar1 = (float)fVar18;
            if (iVar11 == 0) {
              if (iVar12 != 0) {
                *(float *)(iVar12 + 0x18) = fVar1 + 0.1;
              }
            }
            else {
              *(byte *)(iVar11 + 0x5c) = *(byte *)(iVar11 + 0x5c) | 2;
            }
            FUN_004bc470(fVar1 + 0.1);
            iVar12 = iStack_84;
            if (fVar1 < 8.0) {
              *(float *)(iVar8 + 0x20) = fStack_98;
              *(undefined4 *)(iVar8 + 0x24) = uStack_94;
              *(undefined4 *)(iVar8 + 0x28) = uStack_90;
            }
            goto LAB_004bf216;
          }
        }
        if ((bVar7) && (iVar12 = iStack_84, !bVar5)) goto LAB_004bf216;
      }
LAB_004bf244:
      uStack_78 = *(undefined4 *)(*(int *)(iVar17 + 0x14) + 0x10);
      uStack_74 = 0;
      fStack_7c = -*(float *)(*(int *)(iVar17 + 0x14) + 0x14);
      FUN_0059c910();
      iVar11 = FUN_0061a5a0(0x1c);
      uStack_4 = 0xc;
      if (iVar11 == 0) goto LAB_004bf29b;
      iVar12 = FUN_006532d0(iVar17,&fStack_7c);
    }
  }
LAB_004bf216:
  in_ECX[9] = iVar12;
code_r0x004bf21c:
  FUN_0040399b();
  return;
}

