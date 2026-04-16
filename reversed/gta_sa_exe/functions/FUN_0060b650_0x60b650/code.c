/*
 * Decompiled function
 * Entry address: 0x60b650
 * Signature: undefined FUN_0060b650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00514970 @ 0x514970 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005631c0 @ 0x5631c0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00600c60 @ 0x600c60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004b0700 @ 0x4b0700 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b07b0 @ 0x4b07b0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

void FUN_0060b650(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  float in_ECX;
  float fVar12;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [44];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ec9b;
  pvStack_c = ExceptionList;
  fVar12 = 0.0;
  if (DAT_00b6ec2e != '\0') {
    uVar11 = *(undefined4 *)(*(char *)((int)in_ECX + 0x718) * 0x1c + 0x5a0 + (int)in_ECX);
    ExceptionList = &pvStack_c;
    uVar6 = FUN_005e6580();
    iVar7 = FUN_00743c60(uVar11,uVar6);
    fStack_80 = *(float *)(iVar7 + 4);
    if (*(int *)((int)in_ECX + 0x14) == 0) {
      pfVar8 = (float *)((int)in_ECX + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)((int)in_ECX + 0x14) + 0x30);
    }
    fStack_64 = *pfVar8;
    fStack_60 = pfVar8[1];
    fStack_5c = pfVar8[2];
    if (param_1 == '\0') {
      uVar9 = (uint)DAT_00b6f081;
      iVar7 = uVar9 * 0x238;
      fStack_70 = *(float *)(&DAT_00b6f338 + iVar7);
      fStack_6c = *(float *)(&DAT_00b6f33c + iVar7);
      fStack_68 = *(float *)(&DAT_00b6f340 + iVar7);
      fVar1 = (float)(&DAT_00b6f32c)[uVar9 * 0x8e];
      fVar2 = (float)(&DAT_00b6f330)[uVar9 * 0x8e];
      fVar3 = (float)(&DAT_00b6f334)[uVar9 * 0x8e];
      fVar4 = (fStack_70 - fStack_64) * fVar1 +
              fVar3 * (fStack_68 - fStack_5c) + fVar2 * (fStack_6c - fStack_60);
      if (fVar4 < 0.0) {
        fStack_70 = fStack_70 - fVar4 * fVar1;
        fStack_6c = fStack_6c - fVar2 * fVar4;
        fStack_68 = fStack_68 - fVar3 * fVar4;
      }
      fStack_7c = fStack_70 + fVar1 * fStack_80;
      fStack_78 = fVar2 * fStack_80 + fStack_6c;
      fStack_74 = fVar3 * fStack_80 + fStack_68;
    }
    else {
      FUN_00514970(fStack_80,*pfVar8,pfVar8[1],pfVar8[2],&fStack_70,&fStack_7c);
    }
    fStack_80 = 0.0;
    DAT_00b7cd6f = 1;
    DAT_00b7cd68 = in_ECX;
    cVar5 = FUN_0056ba00(&fStack_70,&fStack_7c,auStack_38,&fStack_80,0,0,1,0,0,0,0,0);
    fVar1 = fStack_80;
    if (((cVar5 != '\0') && (fStack_80 != in_ECX)) && (cVar5 = FUN_005e0170(), cVar5 != '\0')) {
      fVar12 = fVar1;
    }
    FUN_005631c0();
    if (fVar12 != 0.0) {
      pfVar8 = (float *)((int)in_ECX + 0x79c);
      if (fVar12 != *(float *)((int)in_ECX + 0x79c)) {
        if (*(float *)((int)in_ECX + 0x79c) != 0.0) {
          FUN_00571a00(pfVar8);
        }
        *pfVar8 = fVar12;
        FUN_00571b70(pfVar8);
      }
      *(uint *)((int)in_ECX + 0x7a0) = DAT_00b7cb84 + 1000;
      piVar10 = (int *)FUN_00743c60(*(undefined4 *)
                                     (*(char *)((int)in_ECX + 0x718) * 0x1c + 0x5a0 + (int)in_ECX),1
                                   );
      if (*piVar10 == 0) {
        ExceptionList = pvStack_c;
        return;
      }
      uVar11 = *(undefined4 *)(*(char *)((int)in_ECX + 0x718) * 0x1c + 0x5a0 + (int)in_ECX);
      uVar6 = FUN_005e6580();
      iVar7 = FUN_00743c60(uVar11,uVar6);
      if ((*(byte *)(iVar7 + 0x18) & 1) == 0) {
        ExceptionList = pvStack_c;
        return;
      }
      if (*(int *)((int)in_ECX + 0x14) == 0) {
        iVar7 = (int)in_ECX + 4;
      }
      else {
        iVar7 = *(int *)((int)in_ECX + 0x14) + 0x30;
      }
      cVar5 = FUN_00600c60(iVar7);
      if (cVar5 == '\0') {
        ExceptionList = pvStack_c;
        return;
      }
      iVar7 = *(int *)((int)fVar12 + 0x47c);
      piVar10 = *(int **)(iVar7 + 4);
      if ((((piVar10 != (int *)0x0) || (piVar10 = *(int **)(iVar7 + 8), piVar10 != (int *)0x0)) ||
          (piVar10 = *(int **)(iVar7 + 0xc), piVar10 != (int *)0x0)) &&
         (iVar7 = (**(code **)(*piVar10 + 0x10))(), iVar7 == 0x259)) {
        ExceptionList = pvStack_c;
        return;
      }
      if (*(int *)(*(char *)((int)in_ECX + 0x718) * 0x1c + 0x5a0 + (int)in_ECX) != 0x17) {
        FUN_005effe0(0xb0,0,0x3f800000,0,0,0);
      }
      iVar7 = FUN_005f7e80(fVar12);
      if (iVar7 != 0) {
        cVar5 = FUN_005f7f40(fVar12);
        if (cVar5 != '\0') {
          ExceptionList = pvStack_c;
          return;
        }
        fStack_80 = (float)FUN_004b5620(0x18);
        uStack_4 = 0;
        if (fStack_80 == 0.0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_004b0700();
        }
        uStack_4 = 0xffffffff;
        FUN_004adfd0(fVar12,uVar11);
        uStack_4 = 1;
        FUN_005f7470(&fStack_64);
        uStack_4 = 0xffffffff;
        FUN_004ae070();
        ExceptionList = pvStack_c;
        return;
      }
      FUN_004b0700();
      uStack_4 = 2;
      FUN_004ab420(auStack_50,0);
      uStack_4 = 0xffffffff;
      FUN_004b07b0();
      ExceptionList = pvStack_c;
      return;
    }
  }
  if ((*(int *)((int)in_ECX + 0x79c) != 0) && (*(uint *)((int)in_ECX + 0x7a0) < DAT_00b7cb84)) {
    *(undefined4 *)((int)in_ECX + 0x79c) = 0;
  }
  ExceptionList = pvStack_c;
  return;
}

