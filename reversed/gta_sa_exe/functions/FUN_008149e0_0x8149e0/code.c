/*
 * Decompiled function
 * Entry address: 0x8149e0
 * Signature: undefined FUN_008149e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fa4f0 @ 0x7fa4f0 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007edd60 @ 0x7edd60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007eddc0 @ 0x7eddc0 | (global)
 * CALLEE: FUN_007551f0 @ 0x7551f0 | (global)
 * CALLEE: FUN_007555e0 @ 0x7555e0 | (global)
 * CALLEE: FUN_007edb90 @ 0x7edb90 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: ushort | ushort
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97b24 | DAT_00c97b24 | read | type:— | value:../../data/globals/DAT_00c97b24/code.c | xrefs:../../data/globals/DAT_00c97b24/references.md
 */

undefined4 FUN_008149e0(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float unaff_EBX;
  float fVar14;
  float unaff_ESI;
  int iVar15;
  uint uVar16;
  float unaff_EDI;
  undefined4 *puVar17;
  uint uVar18;
  float fVar19;
  bool bVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  int unaff_retaddr;
  uint uVar25;
  float fVar26;
  int iVar27;
  float fVar28;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  uint uStack_1b8;
  int iStack_1b4;
  float fStack_1b0;
  int iStack_1ac;
  undefined4 *puStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 *puStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  int iStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  int aiStack_130 [2];
  float fStack_128;
  float fStack_120;
  ushort auStack_11c [2];
  byte abStack_118 [8];
  undefined1 auStack_110 [144];
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [36];
  int iStack_1c;
  int iStack_14;
  int iStack_8;
  float *pfStack_4;
  
  piVar4 = *(int **)(DAT_00c9ab74 + *(int *)(param_2 + 8));
  fStack_190 = (float)piVar4[4] * (float)piVar4[3];
  iVar8 = *piVar4;
  if (iVar8 == 0) {
    iVar8 = *(int *)(*DAT_00c97b24 + 4);
  }
  FUN_007fa4f0(0x100,auStack_40);
  FUN_007f2070(auStack_80,auStack_40);
  for (puVar10 = *(undefined4 **)(iVar8 + 0x90); puVar10 != (undefined4 *)(iVar8 + 0x90);
      puVar10 = (undefined4 *)*puVar10) {
    if (*(char *)(puVar10 + -2) == '\x03') {
      if ((puVar10 != (undefined4 *)&DAT_00000008) &&
         (((cVar1 = *(char *)((int)puVar10 + -7), cVar1 == '\x01' || (cVar1 == -0x7f)) ||
          (cVar1 == -0x7e)))) {
        iVar8 = FUN_007f0990(iVar8);
        fStack_170 = -*(float *)(iVar8 + 0x20);
        fStack_16c = -*(float *)(iVar8 + 0x24);
        fStack_168 = -*(float *)(iVar8 + 0x28);
        FUN_007eddc0(aiStack_130,&fStack_170,auStack_80);
        goto LAB_00814a85;
      }
      break;
    }
  }
  iVar8 = FUN_007f0990(iVar8);
  FUN_007edd60(aiStack_130,iVar8 + 0x30,auStack_80);
LAB_00814a85:
  (**(code **)(**(int **)(param_1 + 0x34) + 0x10))
            (*(int **)(param_1 + 0x34),auStack_110,&fStack_1f0);
  fVar26 = 0.0;
  do {
    piVar9 = (int *)(((int)fVar26 + 1) * 0x10 + param_1);
    aiStack_130[(int)fVar26] = 0;
    piVar4 = (int *)*piVar9;
    if ((piVar4 != (int *)0x0) && ((*(ushort *)(piVar9 + 3) & 0xff6) != 0)) {
      (**(code **)(*piVar4 + 0x2c))
                (piVar4,(int)pfStack_4[1] * piVar9[2] + piVar9[1],(int)pfStack_4[6] * piVar9[2],
                 aiStack_130 + (int)fVar26,0x800);
    }
    pfVar13 = pfStack_4;
    fVar26 = (float)((int)fVar26 + 1);
  } while ((int)fVar26 < 2);
  iVar8 = 0;
  while ((abStack_118[iVar8 * 8 + 2] != 0 || (abStack_118[iVar8 * 8 + 3] != 0))) {
    iVar8 = iVar8 + 1;
  }
  iStack_1ac = (uint)*(ushort *)(abStack_118 + iVar8 * 8 + -2) + aiStack_130[auStack_11c[iVar8 * 4]]
  ;
  uStack_1b8 = (uint)abStack_118[iVar8 * 8];
  fStack_1d4 = *(float *)((uint)auStack_11c[iVar8 * 4] * 0x10 + 0x18 + param_1);
  for (iVar8 = 0;
      ((abStack_118[iVar8 * 8 + 2] != 3 || (abStack_118[iVar8 * 8 + 3] != 0)) &&
      (abStack_118[iVar8 * 8] != 0x11)); iVar8 = iVar8 + 1) {
  }
  if (abStack_118[iVar8 * 8] == 0x11) {
    fStack_1b0 = 0.0;
  }
  else {
    fStack_190 = (float)(uint)abStack_118[iVar8 * 8];
    fStack_1b0 = (float)((uint)*(ushort *)(abStack_118 + iVar8 * 8 + -2) +
                        aiStack_130[auStack_11c[iVar8 * 4]]);
    fStack_198 = *(float *)((uint)auStack_11c[iVar8 * 4] * 0x10 + 0x18 + param_1);
  }
  fVar19 = fStack_1b0;
  for (iVar8 = 0;
      ((abStack_118[iVar8 * 8 + 2] != 10 || (abStack_118[iVar8 * 8 + 3] != 0)) &&
      (abStack_118[iVar8 * 8] != 0x11)); iVar8 = iVar8 + 1) {
  }
  if (abStack_118[iVar8 * 8] == 0x11) {
    fStack_170 = 0.0;
  }
  else {
    fStack_170 = (float)((uint)*(ushort *)(abStack_118 + iVar8 * 8 + -2) +
                        aiStack_130[auStack_11c[iVar8 * 4]]);
    fStack_148 = *(float *)((uint)auStack_11c[iVar8 * 4] * 0x10 + 0x18 + param_1);
  }
  iVar8 = 0;
  while ((abStack_118[iVar8 * 8 + 2] != 5 || (abStack_118[iVar8 * 8 + 3] != 0))) {
    iVar8 = iVar8 + 1;
  }
  iVar12 = (uint)*(ushort *)(abStack_118 + iVar8 * 8 + -2) + aiStack_130[auStack_11c[iVar8 * 4]];
  iStack_1b4 = *(int *)((uint)auStack_11c[iVar8 * 4] * 0x10 + 0x18 + param_1);
  fStack_1bc = (float)(uint)abStack_118[iVar8 * 8];
  for (iVar8 = 0;
      ((abStack_118[iVar8 * 8 + 2] != 6 || (abStack_118[iVar8 * 8 + 3] != 0)) &&
      (abStack_118[iVar8 * 8] != 0x11)); iVar8 = iVar8 + 1) {
  }
  iStack_180 = iVar12;
  if (abStack_118[iVar8 * 8] != 0x11) {
    puStack_194 = (undefined4 *)(uint)abStack_118[iVar8 * 8];
    iVar15 = (uint)*(ushort *)(abStack_118 + iVar8 * 8 + -2) + aiStack_130[auStack_11c[iVar8 * 4]];
    iVar8 = *(int *)((uint)auStack_11c[iVar8 * 4] * 0x10 + 0x18 + param_1);
    if (iVar15 != 0) {
      iVar27 = 0;
      fStack_16c = pfStack_4[6];
      if (0 < (int)fStack_16c) {
        do {
          if (uStack_1b8 == 2) {
            pfVar13 = (float *)((int)fStack_1d4 * iVar27 + iStack_1ac);
            fStack_1e0 = *pfVar13;
            fStack_1dc = pfVar13[1];
            fStack_1d8 = pfVar13[2];
          }
          else {
            FUN_007551f0(uStack_1b8,&fStack_1e0,(int)fStack_1d4 * iVar27 + iStack_1ac);
          }
          if (fStack_1bc == 1.4013e-45) {
            fStack_1d0 = *(float *)(iStack_1b4 * iVar27 + iVar12);
            fStack_1cc = *(float *)(iStack_1b4 * iVar27 + 4 + iVar12);
          }
          else {
            FUN_007555e0(fStack_1bc,&fStack_1d0,iStack_1b4 * iVar27 + iVar12);
          }
          if (fVar19 == 0.0) {
            unaff_EBX = 0.0;
            unaff_ESI = 0.0;
            fStack_1f0 = 0.0;
          }
          else if (fStack_190 == 2.8026e-45) {
            pfVar13 = (float *)((int)fStack_198 * iVar27 + (int)fVar19);
            unaff_EBX = *pfVar13;
            unaff_ESI = pfVar13[1];
            fStack_1f0 = pfVar13[2];
          }
          else {
            FUN_007551f0(fStack_190,&stack0xfffffe08,(int)fStack_198 * iVar27 + (int)fVar19);
          }
          if (puStack_194 == (undefined4 *)0x2) {
            pfVar13 = (float *)(iVar8 * iVar27 + iVar15);
            fStack_1ec = *pfVar13;
            fStack_1e8 = pfVar13[1];
            fStack_1e4 = pfVar13[2];
          }
          else {
            FUN_007551f0(puStack_194,&fStack_1ec,iVar8 * iVar27 + iVar15);
          }
          fStack_1c8 = fStack_13c - fStack_1e0;
          fStack_1c4 = fStack_138 - fStack_1dc;
          fStack_1c0 = fStack_134 - fStack_1d8;
          fVar21 = (float10)FUN_007edb90(fStack_1c0 * fStack_1c0 +
                                         fStack_1c8 * fStack_1c8 + fStack_1c4 * fStack_1c4);
          fStack_120 = fStack_1ec * unaff_ESI - fStack_1e8 * unaff_EBX;
          fStack_1a4 = (float)((float10)fStack_1e4 * fVar21 * (float10)fStack_1c0 +
                              (float10)fStack_1ec * (float10)fStack_1c8 * fVar21 +
                              (float10)fStack_1e8 * fVar21 * (float10)fStack_1c4);
          pfVar13 = (float *)(unaff_retaddr + iVar27 * 0x2c);
          *pfVar13 = fStack_1e0;
          pfVar13[1] = fStack_1dc;
          pfVar13[2] = fStack_1d8;
          fStack_1a0 = (float)((float10)fStack_120 * fVar21 * (float10)fStack_1c0 +
                              ((float10)fStack_1e8 * (float10)fStack_1f0 -
                              (float10)fStack_1e4 * (float10)unaff_ESI) *
                              (float10)fStack_1c8 * fVar21 +
                              ((float10)fStack_1e4 * (float10)unaff_EBX -
                              (float10)fStack_1ec * (float10)fStack_1f0) *
                              fVar21 * (float10)fStack_1c4);
          if (fVar19 == 0.0) {
            fVar26 = 0.0;
            pfVar13[3] = 0.0;
            pfVar13[4] = 0.0;
          }
          else {
            pfVar13[3] = unaff_EBX;
            pfVar13[4] = unaff_ESI;
            fVar26 = fStack_1f0;
          }
          pfVar13[5] = fVar26;
          if (fStack_170 == 0.0) {
            pfVar13[6] = -NAN;
          }
          else {
            pfVar13[6] = *(float *)((int)fStack_148 * iVar27 + (int)fStack_170);
          }
          pfVar13[7] = fStack_1d0;
          pfVar13[8] = fStack_1cc;
          pfVar13[9] = fStack_1a4 * fStack_19c + fStack_1d0;
          pfVar13[10] = fStack_1a0 * fStack_19c + fStack_1cc;
          iVar27 = iVar27 + 1;
        } while (iVar27 < (int)fStack_16c);
      }
      goto LAB_00815bd7;
    }
  }
  if (*(int *)(param_1 + 8) == 0) {
    fVar28 = 0.0;
    fVar14 = pfStack_4[6];
    fVar26 = fVar14;
    fVar19 = fVar14;
    fStack_1a4 = fVar14;
    if (0 < (int)fVar14) {
      do {
        if (*(int *)(iStack_8 + 0xc) == 4) {
          iVar8 = ((int)fVar28 / 3) * 3;
          fVar26 = (float)(((int)fVar28 + 1) % 3 + iVar8);
          fVar19 = (float)(((int)fVar28 + 2) % 3 + iVar8);
          fVar14 = fVar28;
          iVar12 = iStack_180;
        }
        else if (*(int *)(iStack_8 + 0xc) == 5) {
          if ((int)fVar28 < 2) {
            uVar11 = (uint)fVar28 & 0x80000001;
            bVar20 = uVar11 == 0;
            if ((int)uVar11 < 0) {
              bVar20 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (bVar20) {
              fVar26 = (float)((int)fVar28 + 1);
              fVar19 = (float)((int)fVar28 + 2);
              fVar14 = fVar28;
            }
            else {
              fVar26 = (float)((int)fVar28 + 2);
              fVar19 = (float)((int)fVar28 + 1);
              fVar14 = fVar28;
            }
          }
          else {
            uVar11 = (uint)fVar28 & 0x80000001;
            bVar20 = uVar11 == 0;
            if ((int)uVar11 < 0) {
              bVar20 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (bVar20) {
              fVar26 = (float)((int)fVar28 + -2);
              fVar19 = (float)((int)fVar28 + -1);
              fVar14 = fVar28;
            }
            else {
              fVar26 = (float)((int)fVar28 + -1);
              fVar19 = (float)((int)fVar28 + -2);
              fVar14 = fVar28;
            }
          }
        }
        if (uStack_1b8 == 2) {
          pfVar13 = (float *)((int)fVar14 * (int)fStack_1d4 + iStack_1ac);
          fStack_1e0 = *pfVar13;
          fStack_1dc = pfVar13[1];
          fStack_1d8 = pfVar13[2];
          pfVar13 = (float *)((int)fVar26 * (int)fStack_1d4 + iStack_1ac);
          fStack_168 = *pfVar13;
          fStack_164 = pfVar13[1];
          fStack_160 = pfVar13[2];
          pfVar13 = (float *)((int)fVar19 * (int)fStack_1d4 + iStack_1ac);
          fStack_15c = *pfVar13;
          fStack_158 = pfVar13[1];
          fStack_154 = pfVar13[2];
        }
        else {
          FUN_007551f0(uStack_1b8,&fStack_1e0,(int)fVar14 * (int)fStack_1d4 + iStack_1ac);
          FUN_007551f0(uStack_1b8,&fStack_168,(int)fVar26 * (int)fStack_1d4 + iStack_1ac);
          FUN_007551f0(uStack_1b8,&fStack_15c,(int)fVar19 * (int)fStack_1d4 + iStack_1ac);
        }
        if (fStack_1bc == 1.4013e-45) {
          fStack_1d0 = *(float *)((int)fVar14 * iStack_1b4 + iVar12);
          fStack_1cc = *(float *)((int)fVar14 * iStack_1b4 + 4 + iVar12);
          fStack_150 = *(float *)((int)fVar26 * iStack_1b4 + iVar12);
          fStack_14c = *(float *)((int)fVar26 * iStack_1b4 + 4 + iVar12);
          uStack_144 = *(undefined4 *)((int)fVar19 * iStack_1b4 + iVar12);
          fStack_140 = *(float *)((int)fVar19 * iStack_1b4 + 4 + iVar12);
        }
        else {
          FUN_007555e0(fStack_1bc,&fStack_1d0,(int)fVar14 * iStack_1b4 + iVar12);
          FUN_007555e0(fStack_1bc,&fStack_150,(int)fVar26 * iStack_1b4 + iVar12);
          FUN_007555e0(fStack_1bc,&uStack_144,(int)fVar19 * iStack_1b4 + iVar12);
        }
        if (fStack_1b0 == 0.0) {
          fStack_1ec = 0.0;
          fStack_1e8 = 0.0;
          fStack_1e4 = 0.0;
        }
        else if (fStack_190 == 2.8026e-45) {
          pfVar13 = (float *)((int)fVar14 * (int)fStack_198 + (int)fStack_1b0);
          fStack_1ec = *pfVar13;
          fStack_1e8 = pfVar13[1];
          fStack_1e4 = pfVar13[2];
        }
        else {
          FUN_007551f0(fStack_190,&fStack_1ec,(int)fVar14 * (int)fStack_198 + (int)fStack_1b0);
        }
        fVar5 = fStack_13c - fStack_1e0;
        fVar6 = fStack_138 - fStack_1dc;
        fStack_1f0 = fStack_134 - fStack_1d8;
        fVar21 = (float10)FUN_007edb90(fStack_1f0 * fStack_1f0 + fVar5 * fVar5 + fVar6 * fVar6);
        fStack_1f0 = (float)(fVar21 * (float10)fStack_1f0);
        fStack_120 = fStack_160 - fStack_1d8;
        fStack_18c = fStack_15c - fStack_1e0;
        puStack_1a8 = (undefined4 *)(fStack_140 - fStack_1cc);
        fStack_128 = (fStack_168 - fStack_1e0) * (float)puStack_1a8;
        fVar7 = fStack_14c - fStack_1cc;
        fStack_188 = (fStack_158 - fStack_1dc) * fVar7;
        fStack_184 = (fStack_154 - fStack_1d8) * fVar7;
        fStack_1c8 = fStack_128 - fStack_18c * fVar7;
        fStack_1c4 = (fStack_164 - fStack_1dc) * (float)puStack_1a8 - fStack_188;
        fStack_1c0 = fStack_120 * (float)puStack_1a8 - fStack_184;
        fVar24 = (float10)FUN_007edb90(fStack_1c0 * fStack_1c0 +
                                       fStack_1c8 * fStack_1c8 + fStack_1c4 * fStack_1c4);
        fVar23 = (float10)fStack_1c8 * fVar24;
        fVar22 = (float10)fStack_1c4 * fVar24;
        fVar24 = (float10)fStack_1c0 * fVar24;
        fStack_17c = (float)(fVar22 * (float10)fStack_1e4 - fVar24 * (float10)fStack_1e8);
        fStack_178 = (float)((float10)fStack_1ec * fVar24 - fVar23 * (float10)fStack_1e4);
        fStack_174 = (float)(fVar23 * (float10)fStack_1e8 - fVar22 * (float10)fStack_1ec);
        pfVar13 = (float *)(unaff_retaddr + (int)fVar14 * 0x2c);
        *pfVar13 = fStack_1e0;
        pfVar13[1] = fStack_1dc;
        pfVar13[2] = fStack_1d8;
        if (fStack_1b0 == 0.0) {
          pfVar13[3] = 0.0;
          pfVar13[4] = 0.0;
          pfVar13[5] = 0.0;
        }
        else {
          pfVar13[3] = fStack_1ec;
          pfVar13[4] = fStack_1e8;
          pfVar13[5] = fStack_1e4;
        }
        if (fStack_170 == 0.0) {
          pfVar13[6] = -NAN;
        }
        else {
          pfVar13[6] = *(float *)((int)fVar14 * (int)fStack_148 + (int)fStack_170);
        }
        pfVar13[7] = fStack_1d0;
        pfVar13[8] = fStack_1cc;
        pfVar13[9] = (float)((float10)fStack_1d0 -
                            (fVar24 * (float10)fStack_1f0 +
                            fVar23 * (float10)(float)((float10)fVar5 * fVar21) +
                            fVar22 * (float10)(float)((float10)fVar6 * fVar21)) *
                            (float10)fStack_19c);
        pfVar13[10] = fStack_1cc -
                      (fStack_174 * fStack_1f0 +
                      fStack_17c * (float)((float10)fVar5 * fVar21) +
                      fStack_178 * (float)((float10)fVar6 * fVar21)) * fStack_19c;
        fVar28 = (float)((int)fVar28 + 1);
      } while ((int)fVar28 < (int)fStack_1a4);
    }
  }
  else {
    puVar10 = (undefined4 *)(*(code *)DAT_00c97b24[0x4d])(pfStack_4[6],0x30120);
    fVar19 = pfVar13[6];
    puVar17 = puVar10;
    for (uVar11 = (uint)fVar19 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *puVar17 = 0;
      puVar17 = puVar17 + 1;
    }
    for (uVar11 = (uint)fVar19 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined1 *)puVar17 = 0;
      puVar17 = (undefined4 *)((int)puVar17 + 1);
    }
    fVar19 = *pfVar13;
    fStack_1a4 = fVar19;
    puStack_194 = puVar10;
    (**(code **)(**(int **)(param_1 + 8) + 0x2c))
              (*(int **)(param_1 + 8),(int)pfStack_4[7] * 2,(int)fVar19 * 2,&fStack_16c,0x800);
    uVar25 = 0;
    iVar8 = iStack_180;
    uVar11 = uStack_1b8;
    uVar16 = uStack_1b8;
    uVar18 = uStack_1b8;
    if (0 < (int)fVar19) {
      do {
        fVar19 = fStack_1c0;
        if (*(char *)((uint)*(ushort *)(iVar8 + uVar25 * 2) + (int)puStack_1a8) == '\0') {
          if (*(int *)(iStack_1c + 0xc) == 4) {
            uVar2 = *(ushort *)(iVar8 + uVar25 * 2);
            iVar15 = ((int)uVar25 / 3) * 3;
            uVar3 = *(ushort *)(iVar8 + ((int)(uVar25 + 1) % 3 + iVar15) * 2);
            iVar15 = (int)(uVar25 + 2) % 3 + iVar15;
LAB_0081519b:
            uVar18 = (uint)uVar3;
            uVar16 = (uint)uVar2;
            uVar11 = (uint)*(ushort *)(iVar8 + iVar15 * 2);
          }
          else if (*(int *)(iStack_1c + 0xc) == 5) {
            if ((int)uVar25 < 2) {
              uVar11 = uVar25 & 0x80000001;
              bVar20 = uVar11 == 0;
              if ((int)uVar11 < 0) {
                bVar20 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
              }
              if (bVar20) {
                iVar12 = uVar25 + 1;
                iVar15 = uVar25 + 2;
              }
              else {
                iVar12 = uVar25 + 2;
                iVar15 = uVar25 + 1;
              }
            }
            else {
              uVar11 = uVar25 & 0x80000001;
              bVar20 = uVar11 == 0;
              if ((int)uVar11 < 0) {
                bVar20 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
              }
              if (bVar20) {
                iVar12 = uVar25 - 2;
                iVar15 = uVar25 - 1;
              }
              else {
                iVar12 = uVar25 - 1;
                iVar15 = uVar25 - 2;
              }
            }
            uVar2 = *(ushort *)(iVar8 + uVar25 * 2);
            uVar3 = *(ushort *)(iVar8 + iVar12 * 2);
            goto LAB_0081519b;
          }
          if (fStack_1cc == 2.8026e-45) {
            pfVar13 = (float *)(uVar16 * (int)fStack_1e8 + (int)fStack_1c0);
            unaff_ESI = *pfVar13;
            fStack_1f0 = pfVar13[1];
            fStack_1ec = pfVar13[2];
            pfVar13 = (float *)(uVar18 * (int)fStack_1e8 + (int)fStack_1c0);
            fStack_17c = *pfVar13;
            fStack_178 = pfVar13[1];
            fStack_174 = pfVar13[2];
            pfVar13 = (float *)(uVar11 * (int)fStack_1e8 + (int)fStack_1c0);
            fStack_170 = *pfVar13;
            fStack_16c = pfVar13[1];
            fStack_168 = pfVar13[2];
          }
          else {
            FUN_007551f0(fStack_1cc,&stack0xfffffe0c,uVar16 * (int)fStack_1e8 + (int)fStack_1c0);
            FUN_007551f0(fStack_1cc,&fStack_17c,uVar18 * (int)fStack_1e8 + (int)fVar19);
            FUN_007551f0(fStack_1cc,&fStack_170,uVar11 * (int)fStack_1e8 + (int)fVar19);
          }
          puVar10 = puStack_194;
          if (fStack_1d0 == 1.4013e-45) {
            fStack_1e4 = *(float *)(uVar16 * (int)fStack_1c8 + (int)puStack_194);
            fStack_1e0 = *(float *)(uVar16 * (int)fStack_1c8 + 4 + (int)puStack_194);
            fStack_164 = *(float *)(uVar18 * (int)fStack_1c8 + (int)puStack_194);
            fStack_160 = *(float *)(uVar18 * (int)fStack_1c8 + 4 + (int)puStack_194);
            fStack_158 = *(float *)(uVar11 * (int)fStack_1c8 + (int)puStack_194);
            fStack_154 = *(float *)(uVar11 * (int)fStack_1c8 + 4 + (int)puStack_194);
          }
          else {
            FUN_007555e0(fStack_1d0,&fStack_1e4,
                         (undefined4 *)(uVar16 * (int)fStack_1c8 + (int)puStack_194));
            FUN_007555e0(fStack_1d0,&fStack_164,
                         (undefined4 *)(uVar18 * (int)fStack_1c8 + (int)puVar10));
            FUN_007555e0(fStack_1d0,&fStack_158,
                         (undefined4 *)(uVar11 * (int)fStack_1c8 + (int)puVar10));
          }
          if (fStack_1c4 == 0.0) {
            unaff_EDI = 0.0;
            fVar26 = 0.0;
            unaff_EBX = 0.0;
          }
          else if (fStack_1a4 == 2.8026e-45) {
            pfVar13 = (float *)(uVar16 * iStack_1ac + (int)fStack_1c4);
            unaff_EDI = *pfVar13;
            fVar26 = pfVar13[1];
            unaff_EBX = pfVar13[2];
          }
          else {
            FUN_007551f0(fStack_1a4,&stack0xfffffe00,uVar16 * iStack_1ac + (int)fStack_1c4);
          }
          fVar19 = fStack_150 - unaff_ESI;
          fVar14 = fStack_14c - fStack_1f0;
          fVar28 = fStack_148 - fStack_1ec;
          fVar21 = (float10)FUN_007edb90(fVar28 * fVar28 + fVar19 * fVar19 + fVar14 * fVar14);
          fVar19 = (float)((float10)fVar19 * fVar21);
          fVar14 = (float)((float10)fVar14 * fVar21);
          fVar28 = (float)(fVar21 * (float10)fVar28);
          fStack_134 = fStack_174 - fStack_1ec;
          fStack_1a0 = fStack_170 - unaff_ESI;
          fStack_1bc = fStack_154 - fStack_1e0;
          fStack_13c = (fStack_17c - unaff_ESI) * fStack_1bc;
          fVar5 = fStack_160 - fStack_1e0;
          fStack_19c = (fStack_16c - fStack_1f0) * fVar5;
          fStack_198 = (fStack_168 - fStack_1ec) * fVar5;
          fStack_1dc = fStack_13c - fStack_1a0 * fVar5;
          fStack_1d8 = (fStack_178 - fStack_1f0) * fStack_1bc - fStack_19c;
          fStack_1d4 = fStack_134 * fStack_1bc - fStack_198;
          fVar22 = (float10)FUN_007edb90(fStack_1d4 * fStack_1d4 +
                                         fStack_1dc * fStack_1dc + fStack_1d8 * fStack_1d8);
          fVar21 = (float10)fStack_1dc * fVar22;
          fVar23 = (float10)fStack_1d8 * fVar22;
          fVar22 = (float10)fStack_1d4 * fVar22;
          fStack_190 = (float)(fVar23 * (float10)unaff_EBX - fVar22 * (float10)fVar26);
          fStack_18c = (float)((float10)unaff_EDI * fVar22 - fVar21 * (float10)unaff_EBX);
          fStack_188 = (float)(fVar21 * (float10)fVar26 - fVar23 * (float10)unaff_EDI);
          pfVar13 = (float *)(iStack_14 + uVar16 * 0x2c);
          *pfVar13 = unaff_ESI;
          pfVar13[1] = fStack_1f0;
          pfVar13[2] = fStack_1ec;
          if (fStack_1c4 == 0.0) {
            pfVar13[3] = 0.0;
            pfVar13[4] = 0.0;
            pfVar13[5] = 0.0;
          }
          else {
            pfVar13[3] = unaff_EDI;
            pfVar13[4] = fVar26;
            pfVar13[5] = unaff_EBX;
          }
          if (fStack_184 == 0.0) {
            pfVar13[6] = -NAN;
          }
          else {
            pfVar13[6] = *(float *)(uVar16 * (int)fStack_15c + (int)fStack_184);
          }
          pfVar13[7] = fStack_1e4;
          pfVar13[8] = fStack_1e0;
          pfVar13[9] = (float)((float10)fStack_1e4 -
                              (fVar22 * (float10)fVar28 +
                              fVar21 * (float10)fVar19 + fVar23 * (float10)fVar14) *
                              (float10)fStack_1b0);
          pfVar13[10] = fStack_1e0 -
                        (fStack_188 * fVar28 + fStack_190 * fVar19 + fStack_18c * fVar14) *
                        fStack_1b0;
          *(undefined1 *)(uVar16 + (int)puStack_1a8) = 1;
          iVar8 = iStack_180;
        }
        uVar25 = uVar25 + 1;
        puVar10 = puStack_1a8;
        param_1 = iStack_1c;
      } while ((int)uVar25 < (int)uStack_1b8);
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x30))(*(int **)(param_1 + 8));
    (*(code *)DAT_00c97b24[0x4e])(puVar10);
  }
LAB_00815bd7:
  iVar8 = 0;
  do {
    if (aiStack_130[iVar8] != 0) {
      piVar4 = *(int **)((iVar8 + 1) * 0x10 + iStack_8);
      (**(code **)(*piVar4 + 0x30))(piVar4);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  return 1;
}

