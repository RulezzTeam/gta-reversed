/*
 * Decompiled function
 * Entry address: 0x596930
 * Signature: undefined FUN_00596930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * CALLEE: FUN_00593120 @ 0x593120 | (global)
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005934e0 @ 0x5934e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float[3] | float[3
 * TYPE: uint * | uint
 * TYPE: float * | float
 * TYPE: undefined1 * | undefined1
 * TYPE: float[2] | float[2
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 */

void FUN_00596930(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined2 uVar12;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  float fVar17;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  int iStack_2f0;
  float afStack_2ec [3];
  int iStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 *puStack_2c8;
  float *pfStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  uint *puStack_290;
  int *piStack_28c;
  float fStack_288;
  float fStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int iStack_270;
  float afStack_26c [2];
  uint uStack_264;
  int iStack_260;
  uint uStack_25c;
  undefined1 *puStack_258;
  undefined1 *puStack_254;
  int iStack_250;
  undefined1 *puStack_24c;
  undefined1 *puStack_248;
  uint uStack_244;
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  uint uStack_210;
  undefined1 auStack_20c [36];
  undefined4 auStack_1e8 [32];
  float afStack_168 [89];
  
  iVar5 = *(int *)(in_ECX + 0x14);
  puStack_248 = (undefined1 *)
                CONCAT22((short)((uint)in_ECX >> 0x10),(short)*(char *)(in_ECX + 0x791));
  uStack_244 = (uint)*(byte *)(iVar5 + 0x1f);
  iVar15 = *(byte *)(iVar5 + 2) - 1;
  puStack_24c = (undefined1 *)0x7;
  uVar14 = *(byte *)(iVar5 + 3) - 1;
  iStack_250 = 4;
  puStack_254 = (undefined1 *)0x59697d;
  uVar4 = FUN_005911e0();
  uStack_244 = 0;
  puStack_248 = auStack_214;
  puStack_24c = auStack_21c;
  iStack_250 = 1;
  puStack_254 = (undefined1 *)0x1;
  puStack_258 = (undefined1 *)0x0;
  iStack_260 = 0;
  afStack_26c[1] = 8.211245e-39;
  uStack_264 = uVar4;
  uStack_25c = uVar14;
  FUN_00592aa0();
  uStack_244 = 0;
  puStack_248 = auStack_214;
  puStack_24c = auStack_21c;
  iStack_250 = 0;
  puStack_254 = (undefined1 *)0x1;
  puStack_258 = (undefined1 *)0x0;
  afStack_26c[1] = 8.211297e-39;
  uStack_264 = uVar4;
  iStack_260 = iVar15;
  uStack_25c = uVar14;
  FUN_00592aa0();
  iVar5 = *(int *)(in_ECX + 0x14);
  cVar3 = *(char *)(iVar5 + 7);
  if (*(char *)(iVar5 + 7) <= *(char *)(iVar5 + 0xd)) {
    cVar3 = *(char *)(iVar5 + 0xd);
  }
  uVar13 = (cVar3 < 1) - 1 & (int)cVar3;
  cVar3 = *(char *)(iVar5 + 9);
  if (*(char *)(iVar5 + 9) <= *(char *)(iVar5 + 0xf)) {
    cVar3 = *(char *)(iVar5 + 0xf);
  }
  uVar11 = (cVar3 < 1) - 1 & (int)cVar3;
  if ((int)uVar11 < 1) {
    if ((int)uVar13 < 1) {
      puStack_248 = (undefined1 *)0x0;
      puStack_24c = (undefined1 *)0x596a2b;
      uStack_244 = uVar14;
      uVar13 = FUN_00407180();
      iStack_250 = 0;
      puStack_254 = (undefined1 *)0x596a35;
      puStack_24c = (undefined1 *)uVar14;
      uStack_210 = FUN_00407180();
      uVar11 = extraout_ECX;
    }
    else {
      uStack_210 = 0;
    }
LAB_00596a3c:
    if (0 < (int)uVar13) {
      uStack_244 = 0;
      puStack_248 = (undefined1 *)0x2;
      iStack_250 = 1;
      puStack_254 = (undefined1 *)0x0;
      puStack_258 = (undefined1 *)0x0;
      uStack_25c = 0x596a52;
      puStack_24c = (undefined1 *)uVar13;
      FUN_00591700();
      uVar11 = extraout_ECX_00;
    }
  }
  else {
    uStack_210 = uVar11;
    if (0 < (int)uVar13) goto LAB_00596a3c;
    uVar13 = 0;
  }
  uVar14 = uStack_210;
  uVar12 = (undefined2)(uVar11 >> 0x10);
  if (0 < (int)uStack_210) {
    uStack_244 = 0;
    puStack_248 = (undefined1 *)0x2;
    puStack_24c = (undefined1 *)uStack_210;
    iStack_250 = 1;
    puStack_254 = (undefined1 *)0x0;
    uStack_25c = 0x596a6b;
    puStack_258 = (undefined1 *)iVar15;
    FUN_00591700();
    uVar12 = extraout_var;
  }
  puStack_248 = (undefined1 *)CONCAT22(uVar12,(short)*(char *)(in_ECX + 0x791));
  uStack_244 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 0x1f);
  puStack_24c = (undefined1 *)0x0;
  iStack_250 = 4;
  puStack_254 = (undefined1 *)0x596a8b;
  uStack_264 = FUN_005911e0();
  uStack_244 = 0;
  puStack_248 = auStack_214;
  puStack_24c = auStack_21c;
  iStack_250 = 1;
  puStack_254 = (undefined1 *)0x1;
  puStack_258 = (undefined1 *)0x0;
  iStack_260 = 0;
  afStack_26c[1] = 8.21162e-39;
  uStack_25c = uVar13;
  FUN_00592aa0();
  puStack_248 = (undefined1 *)CONCAT22(extraout_var_00,(short)*(char *)(in_ECX + 0x791));
  uStack_244 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 0x1f);
  puStack_24c = (undefined1 *)0x2;
  iStack_250 = 4;
  puStack_254 = (undefined1 *)0x596ac8;
  uStack_264 = FUN_005911e0();
  uStack_244 = 0;
  puStack_248 = auStack_214;
  puStack_24c = auStack_21c;
  iStack_250 = 3;
  puStack_254 = (undefined1 *)0x1;
  puStack_258 = (undefined1 *)0x0;
  uStack_25c = uVar14;
  afStack_26c[1] = 8.211704e-39;
  iStack_260 = iVar15;
  FUN_00592aa0();
  cVar3 = *(char *)(*(int *)(in_ECX + 0x14) + 0x10);
  iStack_260 = -1;
  if (cVar3 != -1) {
    iStack_260 = (int)cVar3;
  }
  uStack_244 = 0;
  puStack_248 = (undefined1 *)0x0;
  puStack_24c = (undefined1 *)0x0;
  iStack_250 = 0;
  puStack_254 = auStack_218;
  iStack_270 = (int)*(char *)(in_ECX + 0x791);
  puStack_258 = auStack_20c;
  uStack_25c = 0;
  uStack_264 = 0;
  afStack_26c[1] = 1.4013e-45;
  afStack_26c[0] = 0.0;
  uStack_274 = 3;
  uStack_278 = 4;
  uStack_27c = 0x596b22;
  iVar5 = FUN_00593120();
  if (iVar5 != 0) {
    iStack_250 = iStack_250 + 1;
    uStack_264 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3);
    uStack_27c = 0;
    uStack_280 = 2;
    fStack_284 = (float)uStack_264 - 1.5;
    fStack_288 = (float)iStack_250;
    piStack_28c = (int *)0x5;
    puStack_290 = (uint *)0x596b5f;
    FUN_00591e40();
  }
  iStack_2a8 = (int)*(char *)(in_ECX + 0x791);
  uStack_27c = 0;
  uStack_280 = 0;
  fStack_284 = 0.0;
  fStack_288 = 0.0;
  piStack_28c = &iStack_250;
  puStack_290 = &uStack_244;
  uStack_294 = 0;
  uStack_298 = 0xffffffff;
  uStack_29c = 0xffffffff;
  uStack_2a0 = 1;
  uStack_2a4 = 0;
  uStack_2ac = 5;
  uStack_2b0 = 4;
  uStack_2b4 = 0x596b8e;
  FUN_00593120();
  iStack_2e0 = (int)*(char *)(in_ECX + 0x791);
  uStack_2b4 = 0;
  uStack_2b8 = 0;
  uStack_2bc = 0;
  uStack_2c0 = 0;
  pfStack_2c4 = &fStack_288;
  puStack_2c8 = &uStack_27c;
  uStack_2cc = 0;
  uStack_2d0 = 0xffffffff;
  uStack_2d4 = 0xffffffff;
  uStack_2d8 = 1;
  uStack_2dc = 0;
  afStack_2ec[2] = 5.60519e-45;
  afStack_2ec[1] = 5.60519e-45;
  afStack_2ec[0] = 8.212008e-39;
  FUN_00593120();
  afStack_2ec[0] = 0.0;
  iStack_2f0 = 0;
  uStack_2f4 = 0;
  uStack_2f8 = 0;
  puStack_2fc = &uStack_2c0;
  uVar4 = 0xffffffff;
  iVar15 = 1;
  FUN_00593120(4,6,(int)*(char *)(in_ECX + 0x791),0,1,0xffffffff,0xffffffff,0);
  uVar6 = FUN_005911e0(4,1,(short)*(char *)(in_ECX + 0x791),
                       *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  pfVar16 = afStack_168;
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar16 = 0.0;
    pfVar16 = pfVar16 + 1;
  }
  iVar5 = 0;
  iVar10 = iVar15;
  while (uVar13 = uVar13 + 1, (int)uVar13 < iVar15) {
    uVar14 = uVar13;
    iVar7 = FUN_00592aa0(uVar6,0,uVar13,0,1,1,&puStack_2fc,&uStack_2f4,0);
    if (iVar7 != 0) {
      afStack_26c[iVar5 + 1] = 0.5;
      auStack_1e8[iVar5] = 0x42b40000;
      iVar5 = iVar5 + 1;
      afStack_2ec[iVar5] = (float)(int)uVar14 + 0.5;
    }
  }
  iVar7 = 1;
  if (1 < (int)&uStack_2b4) {
    do {
      iVar9 = iVar7;
      iVar8 = FUN_00592aa0(uVar6,iVar7,iVar15,0,1,0,&puStack_2fc,&uStack_2f4,0);
      if (iVar8 != 0) {
        auStack_1e8[iVar5] = 0;
        iVar5 = iVar5 + 1;
        afStack_26c[iVar5] = (float)iVar9 + 0.5;
        afStack_2ec[iVar5] = (float)iVar10 + 0.5;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)&uStack_2b4);
  }
  uVar12 = (undefined2)((uint)uVar4 >> 0x10);
  iVar10 = iStack_2f0;
  while (iVar10 = iVar10 + 1, iVar10 <= iVar15 + -1) {
    iVar7 = iVar10;
    iVar9 = FUN_00592aa0(uVar6,&uStack_2b4,iVar10,0,1,3,&puStack_2fc,&uStack_2f4,0);
    uVar12 = (undefined2)((uint)uVar4 >> 0x10);
    if (iVar9 != 0) {
      auStack_1e8[iVar5] = 0x43870000;
      iVar5 = iVar5 + 1;
      afStack_26c[iVar5] = (float)(int)&uStack_2b4 + 0.5;
      afStack_2ec[iVar5] = (float)iVar7 + 0.5;
    }
  }
  uVar4 = FUN_005911e0(4,10,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  iVar15 = _rand();
  if ((iVar15 < 0x3fff) && ((char)uVar12 != '\0')) {
    bVar1 = *(byte *)(*(int *)(in_ECX + 0x14) + 3);
    uVar6 = 0x42340000;
    fVar17 = 0.5;
  }
  else {
    if ((char)((ushort)uVar12 >> 8) == '\0') goto LAB_00596e16;
    bVar1 = *(byte *)(*(int *)(in_ECX + 0x14) + 3);
    uVar6 = 0x439d8000;
    fVar17 = (float)*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 0.5;
  }
  FUN_005934e0(1,uVar4,fVar17,(float)bVar1 - 0.5,0x3f866666,uVar6);
LAB_00596e16:
  if (0 < iVar5) {
    _rand();
    iVar15 = FUN_00821b40();
    afStack_168[iVar15] = 1.0;
    _rand();
    iVar10 = FUN_00821b40();
    iVar7 = 0;
    if (afStack_168[iVar10] == 1.0) {
      do {
        if (0x1d < iVar7) break;
        _rand();
        iVar10 = FUN_00821b40();
        iVar7 = iVar7 + 1;
      } while (afStack_168[iVar10] == 1.0);
      if (iVar7 == 0x1e) {
        iVar10 = -1;
      }
    }
    bVar1 = *(byte *)(*(int *)(in_ECX + 0x14) + 0x1f);
    if (bVar1 < 0x4b) {
      if (bVar1 < 0x32) {
        _rand();
        iVar9 = FUN_00821b40();
        iVar7 = 0x32;
      }
      else {
        _rand();
        iVar9 = FUN_00821b40();
        iVar7 = 0x14;
      }
      iVar7 = iVar7 - iVar9;
    }
    else {
      _rand();
      iVar7 = FUN_00821b40();
    }
    iVar9 = 0;
    if (0 < iVar5) {
      do {
        if (afStack_168[iVar9] == 0.0) {
          _rand();
          iVar8 = FUN_00821b40();
          if (iVar8 < iVar7) {
            iVar8 = _rand();
            if (iVar8 < 0x3fff) {
              uVar2 = *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f);
              uVar4 = 3;
            }
            else {
              uVar2 = *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f);
              uVar4 = 4;
            }
            iVar8 = FUN_005911e0(8,uVar4,0xffffffff,uVar2);
            if (iVar8 != 0) {
              FUN_005934e0(0,iVar8,afStack_26c[iVar9 + 1],afStack_2ec[iVar9 + 1],0x3f866666,
                           auStack_1e8[iVar9]);
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar5);
    }
    if (iVar15 != -1) {
      uVar4 = FUN_005911e0(4,8,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
      FUN_005934e0(1,uVar4,afStack_26c[iVar15 + 1],afStack_2ec[iVar15 + 1],0x3f866666,
                   auStack_1e8[iVar15]);
    }
    if (iVar10 != -1) {
      uVar4 = FUN_005911e0(4,9,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
      FUN_005934e0(1,uVar4,afStack_26c[iVar10 + 1],afStack_2ec[iVar10 + 1],0x3f866666,
                   auStack_1e8[iVar10]);
    }
  }
  return;
}

