/*
 * Decompiled function
 * Entry address: 0x6dd130
 * Signature: undefined FUN_006dd130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050aed0 @ 0x50aed0 | (global)
 * CALLEE: FUN_00536bc0 @ 0x536bc0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00406d70 @ 0x406d70 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006dd130(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 *puVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_80;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  float fStack_10;
  float fStack_c;
  float fStack_4;
  
  fVar1 = *(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
          *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
          *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44);
  if (((((0.0025000002 < fVar1) && (0.0 < *(float *)(*(int *)(in_ECX + 0x14) + 0x28))) &&
       (cVar4 = FUN_0050aed0(), cVar4 == '\0')) && (cVar4 = FUN_00536bc0(), cVar4 != '\0')) &&
     ((cVar4 = *(char *)(in_ECX + 0x3ba), cVar4 != '\x01' || (((byte)DAT_00b7cb4c & 2) == 0)))) {
    puVar9 = (undefined4 *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      puVar9 = &DAT_00b6f02c;
    }
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar6 = in_ECX + 4;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x14) + 0x30;
    }
    FUN_0040fe60(&fStack_34,iVar6,puVar9);
    fStack_2c = 0.0;
    fVar10 = (float10)FUN_004082c0();
    if (fVar10 < (float10)80.0) {
      param_1 = SQRT(fVar1) * 0.075 * param_1;
      if (*(short *)(in_ECX + 0x22) == 0x1cc) {
        param_1 = param_1 * 3.0;
        if (0.5 < param_1) {
          param_1 = 0.5;
        }
      }
      else if (1.0 < param_1) {
        param_1 = 1.0;
      }
      if (0.15 < param_1) {
        fStack_80 = param_1 * 0.75;
        if ((cVar4 == '\x01') && (fStack_80 = fStack_80 + fStack_80, 1.0 <= fStack_80)) {
          fStack_80 = 1.0;
        }
        bVar5 = FUN_00821b40();
        if (0x3f < bVar5) {
          bVar5 = 0x40;
        }
        fVar1 = fStack_80 * 10.0;
        fVar11 = (float10)FUN_0041bd90(0x3f4ccccd,0x3f99999a);
        if (50.0 < (float)fVar10) {
          bVar5 = FUN_00821b40();
        }
        FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0x3f800000);
        fStack_10 = (float)bVar5 * 0.003921569;
        if (1.0 <= fStack_10) {
          fStack_10 = 1.0;
        }
        fStack_c = (fVar1 + 0.75) * 0.1;
        if (1.0 <= fStack_c) {
          fStack_c = 1.0;
        }
        fStack_4 = (float)(((float10)fStack_80 + (float10)fStack_80 + (float10)0.3) * fVar11) * 0.2;
        if (1.0 <= fStack_4) {
          fStack_4 = 1.0;
        }
        pfVar7 = (float *)FUN_00535300();
        fStack_40 = *pfVar7;
        fStack_3c = pfVar7[1];
        fStack_38 = pfVar7[2];
        iVar6 = FUN_00535300();
        fStack_34 = *(float *)(iVar6 + 0xc);
        fStack_30 = *(float *)(iVar6 + 0x10);
        fStack_2c = *(float *)(iVar6 + 0x14);
        fStack_80 = 0.7;
        fVar3 = 0.0;
        if (*(short *)(in_ECX + 0x22) == 0x1cc) {
          fStack_80 = DAT_008d3678;
          fVar3 = _DAT_008d3674;
        }
        fStack_70 = fStack_40 * fStack_80;
        fVar2 = fStack_30 * 0.5;
        fVar3 = fVar3 * fStack_38;
        fStack_6c = fVar2;
        fStack_68 = fVar3;
        pfVar7 = (float *)FUN_0059c890(&fStack_40,*(undefined4 *)(in_ECX + 0x14),&fStack_70);
        fStack_70 = *pfVar7;
        fStack_6c = pfVar7[1];
        fStack_68 = pfVar7[2];
        iVar6 = *(int *)(in_ECX + 0x14);
        fStack_40 = -*(float *)(iVar6 + 0x10);
        fStack_3c = -*(float *)(iVar6 + 0x14);
        fStack_38 = -*(float *)(iVar6 + 0x18);
        fVar10 = (float10)FUN_0041bd90(0x3f4ccccd,0x3f99999a);
        puVar9 = (undefined4 *)FUN_0040fec0(auStack_28,&fStack_40,(float)fVar10);
        uStack_58 = *puVar9;
        uVar8 = *(undefined4 *)(in_ECX + 0x14);
        uStack_54 = puVar9[1];
        uStack_50 = puVar9[2];
        fVar10 = (float10)FUN_0041bd90(0x3e99999a,0x3f333333);
        uVar8 = FUN_0040fec0(auStack_28,uVar8,(float)fVar10);
        FUN_00406d70(uVar8);
        iVar6 = *(int *)(in_ECX + 0x14);
        fVar10 = (float10)FUN_0041bd90(0x3f4ccccd,0x3f99999a);
        uVar8 = FUN_0040fec0(auStack_28,iVar6 + 0x20,(float)fVar10);
        FUN_00411a00(uVar8);
        FUN_0040fef0(fVar1);
        FUN_004aa440(&fStack_70,&uStack_58,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
        fStack_64 = fStack_34 * fStack_80;
        fStack_60 = fVar2;
        fStack_5c = fVar3;
        pfVar7 = (float *)FUN_0059c890(auStack_28,*(undefined4 *)(in_ECX + 0x14),&fStack_64);
        fStack_64 = *pfVar7;
        fStack_60 = pfVar7[1];
        fStack_5c = pfVar7[2];
        iVar6 = *(int *)(in_ECX + 0x14);
        fStack_34 = -*(float *)(iVar6 + 0x10);
        fStack_30 = -*(float *)(iVar6 + 0x14);
        fStack_2c = -*(float *)(iVar6 + 0x18);
        fVar10 = (float10)FUN_0041bd90(0x3f4ccccd,0x3f99999a);
        puVar9 = (undefined4 *)FUN_0040fec0(auStack_28,&fStack_34,(float)fVar10);
        uStack_4c = *puVar9;
        uVar8 = *(undefined4 *)(in_ECX + 0x14);
        uStack_48 = puVar9[1];
        uStack_44 = puVar9[2];
        fVar10 = (float10)FUN_0041bd90(0x3e99999a,0x3f333333);
        uVar8 = FUN_0040fec0(auStack_28,uVar8,(float)fVar10);
        FUN_00411a00(uVar8);
        iVar6 = *(int *)(in_ECX + 0x14);
        fVar10 = (float10)FUN_0041bd90(0x3f4ccccd,0x3f99999a);
        uVar8 = FUN_0040fec0(auStack_28,iVar6 + 0x20,(float)fVar10);
        FUN_00411a00(uVar8);
        FUN_0040fef0(fVar1);
        FUN_004aa440(&fStack_64,&uStack_4c,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
        return;
      }
    }
  }
  return;
}

