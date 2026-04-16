/*
 * Decompiled function
 * Entry address: 0x728da0
 * Signature: undefined FUN_00728da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00502f20 @ 0x502f20 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_00502f50 @ 0x502f50 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00728da0(void)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 fVar15;
  int iStack_d0;
  uint uStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  int iStack_b4;
  int iStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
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
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_28 [28];
  undefined1 auStack_c [12];
  
  iStack_b0 = in_ECX;
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1d,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
  _rand();
  uVar13 = (int)*(short *)(in_ECX + 4) & 0x8000001f;
  if ((int)uVar13 < 0) {
    uVar13 = (uVar13 - 1 | 0xffffffe0) + 1;
  }
  uStack_c4 = uVar13 - 1;
  if ((short)uStack_c4 < 0) {
    uStack_c4 = uVar13 + 0x1f;
  }
  bVar6 = false;
  bVar5 = false;
  FUN_00502f20();
  iStack_b4 = 0;
  do {
    if (bVar5) break;
    if ((*(char *)((short)uVar13 + 0x30c + in_ECX) != '\0') &&
       (*(char *)((short)uStack_c4 + 0x30c + in_ECX) != '\0')) {
      iVar11 = in_ECX + (short)uVar13 * 0xc;
      iVar3 = in_ECX + (short)uStack_c4 * 0xc;
      pfVar1 = (float *)(iVar3 + 0xc);
      fStack_88 = *(float *)(iVar3 + 0xc) - *(float *)(iVar11 + 0xc);
      pfVar2 = (float *)(iVar11 + 0xc);
      fStack_84 = *(float *)(iVar3 + 0x10) - *(float *)(iVar11 + 0x10);
      fStack_80 = *(float *)(iVar3 + 0x14) - *(float *)(iVar11 + 0x14);
      in_ECX = iStack_b0;
      fStack_7c = fStack_88;
      fStack_78 = fStack_84;
      fStack_74 = fStack_80;
      if (fStack_80 * fStack_80 + fStack_84 * fStack_84 + fStack_88 * fStack_88 < 25.0) {
        if (!bVar6) {
          fStack_7c = *pfVar1 - *pfVar2;
          fStack_78 = *(float *)(iVar3 + 0x10) - *(float *)(iVar11 + 0x10);
          fStack_74 = *(float *)(iVar3 + 0x14) - *(float *)(iVar11 + 0x14);
          fStack_70 = fStack_7c;
          fStack_6c = fStack_78;
          fStack_68 = fStack_74;
          pfVar8 = (float *)FUN_0059c730(auStack_c,&fStack_7c,&DAT_00b6f9ac);
          fStack_ac = *pfVar8;
          fStack_a8 = pfVar8[1];
          fStack_a4 = pfVar8[2];
          bVar6 = true;
          fVar4 = 0.05 / SQRT(fStack_a8 * fStack_a8 + fStack_a4 * fStack_a4 + fStack_ac * fStack_ac)
          ;
          fStack_ac = fStack_ac * fVar4;
          fStack_a8 = fStack_a8 * fVar4;
          fStack_a4 = fStack_a4 * fVar4;
          iVar9 = _rand();
          fStack_a0 = (float)iVar9 * 3.051851e-05;
          iVar9 = _rand();
          fStack_9c = (float)iVar9 * 3.051851e-05;
          iVar9 = _rand();
          fStack_98 = (float)iVar9 * 3.051851e-05;
          FUN_0059c910();
          fStack_a0 = fStack_a0 * 0.05;
          fStack_9c = fStack_9c * 0.05;
          fStack_98 = fStack_98 * 0.05;
          iVar9 = _rand();
          fStack_94 = (float)iVar9 * 3.051851e-05;
          iVar9 = _rand();
          fStack_90 = (float)iVar9 * 3.051851e-05;
          iVar9 = _rand();
          fStack_8c = (float)iVar9 * 3.051851e-05;
          FUN_0059c910();
          fStack_94 = fStack_94 * 0.05;
          fStack_90 = fStack_90 * 0.05;
          fStack_8c = fStack_8c * 0.05;
        }
        iVar9 = FUN_00821b40();
        puVar10 = &DAT_00c80568;
        do {
          *puVar10 = iVar9 << 0x18 | 0xc8c8ff;
          puVar10 = puVar10 + 9;
        } while ((int)puVar10 < 0xc80718);
        fVar14 = (float10)fStack_ac * extraout_ST0;
        _DAT_00c80550 = (float)((float10)*pfVar2 - fVar14);
        fVar15 = (float10)fStack_a8 * extraout_ST0;
        _DAT_00c80554 = (float)((float10)*(float *)(iVar11 + 0x10) - fVar15);
        _DAT_00c805c4 = (float)((float10)fStack_a4 * extraout_ST0);
        _DAT_00c80558 = *(float *)(iVar11 + 0x14) - _DAT_00c805c4;
        _DAT_00c80574 = (float)(fVar14 + (float10)*pfVar2);
        _DAT_00c80578 = (float)(fVar15 + (float10)*(float *)(iVar11 + 0x10));
        _DAT_00c8057c = _DAT_00c805c4 + *(float *)(iVar11 + 0x14);
        _DAT_00c80598 = (float)((float10)*pfVar1 - fVar14);
        _DAT_00c8059c = (float)((float10)*(float *)(iVar3 + 0x10) - fVar15);
        _DAT_00c805a0 = *(float *)(iVar3 + 0x14) - _DAT_00c805c4;
        _DAT_00c805bc = (float)(fVar14 + (float10)*pfVar1);
        _DAT_00c805c0 = (float)(fVar15 + (float10)*(float *)(iVar3 + 0x10));
        _DAT_00c805c4 = _DAT_00c805c4 + *(float *)(iVar3 + 0x14);
        fVar14 = (float10)fStack_a0 * extraout_ST0;
        _DAT_00c805e0 = (float)((float10)*pfVar2 - fVar14);
        fVar15 = extraout_ST0 * (float10)fStack_9c;
        _DAT_00c805e4 = (float)((float10)*(float *)(iVar11 + 0x10) - fVar15);
        _DAT_00c80654 = (float)(extraout_ST0 * (float10)fStack_98);
        _DAT_00c805e8 = *(float *)(iVar11 + 0x14) - _DAT_00c80654;
        _DAT_00c80604 = (float)(fVar14 + (float10)*pfVar2);
        _DAT_00c80608 = (float)(fVar15 + (float10)*(float *)(iVar11 + 0x10));
        _DAT_00c8060c = _DAT_00c80654 + *(float *)(iVar11 + 0x14);
        _DAT_00c80628 = (float)((float10)*pfVar1 - fVar14);
        _DAT_00c8062c = (float)((float10)*(float *)(iVar3 + 0x10) - fVar15);
        _DAT_00c80630 = *(float *)(iVar3 + 0x14) - _DAT_00c80654;
        _DAT_00c8064c = (float)(fVar14 + (float10)*pfVar1);
        _DAT_00c80650 = (float)(fVar15 + (float10)*(float *)(iVar3 + 0x10));
        _DAT_00c80654 = _DAT_00c80654 + *(float *)(iVar3 + 0x14);
        fVar14 = (float10)fStack_94 * extraout_ST0;
        _DAT_00c80670 = (float)((float10)*pfVar2 - fVar14);
        fVar15 = extraout_ST0 * (float10)fStack_90;
        _DAT_00c80674 = (float)((float10)*(float *)(iVar11 + 0x10) - fVar15);
        _DAT_00c806e4 = (float)(extraout_ST0 * (float10)fStack_8c);
        _DAT_00c80678 = *(float *)(iVar11 + 0x14) - _DAT_00c806e4;
        _DAT_00c80694 = (float)(fVar14 + (float10)*pfVar2);
        _DAT_00c80698 = (float)(fVar15 + (float10)*(float *)(iVar11 + 0x10));
        _DAT_00c8069c = _DAT_00c806e4 + *(float *)(iVar11 + 0x14);
        _DAT_00c806b8 = (float)((float10)*pfVar1 - fVar14);
        _DAT_00c806bc = (float)((float10)*(float *)(iVar3 + 0x10) - fVar15);
        _DAT_00c806c0 = *(float *)(iVar3 + 0x14) - _DAT_00c806e4;
        _DAT_00c806dc = (float)(fVar14 + (float10)*pfVar1);
        _DAT_00c806e0 = (float)(fVar15 + (float10)*(float *)(iVar3 + 0x10));
        _DAT_00c806e4 = _DAT_00c806e4 + *(float *)(iVar3 + 0x14);
        cVar7 = FUN_0056ba00(pfVar1,pfVar2,&uStack_54,auStack_58,1,1,0,0,0,0,0,0);
        if (cVar7 != '\0') {
          FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3e19999a,0x3f400000,0x3f800000,0x3e4ccccd)
          ;
          fStack_c0 = fStack_44 * 3.0;
          fStack_bc = fStack_40 * 3.0;
          fStack_b8 = fStack_3c * 3.0;
          iVar11 = _rand();
          fStack_c0 = ((float)iVar11 * 3.051851e-05 * 1.5999999 + 0.2) * fStack_c0;
          iVar11 = _rand();
          fStack_bc = ((float)iVar11 * 3.051851e-05 * 1.5999999 + 0.2) * fStack_bc;
          iVar11 = _rand();
          iStack_d0 = 0;
          fStack_b8 = ((float)iVar11 * 3.051851e-05 * 1.5999999 + 0.2) * fStack_b8;
          fStack_64 = fStack_c0 * 0.6;
          fStack_60 = fStack_bc * 0.6;
          fStack_5c = fStack_b8 * 0.6;
          do {
            iVar11 = FUN_00821b40();
            fVar4 = (float)iVar11;
            if (iVar11 < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            FUN_004aa440(&uStack_54,&fStack_c0,(float)iStack_d0 / fVar4,auStack_28,0xbf800000,
                         0x3f99999a,0x3f19999a,0);
            FUN_004aa440(&uStack_54,&fStack_64,(float)iStack_d0 / fVar4,auStack_28,0xbf800000,
                         0x3f99999a,0x3f19999a,0);
            iStack_d0 = iStack_d0 + 1;
          } while (iStack_d0 < 2);
          FUN_00502f50(uStack_54,uStack_50,uStack_4c,
                       SQRT(fStack_c0 * fStack_c0 + fStack_bc * fStack_bc + fStack_b8 * fStack_b8));
          bVar5 = true;
        }
        iVar11 = FUN_007ef450(&DAT_00c80550,0xc,0,0x10);
        in_ECX = iStack_b0;
        if (iVar11 != 0) {
          FUN_007ef550(3,&DAT_00c80700,0x12);
          FUN_007ef520();
          in_ECX = iStack_b0;
        }
      }
    }
    iStack_b4 = iStack_b4 + 1;
    uVar12 = uStack_c4 - 1;
    if ((short)uVar12 < 0) {
      uVar12 = uStack_c4 + 0x1f;
    }
    uVar13 = uStack_c4;
    uStack_c4 = uVar12;
  } while ((short)iStack_b4 < 0x1f);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  return;
}

