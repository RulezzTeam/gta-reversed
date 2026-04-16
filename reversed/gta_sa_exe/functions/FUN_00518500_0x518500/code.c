/*
 * Decompiled function
 * Entry address: 0x518500
 * Signature: undefined FUN_00518500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f2b0 @ 0x69f2b0 | (global)
 * CALLEE: FUN_00514030 @ 0x514030 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00512ef0 @ 0x512ef0 | (global)
 * CALLEE: FUN_00515d80 @ 0x515d80 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00516010 @ 0x516010 | (global)
 * CALLEE: FUN_005161a0 @ 0x5161a0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: int[2] | int[2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00518500(void)

{
  undefined4 *puVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int in_ECX;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float10 fVar13;
  char cStack_65;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  int aiStack_18 [2];
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar11 = aiStack_18;
  for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar11 = -1;
    piVar11 = piVar11 + 1;
  }
  iVar9 = 0;
  cStack_65 = '\0';
  iStack_64 = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0x42340000;
  iVar6 = DAT_00b6f980;
  if (*(char *)(in_ECX + 10) != '\0') {
    DAT_00b6ec58 = 0;
    bVar3 = *(byte *)(DAT_00b6f980 + 0x36) & 7;
    if (bVar3 == 3) {
      iStack_60 = DAT_00b6f980;
      FUN_005e4280(&fStack_48,3,1);
      iVar5 = FUN_0056e210(0xffffffff);
      iVar12 = iVar6;
      if ((iVar5 != 0) &&
         (iVar6 = FUN_0056e210(0xffffffff), *(int *)(*(int *)(iVar6 + 0x480) + 8) != 0)) {
        iVar9 = FUN_0056e210(0xffffffff);
        iVar9 = *(int *)(*(int *)(iVar9 + 0x480) + 8);
        iStack_64 = iVar9;
        if ((iVar9 != 0) && (iStack_5c = _rand(), 0.5 < (float)iStack_5c * 3.051851e-05)) {
          aiStack_18[0] = 1;
          aiStack_18[1] = 2;
          fStack_10 = 4.2039e-45;
          uStack_c = 2;
          uStack_8 = 8;
          goto LAB_005186fc;
        }
      }
      aiStack_18[0] = 1;
      uStack_c = 8;
    }
    else {
      if (bVar3 != 2) {
        DAT_00b6ec58 = 0;
        return false;
      }
      if ((*(int *)(DAT_00b6f980 + 0x460) == 0) || (cVar4 = FUN_005df8f0(), cVar4 == '\0')) {
        iVar12 = 0;
        iStack_60 = 0;
        if (*(int *)(iVar6 + 0x14) == 0) {
          pfVar10 = (float *)(iVar6 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
        }
        fStack_48 = *pfVar10;
        fStack_44 = pfVar10[1];
        fStack_40 = pfVar10[2];
      }
      else {
        iVar12 = *(int *)(iVar6 + 0x460);
        iStack_60 = iVar12;
        FUN_005e4280(&fStack_48,3,1);
      }
      iVar6 = FUN_0056e210(0xffffffff);
      if ((iVar6 != 0) &&
         (iVar6 = FUN_0056e210(0xffffffff), *(int *)(*(int *)(iVar6 + 0x480) + 8) != 0)) {
        iVar9 = FUN_0056e210(0xffffffff);
        iVar9 = *(int *)(*(int *)(iVar9 + 0x480) + 8);
        iStack_64 = iVar9;
        if ((iVar9 != 0) && (iStack_5c = _rand(), 0.65 < (float)iStack_5c * 3.051851e-05)) {
          aiStack_18[0] = 2;
          aiStack_18[1] = 8;
          fStack_10 = 4.2039e-45;
          uStack_c = 2;
          goto LAB_005186fc;
        }
      }
      aiStack_18[0] = 8;
    }
    aiStack_18[1] = 3;
    fStack_10 = 2.8026e-45;
LAB_005186fc:
    if (DAT_00baadc0 == '\0') {
      uVar7 = FUN_006a0050("BUSTED");
      FUN_0069f2b0(uVar7,5000,2);
    }
    iStack_5c = 0;
    do {
      if (((DAT_00b6ec58 != 0) || (5 < iStack_5c)) || (aiStack_18[iStack_5c] < 1)) {
        pfVar10 = (float *)(in_ECX + 0x19c);
        *pfVar10 = fStack_54;
        *(float *)(in_ECX + 0x1a0) = fStack_50;
        *(float *)(in_ECX + 0x1a4) = fStack_4c;
        FUN_00514030(&fStack_30,&fStack_48,pfVar10,*(undefined4 *)(in_ECX + 0xb4));
        fStack_3c = fStack_48 - *pfVar10;
        pfVar10 = (float *)(in_ECX + 400);
        fStack_38 = fStack_44 - *(float *)(in_ECX + 0x1a0);
        fStack_34 = fStack_40 - *(float *)(in_ECX + 0x1a4);
        *pfVar10 = fStack_3c;
        *(float *)(in_ECX + 0x194) = fStack_38;
        *(float *)(in_ECX + 0x198) = fStack_34;
        FUN_0059c910();
        puVar1 = (undefined4 *)(in_ECX + 0x1b4);
        fStack_3c = 0.0;
        *puVar1 = 0;
        fStack_38 = 0.0;
        *(undefined4 *)(in_ECX + 0x1b8) = 0;
        fStack_34 = 1.0;
        *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
        FUN_0059c730(&fStack_24,pfVar10,puVar1);
        FUN_0059c910();
        puVar8 = (undefined4 *)FUN_0059c730(aiStack_18,&fStack_24,pfVar10);
        *puVar1 = *puVar8;
        *(undefined4 *)(in_ECX + 0x1b8) = puVar8[1];
        *(undefined4 *)(in_ECX + 0x1bc) = puVar8[2];
        if (DAT_00b6ec58 == 0) {
          return true;
        }
        *(undefined1 *)(in_ECX + 10) = 0;
        return true;
      }
      DAT_00b6ec5c = 0;
      iVar5 = iVar9;
      iVar6 = DAT_00b6ec5c;
      switch(aiStack_18[iStack_5c]) {
      case 1:
        _DAT_00b6ec60 = (float)DAT_00b7cb84;
        if (DAT_00b7cb84 < 0) {
          _DAT_00b6ec60 = _DAT_00b6ec60 + 4.2949673e+09;
        }
        cVar4 = FUN_00512ef0(iVar9,1);
        iVar6 = DAT_00b6ec5c;
        if (cVar4 != '\0') {
          *(uint *)(DAT_00b6f980 + 0x1c) = *(uint *)(DAT_00b6f980 + 0x1c) & 0xffffff7f;
          DAT_00b6ec58 = 1;
          *(undefined1 *)(in_ECX + 10) = 0;
          return true;
        }
        break;
      case 2:
        if (iVar9 == 0) {
          if (iVar12 != 0) {
            iStack_58 = *(int *)(iStack_60 + 0x47c) + 0x130;
            iVar9 = 0;
            do {
              iVar6 = *(int *)(iStack_58 + iVar9 * 4);
              if (((iVar6 != 0) && (iVar12 = FUN_00681740(0x44c), iVar12 != 0)) &&
                 ((iVar12 = *(int *)(iVar12 + 8), iVar5 = FUN_0056e210(0xffffffff), iVar5 == iVar12
                  && (cStack_65 = FUN_00515d80(DAT_00b6f980,iVar6,&fStack_48,&fStack_54),
                     iVar5 = iStack_64, cStack_65 != '\0')))) break;
              iVar9 = iVar9 + 1;
              iVar5 = iStack_64;
              iVar6 = DAT_00b6ec5c;
            } while (iVar9 < 0x10);
          }
        }
        else {
          cStack_65 = FUN_00515d80(DAT_00b6f980,iVar9,&fStack_48,&fStack_54);
          iStack_64 = 0;
          iVar5 = 0;
          iVar6 = iVar9;
        }
        break;
      case 3:
        if (iVar9 == 0) {
          if (iVar12 != 0) {
            iStack_58 = *(int *)(iStack_60 + 0x47c) + 0x130;
            iVar9 = 0;
            do {
              iVar6 = *(int *)(iStack_58 + iVar9 * 4);
              if (((iVar6 != 0) && (iVar12 = FUN_00681740(0x44c), iVar12 != 0)) &&
                 ((iVar12 = *(int *)(iVar12 + 8), iVar5 = FUN_0056e210(0xffffffff), iVar5 == iVar12
                  && (cStack_65 = FUN_00515d80(DAT_00b6f980,iVar6,&fStack_48,&fStack_54),
                     iVar5 = iStack_64, cStack_65 != '\0')))) break;
              iVar9 = iVar9 + 1;
              iVar5 = iStack_64;
              iVar6 = DAT_00b6ec5c;
            } while (iVar9 < 0x10);
          }
        }
        else {
          cStack_65 = FUN_00516010(DAT_00b6f980,iVar9,&fStack_48,&fStack_54);
          iStack_64 = 0;
          iVar5 = 0;
          iVar6 = iVar9;
        }
        break;
      case 8:
        cStack_65 = FUN_005161a0(DAT_00b6f980,iVar9,&fStack_48,&fStack_54);
        iVar6 = DAT_00b6ec5c;
      }
      DAT_00b6ec5c = iVar6;
      if (cStack_65 != '\0') {
        if (DAT_00b6ec5c != 0) {
          FUN_00571b70(&DAT_00b6ec5c);
        }
        iVar9 = iStack_5c;
        DAT_00b6ec58 = aiStack_18[iStack_5c];
        iStack_5c = iVar9;
        if (DAT_00b6ec58 == 3) {
          iStack_58 = _rand();
          fVar2 = (float)iStack_58 * 3.051851e-05 * 5.0;
          if (1.0 <= fVar2) {
            if (_FUN_00858ca0 <= fVar2) {
              if (3.0 <= fVar2) {
                if (4.0 <= fVar2) {
                  DAT_00b6ec58 = 7;
                  iStack_5c = iVar9;
                }
                else {
                  DAT_00b6ec58 = 6;
                  iStack_5c = iVar9;
                }
              }
              else {
                DAT_00b6ec58 = 5;
                iStack_5c = iVar9;
              }
            }
            else {
              DAT_00b6ec58 = 4;
              iStack_5c = iVar9;
            }
          }
          else {
            DAT_00b6ec58 = 3;
            iStack_5c = iVar9;
          }
        }
      }
      iStack_5c = iStack_5c + 1;
      iVar9 = iVar5;
      iVar12 = iStack_60;
    } while( true );
  }
  if (DAT_00b6ec58 == 1) {
    *(uint *)(DAT_00b6f980 + 0x1c) = *(uint *)(DAT_00b6f980 + 0x1c) & 0xffffff7f;
    iVar6 = FUN_0056e210(0xffffffff);
    if ((iVar6 != 0) &&
       (iVar6 = FUN_0056e210(0xffffffff), *(int *)(*(int *)(iVar6 + 0x480) + 8) != 0)) {
      iVar9 = FUN_0056e210(0xffffffff);
      iVar9 = *(int *)(*(int *)(iVar9 + 0x480) + 8);
    }
    cVar4 = FUN_00512ef0(iVar9,0);
    return cVar4 != '\0';
  }
  bVar3 = *(byte *)(DAT_00b6f980 + 0x36) & 7;
  if (bVar3 == 3) {
LAB_00518bc8:
    FUN_005e4280(&fStack_48,3,1);
  }
  else {
    if (bVar3 != 2) {
      return false;
    }
    if ((*(int *)(DAT_00b6f980 + 0x460) != 0) && (cVar4 = FUN_005df8f0(), cVar4 != '\0'))
    goto LAB_00518bc8;
    if (*(int *)(DAT_00b6f980 + 0x14) == 0) {
      pfVar10 = (float *)(DAT_00b6f980 + 4);
    }
    else {
      pfVar10 = (float *)(*(int *)(DAT_00b6f980 + 0x14) + 0x30);
    }
    fStack_48 = *pfVar10;
    fStack_44 = pfVar10[1];
    fStack_40 = pfVar10[2];
  }
  if (DAT_00b6ec58 == 2) {
    if (DAT_00b6ec5c != 0) {
      cVar4 = FUN_00515d80(DAT_00b6f980,DAT_00b6ec5c,&fStack_48,&fStack_54);
      fVar2 = DAT_00b7cb5c * _DAT_008cc7ec + *(float *)(in_ECX + 0x1a4);
      if (fVar2 < fStack_4c) {
        fStack_4c = fVar2;
      }
      if (cVar4 != '\0') goto LAB_0051911d;
    }
  }
  else if ((DAT_00b6ec58 < 4) || (7 < DAT_00b6ec58)) {
    if (DAT_00b6ec58 == 8) {
      fStack_54 = *(float *)(in_ECX + 0x19c);
      fStack_50 = *(float *)(in_ECX + 0x1a0);
      fStack_4c = *(float *)(in_ECX + 0x1a4);
      fStack_30 = fStack_48 - fStack_54;
      pfVar10 = (float *)(in_ECX + 400);
      fStack_2c = fStack_44 - fStack_50;
      *pfVar10 = fStack_30;
      fStack_28 = fStack_40 - fStack_4c;
      *(float *)(in_ECX + 0x194) = fStack_2c;
      *(float *)(in_ECX + 0x198) = fStack_28;
      *(undefined4 *)(in_ECX + 0x198) = 0;
      FUN_0059c910();
      *(undefined4 *)(in_ECX + 0x1b4) = 0;
      *(undefined4 *)(in_ECX + 0x1b8) = 0;
      fStack_28 = 1.0;
      *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
      fStack_30 = 0.0;
      fStack_2c = 0.0;
      FUN_0059c730(&fStack_3c,pfVar10,(undefined4 *)(in_ECX + 0x1b4));
      FUN_0059c910();
      fStack_10 = fStack_34 * _DAT_008cc7fc;
      fStack_20 = fStack_44 - fStack_50;
      fStack_1c = fStack_40 - fStack_4c;
      fStack_30 = (fStack_48 - fStack_54) + fStack_3c * _DAT_008cc7fc;
      fStack_2c = fStack_20 + fStack_38 * _DAT_008cc7fc;
      fStack_28 = fStack_1c + fStack_10;
      *pfVar10 = fStack_30;
      *(float *)(in_ECX + 0x194) = fStack_2c;
      *(float *)(in_ECX + 0x198) = fStack_28;
      *(undefined4 *)(in_ECX + 0x198) = 0;
      FUN_0059c910();
      fStack_10 = *(float *)(in_ECX + 0x198) * 0.5;
      fStack_30 = *pfVar10 * 0.5 + fStack_54;
      fStack_2c = *(float *)(in_ECX + 0x194) * 0.5 + fStack_50;
      fStack_28 = fStack_10 + fStack_4c;
      iVar9 = FUN_00569e20(fStack_30,fStack_2c,fStack_28,0x3ecccccd,DAT_00b6f980,1,1,0,1,0,1);
      if (iVar9 == 0) {
        fStack_10 = _DAT_008cc800 * *(float *)(in_ECX + 0x198);
        fStack_54 = _DAT_008cc800 * *pfVar10 * DAT_00b7cb5c + fStack_54;
        fStack_50 = _DAT_008cc800 * *(float *)(in_ECX + 0x194) * DAT_00b7cb5c + fStack_50;
        fStack_4c = fStack_10 * DAT_00b7cb5c + fStack_4c;
        goto LAB_0051911d;
      }
    }
  }
  else {
    pfVar10 = (float *)(in_ECX + 0x19c);
    fStack_3c = fStack_48 - *pfVar10;
    fStack_54 = *pfVar10;
    fStack_50 = *(float *)(in_ECX + 0x1a0);
    fStack_4c = *(float *)(in_ECX + 0x1a4);
    fStack_38 = fStack_44 - *(float *)(in_ECX + 0x1a0);
    fStack_34 = fStack_40 - *(float *)(in_ECX + 0x1a4);
    *(float *)(in_ECX + 400) = fStack_3c;
    *(float *)(in_ECX + 0x194) = fStack_38;
    *(float *)(in_ECX + 0x198) = fStack_34;
    FUN_0059c910();
    fStack_30 = 0.0;
    *(undefined4 *)(in_ECX + 0x1b4) = 0;
    fStack_2c = 0.0;
    *(undefined4 *)(in_ECX + 0x1b8) = 0;
    fStack_28 = 1.0;
    *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
    FUN_0059c730(&fStack_3c,(float *)(in_ECX + 400),(undefined4 *)(in_ECX + 0x1b4));
    FUN_0059c910();
    if ((DAT_00b6ec58 == 6) || (DAT_00b6ec58 == 7)) {
      fStack_3c = fStack_3c * -1.0;
      fStack_38 = fStack_38 * -1.0;
      fStack_34 = fStack_34 * -1.0;
    }
    fStack_1c = fStack_34 * 0.5;
    fStack_30 = fStack_3c * 0.5 + *pfVar10;
    fStack_2c = fStack_38 * 0.5 + *(float *)(in_ECX + 0x1a0);
    fStack_28 = fStack_1c + *(float *)(in_ECX + 0x1a4);
    iVar9 = FUN_00569e20(fStack_30,fStack_2c,fStack_28,0x3ecccccd,DAT_00b6f980,1,1,0,1,0,1);
    if (iVar9 == 0) {
      fStack_1c = fStack_34 * _DAT_008cc7e4;
      fStack_30 = fStack_3c * _DAT_008cc7e4 * DAT_00b7cb5c;
      fStack_54 = fStack_30 + fStack_54;
      fStack_50 = fStack_38 * _DAT_008cc7e4 * DAT_00b7cb5c + fStack_50;
      fStack_4c = fStack_1c * DAT_00b7cb5c + fStack_4c;
      if ((DAT_00b6ec58 == 5) || (DAT_00b6ec58 == 7)) {
        fStack_4c = DAT_00b7cb5c * _DAT_008cc7e8 + fStack_4c;
      }
      else {
        cStack_65 = '\0';
        fVar13 = (float10)FUN_005696c0(fStack_54,fStack_50,fStack_4c,&cStack_65,0);
        if (cStack_65 != '\0') {
          fStack_4c = (float)(fVar13 + (float10)_DAT_008cc7f8);
        }
      }
LAB_0051911d:
      pfVar10 = (float *)(in_ECX + 0x19c);
      *pfVar10 = fStack_54;
      fStack_24 = fStack_54;
      *(float *)(in_ECX + 0x1a0) = fStack_50;
      fStack_20 = fStack_50;
      *(float *)(in_ECX + 0x1a4) = fStack_4c;
      fStack_1c = fStack_4c;
      FUN_00514030(&fStack_24,&fStack_48,pfVar10,*(undefined4 *)(in_ECX + 0xb4));
      fStack_30 = fStack_48 - *pfVar10;
      pfVar10 = (float *)(in_ECX + 400);
      fStack_2c = fStack_44 - *(float *)(in_ECX + 0x1a0);
      fStack_28 = fStack_40 - *(float *)(in_ECX + 0x1a4);
      *pfVar10 = fStack_30;
      *(float *)(in_ECX + 0x194) = fStack_2c;
      *(float *)(in_ECX + 0x198) = fStack_28;
      FUN_0059c910();
      puVar1 = (undefined4 *)(in_ECX + 0x1b4);
      fStack_30 = 0.0;
      *puVar1 = 0;
      fStack_2c = 0.0;
      *(undefined4 *)(in_ECX + 0x1b8) = 0;
      fStack_28 = 1.0;
      *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
      FUN_0059c730(&fStack_3c,pfVar10,puVar1);
      FUN_0059c910();
      puVar8 = (undefined4 *)FUN_0059c730(aiStack_18,&fStack_3c,pfVar10);
      *puVar1 = *puVar8;
      *(undefined4 *)(in_ECX + 0x1b8) = puVar8[1];
      *(undefined4 *)(in_ECX + 0x1bc) = puVar8[2];
      return true;
    }
  }
  fStack_24 = *(float *)(in_ECX + 0x19c);
  fStack_20 = *(float *)(in_ECX + 0x1a0);
  fStack_1c = *(float *)(in_ECX + 0x1a4);
  FUN_00514030(&fStack_24,&fStack_48,(float *)(in_ECX + 0x19c),*(undefined4 *)(in_ECX + 0xb4));
  return true;
}

