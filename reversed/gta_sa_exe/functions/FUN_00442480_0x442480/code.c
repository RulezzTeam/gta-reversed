/*
 * Decompiled function
 * Entry address: 0x442480
 * Signature: undefined FUN_00442480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: thunk_FUN_01564860 @ 0x4415c0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f2b0 @ 0x69f2b0 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_0040ed80 @ 0x40ed80 | (global)
 * CALLEE: FUN_0040eb70 @ 0x40eb70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00486b00 @ 0x486b00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0043e0c0 @ 0x43e0c0 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_00588f60 @ 0x588f60 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004414c0 @ 0x4414c0 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00442480(void)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fStack_1c;
  undefined1 auStack_18 [24];
  
  if (((DAT_0096a8a0 == 1) &&
      (pfVar2 = (float *)FUN_0056e010(auStack_18,0xffffffff),
      SQRT((*pfVar2 - DAT_0096a8d4) * (*pfVar2 - DAT_0096a8d4) +
           (pfVar2[1] - DAT_0096a8d8) * (pfVar2[1] - DAT_0096a8d8)) < 25.0)) ||
     (((DAT_0096a8a0 == 4 || (DAT_0096a8a0 == 1)) && (DAT_0096a89c + 35000 < DAT_00b7cb84)))) {
    DAT_0096a8a0 = 0;
  }
  switch(DAT_0096a8a0) {
  case 1:
  case 4:
    cVar1 = thunk_FUN_01564860();
    if (((cVar1 != '\0') && (iVar3 = FUN_0053fb70(0), *(short *)(iVar3 + 0x16) != 0)) &&
       (*(short *)(iVar3 + 0x46) == 0)) {
      FUN_0056e210(0xffffffff);
      iVar3 = FUN_00681740(0x2c0);
      if (iVar3 == 0) {
        DAT_0096a8a0 = 2;
        iVar3 = FUN_0053fb70(0);
        *(byte *)(iVar3 + 0x10f) = *(byte *)(iVar3 + 0x10f) | 1;
        FUN_0050bf00(0,0,0);
        thunk_FUN_0040116d(0x40200000,0);
        DAT_0096a89c = DAT_00b7cb84 + 3000;
        uVar4 = FUN_006a0050(&DAT_00859870,0x1194,1);
        FUN_0069f2b0(uVar4);
        return;
      }
    }
    break;
  case 2:
    if (DAT_0096a89c < DAT_00b7cb84) {
      FUN_005619d0();
      FUN_0040ed80(&DAT_0096a8d4);
      FUN_0040eb70(&DAT_0096a8d4);
      pfVar2 = (float *)FUN_0056e010(auStack_18,0xffffffff);
      fStack_1c = SQRT((DAT_0096a8d4 - *pfVar2) * (DAT_0096a8d4 - *pfVar2) +
                       (DAT_0096a8d8 - pfVar2[1]) * (DAT_0096a8d8 - pfVar2[1]));
      iVar3 = FUN_0056e0d0(0xffffffff,0);
      if (iVar3 == 0) {
        uVar4 = FUN_0056e210(0xffffffff);
        FUN_00486b00(&DAT_0096a8d4,uVar4);
        piVar5 = (int *)FUN_0056e210(0xffffffff);
        (**(code **)(*piVar5 + 0x38))(DAT_0096a8d4,DAT_0096a8d8,DAT_0096a8dc,0);
        iVar7 = FUN_0056e210(0xffffffff);
        iVar3 = *(int *)(iVar7 + 0x14) + 0x30;
        if (*(int *)(iVar7 + 0x14) == 0) {
          iVar3 = iVar7 + 4;
        }
        fVar8 = (float10)FUN_00569660(DAT_0096a8d4,DAT_0096a8d8);
        *(float *)(iVar3 + 8) = (float)(fVar8 + (float10)1.0);
      }
      else {
        uVar4 = FUN_0056e0d0(0xffffffff,0);
        FUN_00486b00(&DAT_0096a8d4,uVar4);
        piVar5 = (int *)FUN_0056e0d0(0xffffffff,0);
        (**(code **)(*piVar5 + 0x38))(DAT_0096a8d4,DAT_0096a8d8,DAT_0096a8dc,0);
        fVar9 = _DAT_0096a8a4 * 0.017453292;
        FUN_0056e0d0(0xffffffff,0,fVar9);
        FUN_0043e0c0(fVar9);
        iVar3 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(iVar3 + 0x590) == 9) {
          FUN_0056e0d0(0xffffffff,0);
          FUN_006beeb0();
        }
        else {
          iVar3 = FUN_0056e0d0(0xffffffff,0);
          if (*(int *)(iVar3 + 0x590) == 0) {
            FUN_0056e0d0(0xffffffff,0);
            thunk_FUN_00401c57();
          }
        }
        iVar3 = FUN_0056e0d0(0xffffffff,0);
        puVar6 = (undefined4 *)FUN_0040fec0(&fStack_1c,*(int *)(iVar3 + 0x14) + 0x10,0x3ecccccd);
        iVar3 = FUN_0056e0d0(0xffffffff,0);
        *(undefined4 *)(iVar3 + 0x44) = *puVar6;
        *(undefined4 *)(iVar3 + 0x48) = puVar6[1];
        *(undefined4 *)(iVar3 + 0x4c) = puVar6[2];
        FUN_0056e0d0(0xffffffff,0);
        fVar8 = (float10)FUN_00441db0();
        *(float *)(&DAT_00b6f258 + (uint)DAT_00b6f081 * 0x238) = (float)(fVar8 - (float10)1.5707964)
        ;
      }
      DAT_0096a89c = DAT_00b7cb84 + 0x5dc;
      FUN_00588f60(0);
      FUN_00561a00();
      uVar4 = FUN_00821b40();
      FUN_004414c0(uVar4);
      if (DAT_0096a894 == '\0') {
        FUN_0050bf00(0,0,0);
        thunk_FUN_0040116d(0x3fc00000,1);
        DAT_0096a8a0 = 3;
        return;
      }
      DAT_0096a8a0 = 5;
      iVar3 = FUN_0053fb70();
      *(byte *)(iVar3 + 0x10f) = *(byte *)(iVar3 + 0x10f) & 0xfe;
      return;
    }
    break;
  case 3:
    if (DAT_0096a89c < DAT_00b7cb84) {
      DAT_0096a8a0 = 0;
      iVar3 = FUN_0053fb70(0);
      *(byte *)(iVar3 + 0x10f) = *(byte *)(iVar3 + 0x10f) & 0xfe;
    }
  }
  return;
}

