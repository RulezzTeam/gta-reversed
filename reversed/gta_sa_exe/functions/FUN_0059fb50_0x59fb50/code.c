/*
 * Decompiled function
 * Entry address: 0x59fb50
 * Signature: undefined FUN_0059fb50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004ab270 @ 0x4ab270 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0059fb50(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int in_ECX;
  undefined4 *puVar11;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined4 auStack_38 [14];
  
  pfVar9 = *(float **)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[2];
  fStack_5c = pfVar9[3];
  fStack_58 = pfVar9[4];
  fStack_54 = pfVar9[5];
  fVar4 = fStack_54 - fVar3;
  fVar5 = fStack_58 - fVar2;
  fVar6 = fStack_5c - fVar1;
  iVar7 = FUN_00821b40();
  if (0 < iVar7) {
    do {
      iVar8 = _rand();
      fStack_5c = (float)iVar8 * 3.051851e-05 * fVar6 + fVar1;
      iVar8 = _rand();
      fStack_58 = (float)iVar8 * 3.051851e-05 * fVar5 + fVar2;
      iVar8 = _rand();
      fStack_54 = (float)iVar8 * 3.051851e-05 * fVar4 + fVar3;
      pfVar9 = (float *)FUN_0059c890(auStack_44,*(undefined4 *)(in_ECX + 0x14),&fStack_5c);
      fStack_5c = *pfVar9;
      fStack_58 = pfVar9[1];
      fStack_54 = pfVar9[2];
      FUN_004ab270();
      puVar10 = (undefined4 *)FUN_004ab290(0,0,0,0x3f800000,0x3f800000,0x3f800000,0x3ecccccd);
      puVar11 = auStack_38;
      for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0x3ca3d70a;
      FUN_004aa440(&fStack_5c,&uStack_50,0,auStack_38,0xbf800000,0x3f99999a,0x3f19999a,0);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}

