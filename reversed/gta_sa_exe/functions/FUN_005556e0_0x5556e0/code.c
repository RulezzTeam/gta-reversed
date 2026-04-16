/*
 * Decompiled function
 * Entry address: 0x5556e0
 * Signature: undefined FUN_005556e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072d9f0 @ 0x72d9f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00514b80 @ 0x514b80 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00726df0 @ 0x726df0 | (global)
 * CALLEE: FUN_007201c0 @ 0x7201c0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00554fe0 @ 0x554fe0 | (global)
 * CALLEE: FUN_00553770 @ 0x553770 | (global)
 * CALLEE: FUN_004096c0 @ 0x4096c0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005556e0(void)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (DAT_00b6f03c == 0) {
    puVar3 = &DAT_00b6f02c;
  }
  else {
    puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  uVar4 = FUN_0072d9f0(*puVar3,puVar3[1],puVar3[2]);
  DAT_00b745c0 = (uVar4 & 0x880) != 0;
  if (((char)uVar4 < '\0') || (DAT_00b745c1 = 0, (uVar4 & 0x800) == 0)) {
    DAT_00b745c1 = 1;
  }
  _DAT_008cd804 = 1.0;
  DAT_00b76851 = 0;
  iVar5 = FUN_0056e210(0xffffffff);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x2f) == '\0')) {
    fVar7 = (float10)FUN_00514b80(0);
    fVar8 = (float10)FUN_00514b80(2);
    iVar1 = *(int *)(iVar5 + 0x14);
    iVar6 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar6 = iVar5 + 4;
    }
    if (50.0 < *(float *)(iVar6 + 8) - (float)fVar7) {
      iVar6 = iVar1 + 0x30;
      if (iVar1 == 0) {
        iVar6 = iVar5 + 4;
      }
      if (((float10)10.0 < (float10)*(float *)(iVar6 + 8) - fVar8) &&
         (iVar5 = FUN_0056e0d0(0xffffffff,0), iVar5 != 0)) {
        DAT_00b76851 = 1;
      }
    }
    if (DAT_00b6f03c == 0) {
      puVar3 = &DAT_00b6f02c;
    }
    else {
      puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
    }
    if (_DAT_008cd808 < (float)puVar3[2]) {
      fVar2 = ((float)puVar3[2] - _DAT_008cd808) / (_DAT_008cd80c - _DAT_008cd808);
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
      _DAT_008cd804 = (_DAT_008cd810 - 1.0) * fVar2 + 1.0;
    }
  }
  _DAT_008cd804 = _DAT_00b7c548 * _DAT_008cd804;
  FUN_00726df0();
  FUN_007201c0();
  DAT_00b76844 = 0;
  DAT_00b76840 = 0;
  DAT_00b7683c = 0;
  puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    puVar3 = &DAT_00b6f02c;
  }
  _DAT_00b76870 = *puVar3;
  _DAT_00b76874 = puVar3[1];
  _DAT_00b76878 = puVar3[2];
  if (DAT_00b6f03c == 0) {
    fVar7 = (float10)_DAT_00b6f038;
  }
  else {
    fVar7 = (float10)fpatan(-(float10)*(float *)(DAT_00b6f03c + 0x10),
                            (float10)*(float *)(DAT_00b6f03c + 0x14));
  }
  _DAT_00b7684c = (float)fVar7;
  DAT_00b76848 = *(undefined4 *)(DAT_00b6f97c + 0x84);
  DAT_00b745d0 = &DAT_00c8e0e0;
  _DAT_00b745cc = &DAT_00c900c8;
  FUN_00554fe0();
  FUN_00553770();
  FUN_004096c0();
  return;
}

