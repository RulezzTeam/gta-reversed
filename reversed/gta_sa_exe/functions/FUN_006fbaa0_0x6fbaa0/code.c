/*
 * Decompiled function
 * Entry address: 0x6fbaa0
 * Signature: undefined FUN_006fbaa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004064a7 @ 0x6fba20 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc3e010 | DAT_00c3e010 | read | type:— | value:../../data/globals/DAT_00c3e010/code.c | xrefs:../../data/globals/DAT_00c3e010/references.md
 */

/* WARNING: Removing unreachable block (ram,0x006fbf44) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fbaa0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  float *pfVar11;
  float fVar12;
  int iVar13;
  short sVar14;
  float10 fVar15;
  float10 fVar16;
  uint uStack_5c;
  int iStack_58;
  
  iVar13 = DAT_00b79fd0 * 0xc;
  if (-0.05 < *(float *)(&DAT_00b7ca58 + iVar13)) {
    fVar1 = *(float *)(&DAT_00b7ca58 + iVar13) - 0.25;
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if (0.0 < (1.0 - DAT_00c812f0) *
              (1.0 - DAT_00c81300) * (1.0 - _DAT_00c81304) * (0.3 - fVar1) * 3.333) {
      thunk_FUN_004064a7(0x4418c000,0x445ac000,0,0x437a0000);
      thunk_FUN_004064a7(0xc4684000,0x4513c000,0,0x437a0000);
      thunk_FUN_004064a7(0xc4814000,0x45250000,0,0x437a0000);
      thunk_FUN_004064a7(0x45144000,0xc4e7c000,0,0x43af0000);
      thunk_FUN_004064a7(0xc4cc2000,0x42d40000,0,0x437a0000);
      bVar8 = FUN_00821b40();
      bVar9 = FUN_00821b40();
      bVar10 = FUN_00821b40();
      if (DAT_00b6f03c == 0) {
        pfVar11 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar11 = (float *)(DAT_00b6f03c + 0x30);
      }
      fVar1 = *(float *)(&DAT_00b7ca50 + iVar13);
      fVar3 = *(float *)(&DAT_00b7ca50 + iVar13) * 40.0 + *pfVar11;
      fVar4 = *(float *)(&DAT_00b7ca54 + iVar13) * 40.0 + pfVar11[1];
      fVar2 = *(float *)(&DAT_00b7ca54 + iVar13);
      fVar7 = DAT_00c812f0 * 0.5 + 0.1;
      FUN_0059c910();
      fVar5 = fVar2 * 30.0;
      DAT_00c4d958 = fVar3 + fVar5;
      DAT_00c4b958 = 2;
      DAT_00c4b95e = 2;
      fVar6 = fVar1 * 30.0;
      DAT_00c4b95a = 1;
      DAT_00c4d95c = fVar4 - fVar6;
      DAT_00c4b962 = 1;
      DAT_00c4d97c = fVar3 - fVar5;
      fVar12 = (float)(((bVar8 | 0xffffff00) << 8 | (uint)bVar9) << 8 | (uint)bVar10);
      DAT_00c4b95c = 0;
      DAT_00c4d980 = fVar4 + fVar6;
      DAT_00c4b960 = 3;
      DAT_00c4d9a0 = fVar1 * 60.0 + fVar5 + fVar3;
      DAT_00c4d9a4 = (fVar2 * 60.0 + fVar4) - fVar6;
      DAT_00c4d9c4 = (fVar1 * 60.0 + fVar3) - fVar5;
      DAT_00c4d9c8 = fVar2 * 60.0 + fVar6 + fVar4;
      iVar13 = 0;
      DAT_00c4d974 = 0;
      DAT_00c4d978 = 0x3f800000;
      DAT_00c4d998 = 0x3f800000;
      DAT_00c4d99c = 0x3f800000;
      DAT_00c4d9bc = 0;
      DAT_00c4d9c0 = 0x3f000000;
      DAT_00c4d9e0 = 0x3f800000;
      DAT_00c4d9e4 = 0x3f000000;
      DAT_00c4b954 = 6;
      DAT_00c4b950 = 4;
      iStack_58 = 0;
      uStack_5c = DAT_00b7cb84;
      pfVar11 = (float *)&DAT_00c4d9e8;
      DAT_00c4d960 = fVar7;
      DAT_00c4d970 = fVar12;
      DAT_00c4d984 = fVar7;
      DAT_00c4d994 = fVar12;
      DAT_00c4d9a8 = fVar7;
      DAT_00c4d9b8 = fVar12;
      DAT_00c4d9cc = fVar7;
      DAT_00c4d9dc = fVar12;
      do {
        fVar6 = (float)(iVar13 / 0x14 + 0x3c);
        fVar15 = (float10)fsin((float10)(uStack_5c & 0x7ff) * (float10)0.0030679617);
        pfVar11[6] = fVar12;
        sVar14 = (short)DAT_00c4b950;
        (&DAT_00c4b958)[DAT_00c4b954] = sVar14;
        (&DAT_00c4b95a)[DAT_00c4b954] = sVar14 + -1;
        (&DAT_00c4b95c)[DAT_00c4b954] = sVar14 + -2;
        (&DAT_00c4b95e)[DAT_00c4b954] = sVar14;
        (&DAT_00c4b960)[DAT_00c4b954] = sVar14 + 1;
        (&DAT_00c4b962)[DAT_00c4b954] = sVar14 + -1;
        iVar13 = iVar13 + 0x5a0;
        DAT_00c4b954 = DAT_00c4b954 + 6;
        DAT_00c4b950 = DAT_00c4b950 + 2;
        fVar16 = (float10)(iStack_58 / 0x14 + 0x1e) + fVar15 * (float10)10.0;
        fVar5 = fVar6 * fVar1;
        fVar15 = (float10)fVar2 * fVar16;
        *pfVar11 = (float)(fVar15 + (float10)fVar5 + (float10)fVar3);
        fVar6 = fVar6 * fVar2;
        fVar16 = fVar16 * (float10)fVar1;
        pfVar11[1] = (float)(((float10)fVar6 + (float10)fVar4) - fVar16);
        pfVar11[2] = fVar7;
        pfVar11[0xf] = fVar12;
        pfVar11[9] = (fVar5 + fVar3) - (float)fVar15;
        pfVar11[10] = (float)(fVar16 + (float10)fVar6 + (float10)fVar4);
        pfVar11[0xb] = fVar7;
        pfVar11[7] = 0.0;
        pfVar11[8] = 0.5;
        pfVar11[0x10] = 1.0;
        pfVar11[0x11] = 0.5;
        uStack_5c = uStack_5c + 900;
        iStack_58 = iStack_58 + 0x3ca;
        pfVar11 = pfVar11 + 0x12;
      } while (iVar13 < 0x7080);
      (**(code **)(DAT_00c97b24 + 0x20))(8,0);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
      (**(code **)(DAT_00c97b24 + 0x20))(0x10,1);
      (**(code **)(DAT_00c97b24 + 0x20))(10,2);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c3e010);
      iVar13 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1);
      if (iVar13 != 0) {
        FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
        FUN_007ef520();
      }
      (**(code **)(DAT_00c97b24 + 0x20))(8,1);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
      (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
      DAT_00c4b954 = 0;
      DAT_00c4b950 = 0;
    }
  }
  return;
}

