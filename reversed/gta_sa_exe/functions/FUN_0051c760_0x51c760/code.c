/*
 * Decompiled function
 * Entry address: 0x51c760
 * Signature: undefined FUN_0051c760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00407e04 @ 0x517130 | (global)
 * CALLEE: FUN_00516b00 @ 0x516b00 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00517400 @ 0x517400 | (global)
 * CALLEE: FUN_0050dd70 @ 0x50dd70 | (global)
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051c760(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar7;
  float *pfStack_118;
  float *pfStack_114;
  undefined1 *puStack_110;
  float *pfStack_10c;
  undefined1 *puStack_108;
  undefined1 *puStack_104;
  undefined1 *puStack_100;
  undefined1 *puStack_ec;
  undefined1 *puStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  int iStack_cc;
  undefined1 *puStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [92];
  
  DAT_00b6f059 = 0;
  if (*(int *)(in_ECX + 0x21c) == 0) {
    DAT_00b6f059 = 0;
    return 0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 2) {
    DAT_00b6f059 = 0;
    return 0;
  }
  puStack_100 = auStack_6c;
  puStack_104 = auStack_9c;
  puStack_108 = auStack_84;
  pfStack_10c = &fStack_c4;
  puStack_110 = auStack_78;
  pfStack_114 = &fStack_d0;
  pfStack_118 = &fStack_dc;
  thunk_FUN_00407e04(&puStack_ec,auStack_8c,auStack_a8,&puStack_e8);
  iVar6 = DAT_00b7cb84;
  iStack_cc = DAT_00b7cb84;
  if (_DAT_008ccdbc <= fStack_d0) {
    if ((DAT_008cc488 == 0x3e) && (DAT_00b7cb4c - 1U <= DAT_008ccb9c)) {
      fVar7 = (float10)FUN_00516b00();
      if (fVar7 < (float10)_DAT_008ccdb8) {
        DAT_00b6ec76 = 1;
        return 0;
      }
    }
    else {
      DAT_008cc488 = 0x3e;
      DAT_008ccba4 = DAT_008ccbc0 + DAT_00b7cb84;
      DAT_00b6ec76 = 0;
      DAT_008ccba0 = DAT_00b7cb84;
      DAT_00b7cd68 = auStack_b4;
      cVar4 = FUN_0056ba00(&fStack_d8,&pfStack_118,auStack_88,auStack_bc,1,1,0,0,0,0,0,0);
      DAT_00b7cd68 = (undefined1 *)0x0;
      if (cVar4 != '\0') {
        DAT_00b6ec76 = 1;
        DAT_00b7cd68 = (undefined1 *)0x0;
        return 0;
      }
      _DAT_00b700c0 = 1.0;
      iVar5 = _rand();
      if (iVar5 < 0x3fff) {
        _DAT_00b700c0 = _DAT_00b700c0 * -1.0;
      }
      iVar5 = _rand();
      if (iVar5 < 0x3fff) {
        _DAT_008ccdb4 = -1.0;
      }
    }
    pfVar3 = pfStack_10c;
    fVar1 = (float)(iVar6 - DAT_008ccba0) / (float)(DAT_008ccba4 - DAT_008ccba0);
    puStack_c8 = puStack_100;
    puStack_e8 = puStack_104;
    puStack_ec = puStack_108;
    fStack_c4 = unaff_EDI;
    fStack_c0 = unaff_ESI;
    FUN_0059c910();
    FUN_0059c910();
    puStack_ec = (undefined1 *)((float)puStack_ec * _DAT_008ccdb4);
    puStack_e8 = (undefined1 *)((float)puStack_e8 * _DAT_008ccdb4);
    fVar2 = fVar1 - 0.5;
    puStack_100 = (undefined1 *)(fStack_e4 * _DAT_008ccda4 * fVar2);
    puStack_108 = (undefined1 *)(fStack_e0 * _DAT_008ccda4 * fVar2 * _DAT_00b700c0);
    fVar7 = (float10)fsin((float10)_DAT_008ccda0 *
                          (((float10)iStack_cc - (float10)DAT_008ccba0) /
                          ((float10)DAT_008ccba4 - (float10)DAT_008ccba0)) * (float10)360.0 *
                          (float10)0.017453292);
    pfStack_10c = (float *)(float)((float10)fStack_e4 * (float10)_DAT_008ccd9c * fVar7);
    puStack_104 = (undefined1 *)(float)((float10)(fStack_dc * _DAT_008ccd9c) * fVar7);
    pfStack_118 = (float *)((float)pfStack_10c +
                           (float)puStack_100 * _DAT_00b700c0 +
                           fStack_e4 * _DAT_008ccda8 +
                           (float)pfVar3 * _DAT_008ccdb4 * _DAT_008ccdac +
                           (float)puStack_c8 * _DAT_008ccdb0 + fStack_d8);
    pfStack_114 = (float *)(float)((float10)fStack_e0 * (float10)_DAT_008ccd9c * fVar7 +
                                  (float10)((float)puStack_108 +
                                           fStack_e0 * _DAT_008ccda8 +
                                           (float)puStack_ec * _DAT_008ccdac +
                                           fStack_d4 + fStack_c4 * _DAT_008ccdb0));
    puStack_110 = (undefined1 *)
                  ((float)puStack_104 +
                  fStack_dc * _DAT_008ccda4 * fVar2 * _DAT_00b700c0 +
                  fStack_dc * _DAT_008ccda8 +
                  fStack_c0 * _DAT_008ccdb0 + fStack_d0 + (float)puStack_e8 * _DAT_008ccdac);
    DAT_00b7cd68 = auStack_b4;
    cVar4 = FUN_0056ba00(&fStack_d8,&pfStack_118,auStack_5c,auStack_b8,1,1,0,0,0,0,0,0);
    DAT_00b7cd68 = (undefined1 *)0x0;
    iVar6 = DAT_00b700b8;
    if ((_DAT_00b700bc & 1) == 0) {
      _DAT_00b700bc = _DAT_00b700bc | 1;
      iVar6 = DAT_008ccd98;
    }
    if (cVar4 == '\0') {
      DAT_00b700b8 = iVar6 + 1;
      if (DAT_008ccd98 < iVar6) {
        DAT_00b700b8 = DAT_008ccd98;
      }
    }
    else {
      DAT_00b700b8 = iVar6 + -1;
      if (iVar6 == 0) {
        DAT_00b6ec76 = 1;
        DAT_00b7cd68 = (undefined1 *)0x0;
        return 0;
      }
    }
    cVar4 = FUN_00517400(0x1a,&pfStack_118,&fStack_d8,fVar1,0);
    if (cVar4 == '\0') {
      FUN_0050dd70(&pfStack_118,&fStack_d8,0,0x428c0000,0x40a00000,0x3f800000);
      return 1;
    }
  }
  DAT_00b6ec76 = 1;
  return 0;
}

