/*
 * Decompiled function
 * Entry address: 0x4bdb80
 * Signature: undefined FUN_004bdb80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: thunk_FUN_015655e0 @ 0x48e360 | (global)
 * CALLEE: FUN_00601d70 @ 0x601d70 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_004bc470 @ 0x4bc470 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_006532d0 @ 0x6532d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_005f6110 @ 0x5f6110 | (global)
 * CALLEE: FUN_00671510 @ 0x671510 | (global)
 * CALLEE: FUN_0040235e @ 0x40235e | (global)
 * CALLEE: FUN_005f3bc0 @ 0x5f3bc0 | (global)
 * CALLEE: FUN_00678700 @ 0x678700 | (global)
 * CALLEE: FUN_00631d70 @ 0x631d70 | (global)
 * CALLEE: thunk_FUN_0156fc20 @ 0x421050 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4[25] | undefined4[25
 * TYPE: uint * | uint
 */

void FUN_004bdb80(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int *in_ECX;
  float *pfVar15;
  float10 fVar16;
  int iStack_f4;
  int iStack_f0;
  undefined4 uStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 auStack_d4 [25];
  undefined4 auStack_70 [25];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b388;
  pvStack_c = ExceptionList;
  iVar12 = *(int *)(param_1 + 0x14);
  if (iVar12 == 0) {
    return;
  }
  ExceptionList = &pvStack_c;
  FUN_006819d0();
  iVar9 = *in_ECX;
  pfVar15 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
  if (*(int *)(iVar9 + 0x14) == 0) {
    pfVar15 = (float *)(iVar9 + 4);
  }
  iVar10 = *(int *)(iVar12 + 0x14);
  pfVar8 = (float *)(iVar10 + 0x30);
  if (iVar10 == 0) {
    pfVar8 = (float *)(iVar12 + 4);
  }
  iVar11 = *(int *)(iVar9 + 0x14);
  bVar6 = (*pfVar8 - *pfVar15) * *(float *)(iVar11 + 0x10) +
          (pfVar8[1] - pfVar15[1]) * *(float *)(iVar11 + 0x14) +
          (pfVar8[2] - pfVar15[2]) * *(float *)(iVar11 + 0x18) < 0.0;
  fVar2 = (*pfVar8 - *pfVar15) * *(float *)(iVar10 + 0x10) +
          (pfVar8[1] - pfVar15[1]) * *(float *)(iVar10 + 0x14) +
          (pfVar8[2] - pfVar15[2]) * *(float *)(iVar10 + 0x18);
  bVar5 = fVar2 < 0.0 != (fVar2 == 0.0);
  iStack_d8 = (int)*(short *)(param_1 + 0x30);
  sVar3 = *(short *)(param_1 + 0x32);
  iStack_f0 = 0;
  iVar9 = FUN_005f7e80(iVar9);
  if (iVar9 == 0) {
    if (iStack_d8 == 4) {
      if ((sVar3 == 1) || (sVar3 == 0)) {
        if (bVar6) {
          FUN_00618970("CompPedCollPedResp",*in_ECX,iVar12,2000,5,0,1,0x3e800000,500,3,0);
          iVar12 = FUN_0061a5a0(0x1c);
          uStack_4 = 6;
        }
        else {
          if ((param_3 != 0) && (cVar7 = FUN_0061a360(param_3), cVar7 != '\0')) {
            auStack_d4[0] = 0;
            FUN_005f6110(*in_ECX,iVar12,param_3 + 0xc,auStack_d4,0);
            iVar12 = FUN_0061a5a0(0x3c);
            uStack_4 = 4;
            if (iVar12 == 0) {
              iStack_f0 = 0;
            }
            else {
              iStack_f0 = FUN_00671510(4,auStack_d4,0,0x3f000000,0x40a00000,0,1,1);
            }
            uStack_4 = 0xffffffff;
          }
          iVar12 = FUN_0061a5a0(0x1c);
          uStack_4 = 5;
        }
      }
      else {
        if (sVar3 != 4) {
LAB_004be4b7:
          if ((((sVar3 != 1) && (sVar3 != 0)) ||
              ((iStack_d8 != 4 && ((iStack_d8 != 6 && (iStack_d8 != 7)))))) || (!bVar5))
          goto LAB_004be78a;
          iVar9 = FUN_0061a5a0(0x1c);
          uStack_4 = 0x12;
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = thunk_FUN_015655e0(0x1c,0xffffffff);
          }
          in_ECX[0xb] = iVar9;
          uStack_4 = 0xffffffff;
          FUN_00618970("CompPedCollPedResp",*in_ECX,iVar12,2000,5,0,1,0x3e800000,500,3,0);
          if (iStack_d8 == 4) goto LAB_004be78a;
          uVar14 = FUN_005f3bc0(iVar12,*in_ECX);
          iVar12 = FUN_0061a5a0(0x10);
          uStack_4 = 0x13;
LAB_004be6b5:
          if (iVar12 == 0) {
            uStack_4 = 0xffffffff;
            iStack_f0 = 0;
          }
          else {
            iStack_f0 = FUN_00631d70(uVar14);
            uStack_4 = 0xffffffff;
          }
          goto LAB_004be78a;
        }
        if (!bVar6) {
          cVar7 = FUN_0061a360(param_3);
          if (cVar7 != '\0') {
            auStack_70[0] = 0;
            FUN_005f6110(*in_ECX,iVar12,param_3 + 0xc,auStack_70,0);
            iVar9 = FUN_0061a5a0(0x3c);
            uStack_4 = 7;
            if (iVar9 == 0) {
              iStack_f0 = 0;
            }
            else {
              iStack_f0 = FUN_00671510(4,auStack_70,0,0x3f000000,0x40a00000,0,1,1);
            }
            uStack_4 = 0xffffffff;
          }
          FUN_00618970("CompPedCollPedResp",*in_ECX,iVar12,2000,5,0,1,0x3e800000,500,3,0);
          iVar12 = FUN_0061a5a0(0x1c);
          uStack_4 = 8;
          if (iVar12 == 0) {
            uStack_4 = 0xffffffff;
            in_ECX[0xb] = 0;
          }
          else {
            iVar12 = thunk_FUN_015655e0(0x1c,0xffffffff);
            uStack_4 = 0xffffffff;
            in_ECX[0xb] = iVar12;
          }
          goto LAB_004be78a;
        }
        if (!bVar5) goto LAB_004be78a;
        FUN_00618970("CompPedCollPedResp",*in_ECX,iVar12,2000,5,0,1,0x3e800000,500,3,0);
        iVar12 = FUN_0061a5a0(0x1c);
        uStack_4 = 9;
      }
LAB_004be2ed:
      if (iVar12 != 0) {
        thunk_FUN_015655e0(0x1c,0xffffffff);
        FUN_0040235e();
        return;
      }
      uStack_4 = 0xffffffff;
      in_ECX[0xb] = 0;
    }
    else {
      if (((iStack_d8 != 6) && (iStack_d8 != 7)) || ((sVar3 != 6 && (sVar3 != 7)))) {
        if ((((iStack_d8 != 1) && (iStack_d8 != 0)) ||
            ((sVar3 != 4 && ((sVar3 != 6 && (sVar3 != 7)))))) || (!bVar5)) goto LAB_004be4b7;
        if ((sVar3 == 6) || (sVar3 == 7)) {
          iVar9 = *(int *)(*in_ECX + 0x59c);
          if ((*(float *)(iVar9 + 0x2c) <= 1.5) ||
             (*(float *)(*(int *)(iVar12 + 0x59c) + 0x2c) <= 1.5)) {
            if (1.5 < *(float *)(iVar9 + 0x2c)) goto LAB_004be3dc;
          }
          else if (*(float *)(*(int *)(iVar12 + 0x59c) + 0x2c) < *(float *)(iVar9 + 0x2c)) {
LAB_004be3dc:
            uVar14 = FUN_005f3bc0(iVar12,*in_ECX);
            iVar12 = FUN_0061a5a0(0x18);
            uStack_4 = 0xf;
            goto LAB_004be3fe;
          }
        }
        iVar9 = FUN_0061a5a0(0x1c);
        uStack_4 = 0x10;
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = thunk_FUN_015655e0(0x1c,0xffffffff);
        }
        uStack_4 = 0xffffffff;
        in_ECX[0xb] = iVar9;
        FUN_00618970("CompPedCollPedResp",*in_ECX,iVar12,2000,5,0,1,0x3e800000,500,3,0);
        if (sVar3 != 4) {
          uVar14 = FUN_005f3bc0(iVar12,*in_ECX);
          iVar12 = FUN_0061a5a0(0x10);
          uStack_4 = 0x11;
          if (iVar12 == 0) {
            uStack_4 = 0xffffffff;
            iStack_f0 = 0;
          }
          else {
            iStack_f0 = FUN_00631d70(uVar14);
            uStack_4 = 0xffffffff;
          }
        }
        goto LAB_004be78a;
      }
      if (bVar6) {
        if (!bVar5) goto LAB_004be78a;
        iVar9 = FUN_0061a5a0(0x1c);
        uStack_4 = 0xe;
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = thunk_FUN_015655e0(0x1c,0xffffffff);
        }
        iVar10 = *in_ECX;
      }
      else {
        if (bVar5) {
          iVar9 = *(int *)(*in_ECX + 0x59c);
          if ((*(float *)(iVar9 + 0x2c) <= 1.5) ||
             (*(float *)(*(int *)(iVar12 + 0x59c) + 0x2c) <= 1.5)) {
            if (1.5 < *(float *)(iVar9 + 0x2c)) goto LAB_004be61c;
          }
          else if (*(float *)(*(int *)(iVar12 + 0x59c) + 0x2c) < *(float *)(iVar9 + 0x2c)) {
LAB_004be61c:
            uVar14 = FUN_005f3bc0(iVar12,*in_ECX);
            iVar12 = FUN_0061a5a0(0x18);
            uStack_4 = 10;
LAB_004be3fe:
            if (iVar12 != 0) {
              iStack_f0 = FUN_00678700(uVar14,0);
              uStack_4 = 0xffffffff;
              goto LAB_004be78a;
            }
            goto LAB_004be643;
          }
          iVar9 = FUN_0061a5a0(0x1c);
          uStack_4 = 0xb;
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = thunk_FUN_015655e0(0x1c,0xffffffff);
          }
          uStack_4 = 0xffffffff;
          in_ECX[0xb] = iVar9;
          FUN_00618970("CompPedCollPedResp",*in_ECX,iVar12,2000,5,0,1,0x3e800000,500,3,0);
          uVar14 = FUN_005f3bc0(iVar12,*in_ECX);
          iVar12 = FUN_0061a5a0(0x10);
          uStack_4 = 0xc;
          goto LAB_004be6b5;
        }
        iVar9 = FUN_0061a5a0(0x1c);
        uStack_4 = 0xd;
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = thunk_FUN_015655e0(0x1c,0xffffffff);
        }
        iVar10 = *in_ECX;
      }
      in_ECX[0xb] = iVar9;
      uStack_4 = 0xffffffff;
      FUN_00618970("CompPedCollPedResp",iVar10,iVar12,2000,5,0,1,0x3e800000,500,3,0);
    }
    goto LAB_004be78a;
  }
  iVar10 = FUN_005f69a0();
  iVar11 = FUN_005f7e80(iVar12);
  if (iVar11 == 0) {
    iStack_f4 = 0;
  }
  else {
    iStack_f4 = FUN_005f69a0();
  }
  bVar5 = false;
  if (iVar9 == iVar11) {
    bVar5 = true;
    if (iVar12 == iVar10) {
      *(uint *)(iVar12 + 0x474) = *(uint *)(iVar12 + 0x474) | 0x80000000;
    }
    if (*in_ECX == iVar10) {
      puVar1 = (uint *)(*in_ECX + 0x474);
      *puVar1 = *puVar1 | 0x80000000;
    }
  }
  cVar7 = FUN_005df8f0();
  if (cVar7 != '\0') {
    iVar12 = FUN_0061a5a0(0x1c);
    uStack_4 = 0;
    goto LAB_004be2ed;
  }
  if (iVar11 == 0) {
    if ((iStack_d8 != 1) && (sVar3 != 1)) goto LAB_004be78a;
    uStack_e4 = *(undefined4 *)(*(int *)(*in_ECX + 0x14) + 0x10);
    fStack_e0 = -*(float *)(*(int *)(*in_ECX + 0x14) + 0x14);
    uStack_dc = 0;
    FUN_0059c910();
    iVar9 = FUN_0061a5a0(0x1c);
    uStack_4 = 3;
    if (iVar9 != 0) {
      iStack_f0 = FUN_006532d0(iVar12,&uStack_e4);
      uStack_4 = 0xffffffff;
      goto LAB_004be78a;
    }
  }
  else {
    if ((iStack_d8 != 1) && (sVar3 != 1)) goto LAB_004be78a;
    if (bVar5) {
      if ((iVar12 != iStack_f4) && ((iVar10 == 0 || (iVar9 = FUN_00601d70(), iVar9 != 1))))
      goto LAB_004be78a;
    }
    else {
      fVar16 = (float10)FUN_0041bd90(0,0x3f800000);
      if (fVar16 < (float10)0.25) {
        fVar16 = (float10)FUN_0041bd90(0,0x3f800000);
        if ((float10)0.33 <= fVar16) {
          if (fVar16 < (float10)0.66) {
            iVar9 = FUN_0061a5a0(0x1c);
            uStack_4 = 1;
            if (iVar9 == 0) {
              uStack_4 = 0xffffffff;
              in_ECX[0xb] = 0;
            }
            else {
              iVar9 = thunk_FUN_015655e0(0x1c,0xffffffff);
              uStack_4 = 0xffffffff;
              in_ECX[0xb] = iVar9;
            }
          }
        }
        else {
          FUN_00618970("CompPedCollPedResp",*in_ECX,iVar12,2000,5,0,1,0x3e800000,500,3,0);
        }
      }
    }
    iVar9 = FUN_00600ee0(0x4b7);
    iVar10 = FUN_00681740(0x395);
    iVar11 = FUN_00600ee0(900);
    iVar13 = FUN_00600ee0(0x38b);
    if (bVar5) {
      if (iVar9 != 0) {
        iVar4 = *(int *)(iVar9 + 0x10);
        if (((iVar4 != 0) && (iVar13 != 0)) && ((iVar10 != 0 || (iVar11 != 0)))) {
          iVar12 = *(int *)(iVar4 + 0x14) + 0x30;
          if (*(int *)(iVar4 + 0x14) == 0) {
            iVar12 = iVar4 + 4;
          }
          iVar13 = *(int *)(*in_ECX + 0x14);
          if (iVar13 == 0) {
            iVar13 = *in_ECX + 4;
          }
          else {
            iVar13 = iVar13 + 0x30;
          }
          FUN_0040fe60(&uStack_e4,iVar13,iVar12);
          uStack_dc = 0;
          fVar16 = (float10)FUN_004082c0();
          fVar2 = (float)fVar16;
          if (iVar10 != 0) {
            *(byte *)(iVar10 + 0x5c) = *(byte *)(iVar10 + 0x5c) | 2;
          }
          if (iVar11 != 0) {
            *(float *)(iVar11 + 0x18) = fVar2 + 0.1;
          }
          FUN_004bc470(fVar2 + 0.1);
          if (fVar2 < 8.0) {
            *(undefined4 *)(iVar9 + 0x20) = uStack_e4;
            *(float *)(iVar9 + 0x24) = fStack_e0;
            *(undefined4 *)(iVar9 + 0x28) = uStack_dc;
          }
          goto LAB_004be78a;
        }
        goto LAB_004bdf49;
      }
    }
    else {
LAB_004bdf49:
      if ((iVar9 != 0) && (bVar5)) goto LAB_004be78a;
    }
    uStack_e4 = *(undefined4 *)(*(int *)(*in_ECX + 0x14) + 0x10);
    fStack_e0 = -*(float *)(*(int *)(*in_ECX + 0x14) + 0x14);
    uStack_dc = 0;
    FUN_0059c910();
    iVar9 = FUN_0061a5a0(0x1c);
    uStack_4 = 2;
    if (iVar9 != 0) {
      iStack_f0 = FUN_006532d0(iVar12,&uStack_e4);
      uStack_4 = 0xffffffff;
      goto LAB_004be78a;
    }
  }
LAB_004be643:
  uStack_4 = 0xffffffff;
  iStack_f0 = 0;
LAB_004be78a:
  in_ECX[9] = iStack_f0;
  if ((iStack_f0 != 0) && (cVar7 = FUN_005df8f0(), cVar7 != '\0')) {
    thunk_FUN_0156fc20(1);
  }
  ExceptionList = pvStack_c;
  return;
}

