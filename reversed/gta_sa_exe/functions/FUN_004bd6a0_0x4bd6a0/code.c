/*
 * Decompiled function
 * Entry address: 0x4bd6a0
 * Signature: undefined FUN_004bd6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00653b40 @ 0x653b40 | (global)
 * CALLEE: FUN_006532d0 @ 0x6532d0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_006539a0 @ 0x6539a0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_005f1b00 @ 0x5f1b00 | (global)
 * CALLEE: FUN_0067a030 @ 0x67a030 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_00602350 @ 0x602350 | (global)
 * CALLEE: FUN_006541b0 @ 0x6541b0 | (global)
 * CALLEE: FUN_0060a040 @ 0x60a040 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_005df200 @ 0x5df200 | (global)
 * CALLEE: FUN_00690b80 @ 0x690b80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0156fc20 @ 0x421050 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: void * | void
 */

void FUN_004bd6a0(float param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *in_ECX;
  int iVar10;
  float10 fVar11;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar7 = (int)param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b25d;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)((int)param_1 + 0x14);
  if (iVar2 == 0) {
    return;
  }
  ExceptionList = &pvStack_c;
  *(uint *)(*in_ECX + 0x470) = *(uint *)(*in_ECX + 0x470) & 0xf7ffffff;
  fVar3 = *(float *)((int)param_1 + 0x10);
  fVar4 = SQRT(*(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x4c) +
               *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x48) +
               *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x44));
  if (*(short *)((int)param_1 + 0xe) == 1) {
    iVar7 = FUN_0061a5a0(0x1c);
    iVar8 = 0;
    uStack_4 = 0;
    if (iVar7 != 0) {
      uVar9 = FUN_00653b40(auStack_24,*in_ECX,iVar2);
      iVar8 = FUN_006532d0(iVar2,uVar9);
    }
    goto LAB_004bdb1a;
  }
  if (0.05 < fVar4) {
    cVar6 = FUN_005df8f0();
    if ((cVar6 != '\0') && (iVar8 = *in_ECX, (*(byte *)(iVar8 + 0x46c) & 1) != 0)) {
      uVar9 = FUN_0040fe90(auStack_18,*(undefined4 *)(iVar8 + 0x4dc),*(int *)(iVar8 + 0x14) + 0x10,
                           (int)param_1 + 0x18);
      fVar11 = (float10)FUN_0040fdb0(uVar9);
      if (fVar11 < (float10)0.0) {
        fVar11 = fVar11 * (float10)*(float *)(iVar8 + 0x8c) + (float10)fVar3;
        if ((float10)0.0 <= fVar11) {
          fVar3 = (float)fVar11;
        }
        else {
          param_1 = 0.0;
          fVar3 = param_1;
        }
      }
    }
    param_1 = fVar3;
    cVar6 = FUN_005df8f0();
    if (cVar6 == '\0') {
      iVar8 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
      if (iVar8 == 0) goto LAB_004bd85a;
      iVar7 = FUN_006539a0(iVar2,*(undefined4 *)(iVar7 + 0x10));
    }
    else {
      if (20.0 < param_1) {
        param_1 = 20.0;
      }
      iVar7 = FUN_0061a5a0(0x28);
      uStack_4 = 1;
      if (iVar7 == 0) {
LAB_004bd85a:
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_006539a0(iVar2,param_1);
      }
    }
    in_ECX[9] = iVar7;
    uStack_4 = 0xffffffff;
    if (*(int *)(*in_ECX + 0x128) != iVar2) {
      puVar1 = (uint *)(*in_ECX + 0x470);
      *puVar1 = *puVar1 | 0x8000000;
    }
    goto LAB_004bdb25;
  }
  cVar6 = FUN_005df8f0();
  if ((((cVar6 == '\0') || (*(int *)(*(int *)(*in_ECX + 0x47c) + 0x10) == 0)) &&
      (cVar6 = FUN_005df8f0(), cVar6 != '\0')) ||
     ((param_3 == 0 || (cVar6 = FUN_0061a360(param_3), cVar6 == '\0')))) {
    cVar6 = FUN_005df8f0();
    if ((cVar6 == '\0') || (iVar7 = *in_ECX, (*(uint *)(iVar7 + 0x46c) & 0x200) != 0)) {
      if (fVar4 <= 0.001) goto LAB_004bdb25;
      iVar7 = FUN_0061a5a0(0x28);
      uStack_4 = 6;
      if (iVar7 == 0) goto LAB_004bdb18;
      iVar8 = FUN_006539a0(iVar2,*(undefined4 *)((int)param_1 + 0x10));
      goto LAB_004bdb1a;
    }
    if ((*(float *)(*(int *)(iVar7 + 0x480) + 0x14) != 0.0) || (*(int *)(iVar2 + 0x460) == 0)) {
      FUN_00618970("CompVehicleCollResp",iVar7,iVar2,800,0xffffffff,0,1,0x3e800000,500,3,0);
      goto LAB_004bdb25;
    }
    FUN_0060a040(0);
    FUN_00618970("CompVehicleCollResp",*in_ECX,iVar2,0x514,0xffffffff,0,1,0x3e800000,500,3,0);
    iVar8 = *(int *)(*(char *)(iVar7 + 0x718) * 0x1c + 0x5a0 + iVar7);
    if ((((iVar8 != 0) && (iVar8 = FUN_005df200(iVar8), iVar8 != 2)) &&
        (iVar8 = FUN_005df200(*(undefined4 *)(*(char *)(iVar7 + 0x718) * 0x1c + 0x5a0 + iVar7)),
        iVar8 != 4)) &&
       (iVar7 = FUN_005df200(*(undefined4 *)(*(char *)(iVar7 + 0x718) * 0x1c + 0x5a0 + iVar7)),
       iVar7 != 1)) goto LAB_004bdb25;
    iVar7 = FUN_0061a5a0(0x10);
    uStack_4 = 5;
    if (iVar7 == 0) {
      in_ECX[0xc] = 0;
    }
    else {
      iVar7 = FUN_00690b80();
      in_ECX[0xc] = iVar7;
    }
  }
  else {
    iVar8 = *in_ECX;
    if (iVar2 == *(int *)(iVar8 + 0x568)) {
      if ((0.01 <= ABS(*(float *)(iVar8 + 0x558) - *(float *)(iVar8 + 0x55c))) ||
         (cVar6 = FUN_005f1b00(iVar8,iVar2), cVar6 == '\0')) goto LAB_004bdb25;
      iVar7 = FUN_0061a5a0(0x14);
      uStack_4 = 3;
      if (iVar7 == 0) goto LAB_004bdb18;
      iVar8 = FUN_0067a030(0);
    }
    else {
      iVar10 = (int)*(char *)((int)param_1 + 0x30);
      if (iVar10 == 1) {
        ExceptionList = pvStack_c;
        return;
      }
      iVar8 = FUN_005f7e80(iVar8);
      if (iVar8 != 0) {
        iVar10 = 6;
      }
      uVar5 = FUN_00602350();
      param_1 = (float)CONCAT31((int3)((uint)fVar3 >> 8),uVar5);
      iVar8 = FUN_0061a5a0(0x58);
      uStack_4 = 4;
      if (iVar8 == 0) {
LAB_004bdb18:
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_006541b0(iVar10,param_3 + 0xc,iVar2,param_1,(int)*(char *)(iVar7 + 0x31));
      }
    }
LAB_004bdb1a:
    in_ECX[9] = iVar8;
  }
  uStack_4 = 0xffffffff;
LAB_004bdb25:
  if ((((int *)in_ECX[9] != (int *)0x0) &&
      (iVar7 = (**(code **)(*(int *)in_ECX[9] + 0x10))(), iVar7 == 0x1f9)) &&
     ((*(int *)(iVar2 + 0x460) != 0 && (cVar6 = FUN_005df8f0(), cVar6 != '\0')))) {
    thunk_FUN_0156fc20(2);
  }
  ExceptionList = pvStack_c;
  return;
}

