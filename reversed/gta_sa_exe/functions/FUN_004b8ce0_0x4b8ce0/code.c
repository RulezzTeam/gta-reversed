/*
 * Decompiled function
 * Entry address: 0x4b8ce0
 * Signature: undefined FUN_004b8ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: thunk_FUN_015655e0 @ 0x48e360 | (global)
 * CALLEE: FUN_005f3bc0 @ 0x5f3bc0 | (global)
 * CALLEE: FUN_00631d70 @ 0x631d70 | (global)
 * CALLEE: FUN_00678700 @ 0x678700 | (global)
 * CALLEE: FUN_0060a040 @ 0x60a040 | (global)
 * CALLEE: FUN_00402027 @ 0x402027 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004b8ce0(int param_1)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *in_ECX;
  float *pfVar12;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a909;
  pvStack_c = ExceptionList;
  iVar9 = *(int *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  if (iVar9 == 0) goto LAB_004b9295;
  iVar7 = *in_ECX;
  if (*(int *)(iVar7 + 0x14) == 0) {
    pfVar12 = (float *)(iVar7 + 4);
  }
  else {
    pfVar12 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
  }
  iVar11 = *(int *)(iVar9 + 0x14);
  pfVar6 = (float *)(iVar11 + 0x30);
  if (iVar11 == 0) {
    pfVar6 = (float *)(iVar9 + 4);
  }
  iVar7 = *(int *)(iVar7 + 0x14);
  bVar4 = (*pfVar6 - *pfVar12) * *(float *)(iVar7 + 0x10) +
          (pfVar6[1] - pfVar12[1]) * *(float *)(iVar7 + 0x14) +
          (pfVar6[2] - pfVar12[2]) * *(float *)(iVar7 + 0x18) < 0.0;
  fVar5 = (*pfVar6 - *pfVar12) * *(float *)(iVar11 + 0x10) +
          (pfVar6[1] - pfVar12[1]) * *(float *)(iVar11 + 0x14) +
          (pfVar6[2] - pfVar12[2]) * *(float *)(iVar11 + 0x18);
  bVar3 = fVar5 < 0.0 != (fVar5 == 0.0);
  sVar1 = *(short *)(param_1 + 0x30);
  sVar2 = *(short *)(param_1 + 0x32);
  iStack_10 = 0;
  ExceptionList = &pvStack_c;
  iVar7 = FUN_00681720();
  if (iVar7 == 0) {
LAB_004b8dee:
    if (sVar1 == 4) {
      if (sVar2 == 4) {
        if (bVar4) {
          if (!bVar3) goto LAB_004b928d;
          FUN_00618970("CompPlayerCollPedResp",*in_ECX,iVar9,2000,5,0,1,0x3e800000,500,3,0);
          iVar9 = FUN_0061a5a0(0x1c);
          uStack_4 = 2;
          if (iVar9 == 0) {
            uStack_4 = 0xffffffff;
            in_ECX[0xb] = 0;
          }
          else {
            iVar9 = thunk_FUN_015655e0(0x1c,0xffffffff);
            uStack_4 = 0xffffffff;
            in_ECX[0xb] = iVar9;
          }
          goto LAB_004b9282;
        }
        FUN_00618970("CompPlayerCollPedResp",*in_ECX,iVar9,2000,5,0,1,0x3e800000,500,3,0);
        iVar9 = FUN_0061a5a0(0x1c);
        uStack_4 = 1;
      }
      else {
LAB_004b8fcd:
        if (((sVar2 != 1) && (sVar2 != 0)) || ((bVar4 || (sVar1 != 7)))) goto LAB_004b928d;
        FUN_00618970("CompPlayerCollPedResp",*in_ECX,iVar9,1000,5,0,1,0x3e800000,500,3,0);
        iVar9 = FUN_0061a5a0(0x1c);
        uStack_4 = 10;
      }
      goto LAB_004b9032;
    }
    if (((sVar1 == 6) || (sVar1 == 7)) && ((sVar2 == 4 || ((sVar2 == 6 || (sVar2 == 7)))))) {
      if (bVar4) {
        if (bVar3) {
          iVar7 = FUN_0061a5a0(0x1c);
          uStack_4 = 7;
          if (iVar7 == 0) {
            iVar11 = 0;
          }
          else {
            iVar11 = thunk_FUN_015655e0(0x1c,0xffffffff);
          }
          iVar7 = *in_ECX;
          in_ECX[0xb] = iVar11;
          goto LAB_004b926b;
        }
      }
      else {
        if (bVar3) {
          if (sVar2 != 4) {
            iVar7 = *(int *)(*in_ECX + 0x59c);
            if ((*(float *)(iVar7 + 0x2c) <= 1.5) ||
               (*(float *)(*(int *)(iVar9 + 0x59c) + 0x2c) <= 1.5)) {
              if (1.5 < *(float *)(iVar7 + 0x2c)) goto LAB_004b90dd;
            }
            else if (*(float *)(*(int *)(iVar9 + 0x59c) + 0x2c) < *(float *)(iVar7 + 0x2c)) {
LAB_004b90dd:
              uVar10 = FUN_005f3bc0(iVar9,*in_ECX);
              iVar9 = FUN_0061a5a0(0x18);
              uStack_4 = 3;
              if (iVar9 == 0) {
                uStack_4 = 0xffffffff;
                iStack_10 = 0;
              }
              else {
                iStack_10 = FUN_00678700(uVar10,0);
                uStack_4 = 0xffffffff;
              }
              goto LAB_004b9282;
            }
          }
          iVar7 = FUN_0061a5a0(0x1c);
          uStack_4 = 4;
          if (iVar7 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = thunk_FUN_015655e0(0x1c,0xffffffff);
          }
          uStack_4 = 0xffffffff;
          in_ECX[0xb] = iVar7;
          FUN_00618970("CompPlayerCollPedResp",*in_ECX,iVar9,2000,5,0,1,0x3e800000,500,3,0);
          if (sVar1 == 7) {
            uVar10 = FUN_005f3bc0(iVar9,*in_ECX);
            iVar9 = FUN_0061a5a0(0x10);
            uStack_4 = 5;
            if (iVar9 == 0) {
              uStack_4 = 0xffffffff;
              iStack_10 = 0;
            }
            else {
              iStack_10 = FUN_00631d70(uVar10);
              uStack_4 = 0xffffffff;
            }
          }
          goto LAB_004b9282;
        }
        iVar7 = FUN_0061a5a0(0x1c);
        uStack_4 = 6;
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = thunk_FUN_015655e0(0x1c,0xffffffff);
        }
        uStack_4 = 0xffffffff;
        in_ECX[0xb] = iVar7;
        FUN_00618970("CompPlayerCollPedResp",*in_ECX,iVar9,2000,5,0,1,0x3e800000,500,3,0);
      }
    }
    else if (((sVar1 == 1) || (sVar1 == 0)) &&
            ((((sVar2 == 4 || (sVar2 == 6)) || (sVar2 == 7)) && (bVar3)))) {
      uVar10 = FUN_005f3bc0(iVar9,*in_ECX);
      if (sVar2 != 4) {
        iVar7 = FUN_0061a5a0(0x10);
        uStack_4 = 8;
        if (iVar7 == 0) {
          iStack_10 = 0;
        }
        else {
          iStack_10 = FUN_00631d70(uVar10);
        }
        uStack_4 = 0xffffffff;
      }
      iVar7 = FUN_0061a5a0(0x1c);
      uStack_4 = 9;
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = thunk_FUN_015655e0(0x1c,0xffffffff);
      }
      in_ECX[0xb] = iVar7;
      iVar7 = *in_ECX;
LAB_004b926b:
      uStack_4 = 0xffffffff;
      FUN_00618970("CompPlayerCollPedResp",iVar7,iVar9,2000,5,0,1,0x3e800000,500,3,0);
LAB_004b9282:
      FUN_0060a040(0);
    }
    else if ((sVar1 == 6) || (sVar1 == 7)) goto LAB_004b8fcd;
  }
  else {
    piVar8 = (int *)FUN_00681720();
    iVar7 = (**(code **)(*piVar8 + 0x10))();
    if (iVar7 != 0x391) goto LAB_004b8dee;
    iVar9 = FUN_0061a5a0(0x1c);
    uStack_4 = 0;
LAB_004b9032:
    if (iVar9 == 0) {
      in_ECX[0xb] = 0;
    }
    else {
      iVar9 = thunk_FUN_015655e0(0x1c,0xffffffff);
      in_ECX[0xb] = iVar9;
    }
  }
LAB_004b928d:
  in_ECX[9] = iStack_10;
LAB_004b9295:
  FUN_00402027();
  return;
}

