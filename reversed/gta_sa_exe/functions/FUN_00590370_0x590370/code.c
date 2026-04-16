/*
 * Decompiled function
 * Entry address: 0x590370
 * Signature: undefined FUN_00590370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00728640 @ 0x728640 | (global)
 * CALLEE: thunk_FUN_00745270 @ 0x619410 | (global)
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00590370(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  float fVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uStack_10;
  float fStack_4;
  
  puVar5 = (undefined1 *)FUN_0058fea0(&fStack_4,4);
  uVar1 = *puVar5;
  iVar6 = FUN_0058fea0(&fStack_4,4);
  uVar2 = *(undefined1 *)(iVar6 + 1);
  iVar6 = FUN_0058fea0(&fStack_4,4);
  uVar3 = *(undefined1 *)(iVar6 + 2);
  fStack_4 = (float)DAT_00c17044 * 0.0015625 * 50.0;
  fVar4 = (float)DAT_00c17048;
  uVar7 = FUN_00821b40();
  uVar8 = FUN_00821b40();
  uStack_10 = CONCAT13(0xff,CONCAT12(uVar3,CONCAT11(uVar2,uVar1)));
  if (((DAT_00bab31d == '\0') && (0.0 < DAT_00bab330)) && (DAT_00bab330 < 100.0)) {
    puVar9 = (undefined4 *)FUN_007170c0(0,0,0,0);
    FUN_00728640(fStack_4,fVar4 - fVar4 * 0.002232143 * 40.0,uVar7,uVar8,DAT_00bab330,0,0,1,
                 uStack_10,*puVar9);
    if (_DAT_00bab338 == 0.0) {
      iVar6 = thunk_FUN_00745270();
      fVar4 = (float)iVar6;
      if (iVar6 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      _DAT_00bab338 = fVar4 * 0.001 - _DAT_00bab32c;
    }
  }
  return;
}

