/*
 * Decompiled function
 * Entry address: 0x446050
 * Signature: undefined FUN_00446050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00572400 @ 0x572400 | (global)
 * CALLEE: thunk_FUN_015699c0 @ 0x443f80 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f0b0 @ 0x69f0b0 | (global)
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * CALLEE: thunk_FUN_01564200 @ 0x4444b0 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: thunk_FUN_01568e00 @ 0x444530 | (global)
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: byte * | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00446050(void)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float10 fVar16;
  undefined1 auStack_c [12];
  
  puVar3 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
  DAT_0096abbc = *puVar3;
  DAT_0096abc0 = puVar3[1];
  DAT_0096abc4 = puVar3[2];
  pbVar4 = (byte *)FUN_00572400(&DAT_0096abbc,&DAT_0096ab88);
  DAT_0096ab80 = DAT_0096ab9c;
  DAT_0096ab8c = pbVar4;
  cVar2 = thunk_FUN_015699c0(pbVar4);
  if (cVar2 != '\0') {
    uVar15 = 0;
    if (*pbVar4 != 0) {
      DAT_0096ab50 = DAT_0096ab84;
      DAT_0096ab84 = 0;
      uVar15 = (uint)*pbVar4;
    }
    iVar1 = DAT_0096ab84;
    uVar6 = (uint)pbVar4[2];
    if (uVar15 < uVar6) {
      DAT_0096ab84 = 2;
      uVar14 = uVar15;
      uVar15 = (uint)pbVar4[2];
      DAT_0096ab50 = iVar1;
    }
    else {
      uVar14 = 0;
      if (uVar6 != 0) {
        DAT_0096ab50 = 2;
        uVar14 = uVar6;
      }
    }
    iVar1 = DAT_0096ab84;
    uVar7 = (uint)pbVar4[3];
    if (uVar15 < uVar7) {
      DAT_0096ab84 = 3;
      uVar14 = uVar15;
      uVar15 = (uint)pbVar4[3];
      DAT_0096ab50 = iVar1;
    }
    else if (uVar14 < uVar7) {
      DAT_0096ab50 = 3;
      uVar14 = uVar7;
    }
    iVar1 = DAT_0096ab84;
    uVar8 = (uint)pbVar4[4];
    if (uVar15 < uVar8) {
      DAT_0096ab84 = 4;
      uVar14 = uVar15;
      uVar15 = (uint)pbVar4[4];
      DAT_0096ab50 = iVar1;
    }
    else if (uVar14 < uVar8) {
      DAT_0096ab50 = 4;
      uVar14 = uVar8;
    }
    iVar1 = DAT_0096ab84;
    uVar9 = (uint)pbVar4[5];
    if (uVar15 < uVar9) {
      DAT_0096ab84 = 5;
      uVar14 = uVar15;
      uVar15 = (uint)pbVar4[5];
      DAT_0096ab50 = iVar1;
    }
    else if (uVar14 < uVar9) {
      DAT_0096ab50 = 5;
      uVar14 = uVar9;
    }
    iVar1 = DAT_0096ab84;
    uVar10 = (uint)pbVar4[6];
    if (uVar15 < uVar10) {
      DAT_0096ab84 = 6;
      uVar14 = uVar15;
      uVar15 = (uint)pbVar4[6];
      DAT_0096ab50 = iVar1;
    }
    else if (uVar14 < uVar10) {
      DAT_0096ab50 = 6;
      uVar14 = uVar10;
    }
    iVar1 = DAT_0096ab84;
    uVar11 = (uint)pbVar4[7];
    if (uVar15 < uVar11) {
      DAT_0096ab84 = 7;
      uVar14 = uVar15;
      uVar15 = (uint)pbVar4[7];
      DAT_0096ab50 = iVar1;
    }
    else if (uVar14 < uVar11) {
      DAT_0096ab50 = 7;
      uVar14 = uVar11;
    }
    iVar1 = DAT_0096ab84;
    uVar12 = (uint)pbVar4[8];
    if (uVar15 < uVar12) {
      DAT_0096ab84 = 8;
      uVar14 = uVar15;
      uVar15 = (uint)pbVar4[8];
      DAT_0096ab50 = iVar1;
    }
    else if (uVar14 < uVar12) {
      DAT_0096ab50 = 8;
      uVar14 = uVar12;
    }
    iVar1 = DAT_0096ab84;
    uVar13 = (uint)pbVar4[9];
    uVar6 = *pbVar4 + uVar6 + uVar7 + uVar8 + uVar9 + uVar10 + uVar11 + uVar12 + uVar13;
    if (uVar15 < uVar13) {
      DAT_0096ab84 = 9;
      uVar14 = uVar15;
      uVar15 = (uint)pbVar4[9];
      DAT_0096ab50 = iVar1;
    }
    else if (uVar14 < uVar13) {
      DAT_0096ab50 = 9;
      uVar14 = uVar13;
    }
    _DAT_0096ab5c = 0;
    if ((uVar6 != 0) && (((DAT_0096ab84 == 0 || (DAT_0096ab84 == 2)) && (DAT_0096ab4c == 0)))) {
      uVar5 = FUN_006a0050("GW_PROV",0x1194,1,1);
      FUN_0069f0b0(uVar5);
      uVar5 = FUN_006a0050("GW_PROV",0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                           0xffffffff,0);
      FUN_0069dd50(uVar5);
      DAT_0096ab60 = DAT_00b7cb84;
      DAT_0096ab64 = 1;
      thunk_FUN_01564200();
      uVar6 = uVar6 / 0xf;
      DAT_0096ab58 = 2;
      if (uVar6 < 3) {
        DAT_0096ab58 = uVar6;
      }
      fVar16 = (float10)FUN_00558e40(0xb5);
      if (fVar16 < (float10)0.0) {
        if (DAT_0096ab9c < 0.4 == (DAT_0096ab9c == 0.4)) {
          if (0.5 <= DAT_0096ab9c) {
            DAT_0096ab58 = 5;
          }
        }
        else {
          DAT_0096ab58 = 0;
        }
      }
      if (DAT_0096ab91 != '\0') {
        DAT_0096ab58 = 0;
      }
      if (uVar14 / 3 < uVar15) {
        DAT_0096ab50 = DAT_0096ab84;
      }
      thunk_FUN_01568e00(0);
      DAT_0096ab8c[0xf] = DAT_0096ab8c[0xf] & 0xdf | 0x40;
      DAT_0096ab8c[0xb] = 0xff;
      DAT_0096ab8c[0xc] = 0;
      DAT_0096ab8c[0xd] = 0;
      DAT_0096ab8c[0xe] = 0xa0;
      DAT_0096ab28 = 0;
      return;
    }
  }
  _DAT_0096ab5c = 0;
  return;
}

