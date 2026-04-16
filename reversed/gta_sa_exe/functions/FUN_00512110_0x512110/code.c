/*
 * Decompiled function
 * Entry address: 0x512110
 * Signature: undefined FUN_00512110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040a453 @ 0x40a453 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00512110(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int in_ECX;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [8];
  float fStack_30;
  
  iVar4 = *(int *)(in_ECX + 0x21c);
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  if ((*(byte *)(iVar4 + 0x36) & 7) == 3) {
    fStack_74 = -0.3;
    fStack_70 = -0.5;
    fStack_6c = 0.1;
    if (*(int *)(iVar4 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
    }
    pfVar3 = (float *)FUN_0059c790(auStack_38,*(undefined4 *)(iVar4 + 0x14),&fStack_74);
    pfVar5 = (float *)(in_ECX + 0x19c);
    *pfVar5 = *pfVar3;
    *(float *)(in_ECX + 0x1a0) = pfVar3[1];
    *(float *)(in_ECX + 0x1a4) = pfVar3[2];
    iVar4 = *(int *)(*(int *)(in_ECX + 0x21c) + 0x14);
    if (iVar4 == 0) {
      pfVar3 = (float *)(*(int *)(in_ECX + 0x21c) + 4);
    }
    else {
      pfVar3 = (float *)(iVar4 + 0x30);
    }
    fStack_74 = 1.0;
    *pfVar5 = *pfVar5 + *pfVar3;
    fStack_70 = 0.0;
    fStack_6c = 0.0;
    *(float *)(in_ECX + 0x1a0) = pfVar3[1] + *(float *)(in_ECX + 0x1a0);
    *(float *)(in_ECX + 0x1a4) = pfVar3[2] + *(float *)(in_ECX + 0x1a4);
    *(undefined4 *)(in_ECX + 400) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x194) = 0;
    *(undefined4 *)(in_ECX + 0x198) = 0;
  }
  else {
    pfVar5 = (float *)FUN_00535300();
    iVar4 = *(int *)(in_ECX + 0x21c);
    fStack_50 = *pfVar5 - _DAT_008cc7dc;
    fStack_4c = -2.3;
    fStack_48 = 0.3;
    if (*(int *)(iVar4 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
    }
    puVar7 = (undefined4 *)FUN_0059c890(auStack_38,*(undefined4 *)(iVar4 + 0x14),&fStack_50);
    iVar4 = *(int *)(in_ECX + 0x21c);
    *(undefined4 *)(in_ECX + 0x19c) = *puVar7;
    *(undefined4 *)(in_ECX + 0x1a0) = puVar7[1];
    *(undefined4 *)(in_ECX + 0x1a4) = puVar7[2];
    if (*(int *)(iVar4 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
    }
    iVar4 = *(int *)(iVar4 + 0x14);
    *(undefined4 *)(in_ECX + 400) = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(iVar4 + 0x18);
  }
  pfVar3 = (float *)(in_ECX + 0x19c);
  pfVar5 = (float *)(in_ECX + 400);
  if (((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) == 2) &&
     ((iVar4 = FUN_006d1080(), iVar4 == 3 || (iVar4 = FUN_006d1080(), iVar4 == 5)))) {
    iVar4 = *(int *)(in_ECX + 0x21c);
    if (*(int *)(iVar4 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
    }
    pfVar5 = *(float **)(iVar4 + 0x14);
    fStack_5c = *pfVar5;
    iVar4 = *(int *)(in_ECX + 0x21c);
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    if (*(int *)(iVar4 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
    }
    iVar4 = *(int *)(iVar4 + 0x14);
    uStack_68 = *(undefined4 *)(iVar4 + 0x20);
    uStack_64 = *(undefined4 *)(iVar4 + 0x24);
    uStack_60 = *(undefined4 *)(iVar4 + 0x28);
    iVar4 = *(int *)(in_ECX + 0x21c);
    fStack_50 = -1.55;
    if (*(int *)(iVar4 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
    }
    pfVar5 = (float *)FUN_0059c890(auStack_38,*(undefined4 *)(iVar4 + 0x14),&fStack_50);
    *pfVar3 = *pfVar5;
    *(float *)(in_ECX + 0x1a0) = pfVar5[1];
    *(float *)(in_ECX + 0x1a4) = pfVar5[2];
    goto code_r0x005128d6;
  }
  iVar4 = *(int *)(in_ECX + 0x21c);
  if ((*(byte *)(iVar4 + 0x36) & 7) == 2) {
    if (*(int *)(iVar4 + 0x590) == 5) {
      fStack_74 = 0.0;
      uStack_68 = 0;
      fStack_70 = 0.0;
      uStack_64 = 0;
      fStack_6c = 1.0;
      uStack_60 = 0x3f800000;
      pfVar6 = (float *)FUN_0059c730(auStack_38,pfVar5,&uStack_68);
      fStack_5c = *pfVar6;
      fStack_58 = pfVar6[1];
      fStack_54 = pfVar6[2];
      FUN_0059c910();
      puVar7 = (undefined4 *)FUN_0059c730(auStack_38,&fStack_5c,pfVar5);
      uStack_68 = *puVar7;
      uStack_64 = puVar7[1];
      uStack_60 = puVar7[2];
      FUN_0059c910();
      fStack_74 = 0.0;
      fStack_70 = 0.0;
      fStack_6c = 0.0;
      if (*(int *)(*(int *)(in_ECX + 0x21c) + 0x460) == 0) {
        *(float *)(in_ECX + 0x1a4) = _DAT_008ccc68 + _DAT_008ccc68 + *(float *)(in_ECX + 0x1a4);
      }
      else {
        FUN_005e4280(&fStack_74,5,1);
        iVar4 = *(int *)(in_ECX + 0x21c);
        fStack_30 = fStack_54 * _DAT_008ccc60;
        fStack_74 = fStack_5c * _DAT_008ccc60 + DAT_00b7cb5c * *(float *)(iVar4 + 0x44) + fStack_74;
        fStack_70 = fStack_58 * _DAT_008ccc60 + DAT_00b7cb5c * *(float *)(iVar4 + 0x48) + fStack_70;
        fStack_6c = fStack_30 + DAT_00b7cb5c * *(float *)(iVar4 + 0x4c) + fStack_6c;
        iVar4 = FUN_00411990();
        fStack_30 = _DAT_008ccc64 * *(float *)(iVar4 + 0x18);
        fStack_74 = _DAT_008ccc64 * *(float *)(iVar4 + 0x10) + fStack_74;
        fStack_70 = _DAT_008ccc64 * *(float *)(iVar4 + 0x14) + fStack_70;
        fStack_6c = fStack_30 + fStack_6c + _DAT_008ccc68;
        if (*(short *)(*(int *)(in_ECX + 0x21c) + 0x22) == 0x1ae) {
          fStack_30 = fStack_54 * _DAT_008ccc6c;
          fStack_74 = fStack_5c * _DAT_008ccc6c + fStack_74;
          fStack_70 = fStack_58 * _DAT_008ccc6c + fStack_70;
          fStack_6c = fStack_30 + fStack_6c;
          iVar4 = FUN_00411990();
          uVar8 = FUN_0040fec0(auStack_38,iVar4 + 0x10,DAT_008ccca4);
          pfVar5 = (float *)FUN_0040fe90(auStack_44,DAT_008ccc70,uVar8);
          fStack_74 = fStack_74 + *pfVar5;
          fStack_70 = fStack_70 + pfVar5[1];
          fStack_6c = _DAT_008ccca0 * _DAT_008ccc74 + fStack_6c + pfVar5[2];
        }
        *pfVar3 = fStack_74;
        *(float *)(in_ECX + 0x1a0) = fStack_70;
        *(float *)(in_ECX + 0x1a4) = fStack_6c;
      }
      goto code_r0x005128d6;
    }
    if (*(int *)(iVar4 + 0x590) == 9) {
      if (*(int *)(iVar4 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
      }
      pfVar6 = *(float **)(iVar4 + 0x14);
      fStack_5c = *pfVar6;
      fStack_58 = pfVar6[1];
      fStack_54 = pfVar6[2];
      fStack_70 = 0.0;
      fStack_74 = 0.0;
      uStack_64 = 0;
      fStack_6c = 1.0;
      uStack_68 = 0;
      uStack_60 = 0x3f800000;
      pfVar6 = (float *)FUN_0059c730(auStack_38,in_ECX + 0x1b4,&fStack_5c);
      *pfVar5 = *pfVar6;
      *(float *)(in_ECX + 0x194) = pfVar6[1];
      *(float *)(in_ECX + 0x198) = pfVar6[2];
      FUN_0059c910();
      iVar4 = *(int *)(in_ECX + 0x21c);
      fStack_50 = (_DAT_008cc7dc - _DAT_008cc7e0) + fStack_50;
      if (*(int *)(iVar4 + 0x14) == 0) {
        pfVar6 = (float *)(iVar4 + 4);
      }
      else {
        pfVar6 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
      }
      *pfVar3 = *pfVar6;
      *(float *)(in_ECX + 0x1a0) = pfVar6[1];
      *(float *)(in_ECX + 0x1a4) = pfVar6[2];
      if (*(int *)(iVar4 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
      }
      pfVar6 = *(float **)(iVar4 + 0x14);
      fVar1 = pfVar6[1];
      fVar2 = pfVar6[2];
      *pfVar3 = fStack_50 * *pfVar6 + *pfVar3;
      *(float *)(in_ECX + 0x1a0) = fStack_50 * fVar1 + *(float *)(in_ECX + 0x1a0);
      *(float *)(in_ECX + 0x1a4) = fStack_50 * fVar2 + *(float *)(in_ECX + 0x1a4);
      *pfVar3 = fStack_4c * *pfVar5 + *pfVar3;
      *(float *)(in_ECX + 0x1a0) =
           fStack_4c * *(float *)(in_ECX + 0x194) + *(float *)(in_ECX + 0x1a0);
      *(float *)(in_ECX + 0x1a4) =
           fStack_4c * *(float *)(in_ECX + 0x198) + *(float *)(in_ECX + 0x1a4);
      fStack_30 = fStack_48 * *(float *)(in_ECX + 0x1bc);
      *pfVar3 = fStack_48 * *(float *)(in_ECX + 0x1b4) + *pfVar3;
      *(float *)(in_ECX + 0x1a0) =
           fStack_48 * *(float *)(in_ECX + 0x1b8) + *(float *)(in_ECX + 0x1a0);
      *(float *)(in_ECX + 0x1a4) = fStack_30 + *(float *)(in_ECX + 0x1a4);
      goto code_r0x005128d6;
    }
    if ((*(int *)(iVar4 + 0x590) == 6) &&
       (*(float *)(iVar4 + 0x44) * *pfVar5 +
        *(float *)(in_ECX + 0x194) * *(float *)(iVar4 + 0x48) +
        *(float *)(in_ECX + 0x198) * *(float *)(iVar4 + 0x4c) < 0.0)) {
      *pfVar5 = -*pfVar5;
      *(float *)(in_ECX + 0x194) = -*(float *)(in_ECX + 0x194);
      *(float *)(in_ECX + 0x198) = -*(float *)(in_ECX + 0x198);
    }
  }
  fStack_74 = 0.0;
  uStack_68 = 0;
  fStack_70 = 0.0;
  uStack_64 = 0;
  fStack_6c = 1.0;
  uStack_60 = 0x3f800000;
  pfVar3 = (float *)FUN_0059c730(auStack_38,pfVar5,&uStack_68);
  fStack_5c = *pfVar3;
  fStack_58 = pfVar3[1];
  fStack_54 = pfVar3[2];
  FUN_0059c910();
  puVar7 = (undefined4 *)FUN_0059c730(auStack_38,&fStack_5c,pfVar5);
  uStack_68 = *puVar7;
  uStack_64 = puVar7[1];
  uStack_60 = puVar7[2];
  FUN_0059c910();
code_r0x005128d6:
  FUN_0040a453();
  return;
}

