/*
 * Decompiled function
 * Entry address: 0x443de0
 * Signature: undefined FUN_00443de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055a070 @ 0x55a070 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00443de0(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  ushort *puVar10;
  float10 fVar11;
  float10 fVar12;
  int iStack_c;
  int iStack_8;
  float fStack_4;
  
  iVar8 = 0;
  fStack_4 = 0.0;
  iStack_8 = 0;
  iStack_c = 0;
  iVar7 = 0;
  iVar3 = 0;
  if (DAT_00ba3794 != 0) {
    puVar10 = &DAT_00ba37b4;
    fVar4 = (float)(uint)DAT_00ba3794;
    do {
      fStack_4 = fVar4;
      if (*puVar10 != 0) {
        iVar3 = (uint)*puVar10 * 0x11;
        uVar5 = (uint)(byte)(&DAT_00ba1df0)[iVar3] + (uint)(byte)(&DAT_00ba1df2)[iVar3];
        if ((uVar5 != 0) || ((byte)(&DAT_00ba1df1)[iVar3] != 0)) {
          if ((byte)(&DAT_00ba1df1)[iVar3] < uVar5) {
            if ((byte)(&DAT_00ba1df2)[iVar3] < (byte)(&DAT_00ba1df0)[iVar3]) {
              iStack_8 = iStack_8 + 1;
            }
            else {
              iStack_c = iStack_c + 1;
            }
          }
          else {
            iVar8 = iVar8 + 1;
          }
        }
      }
      puVar10 = puVar10 + 0x10;
      fVar4 = (float)((int)fStack_4 - 1);
      iVar7 = iStack_c;
      iVar3 = iStack_8;
      fStack_4 = (float)iVar8;
    } while (fVar4 != 0.0);
  }
  fVar9 = fStack_4;
  fVar4 = (float)(int)fStack_4;
  FUN_0055a070(0xec,fVar4);
  fVar11 = (float10)FUN_00558e40(0xed);
  fVar12 = (float10)(int)fStack_4;
  fStack_4 = fVar4;
  if (fVar12 <= fVar11) {
    fVar12 = (float10)FUN_00558e40(0xed);
    fStack_4 = (float)fVar12;
  }
  FUN_0055a070(0xed,fStack_4);
  DAT_0096ab9c = (float)(iVar7 + iVar3 + (int)fVar9);
  if (DAT_0096ab9c != 0.0) {
    _DAT_0096ab38 = 1;
    DAT_0096ab9c = fVar4 / (float)(int)DAT_0096ab9c;
    uVar6 = 0;
    uVar2 = 2;
    do {
      DAT_0096ab40 = uVar2;
      _DAT_0096ab34 = iVar7;
      bVar1 = (int)fVar9 < iVar3;
      _DAT_0096ab30 = iVar3;
      _DAT_0096ab3c = uVar6;
      if (bVar1) {
        _DAT_0096ab30 = (int)fVar9;
        _DAT_0096ab3c = _DAT_0096ab38;
        fVar9 = (float)iVar3;
        _DAT_0096ab38 = uVar6;
      }
      iVar3 = _DAT_0096ab34;
      uVar6 = DAT_0096ab40;
      iVar7 = _DAT_0096ab30;
      uVar2 = _DAT_0096ab3c;
    } while ((_DAT_0096ab30 < _DAT_0096ab34) ||
            (iVar3 = _DAT_0096ab30, uVar6 = _DAT_0096ab3c, iVar7 = _DAT_0096ab34,
            uVar2 = DAT_0096ab40, bVar1));
    _DAT_0096ab2c = (int)fVar9;
    return;
  }
  return;
}

