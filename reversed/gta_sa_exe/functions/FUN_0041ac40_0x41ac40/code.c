/*
 * Decompiled function
 * Entry address: 0x41ac40
 * Signature: undefined FUN_0041ac40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00415230 @ 0x415230 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0063a690 @ 0x63a690 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_0041a820 @ 0x41a820 | (global)
 * CALLEE: FUN_0041a990 @ 0x41a990 | (global)
 * CALLEE: FUN_0041ab20 @ 0x41ab20 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined1 FUN_0041ac40(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined1 auStack_30 [20];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_00415230(&fStack_1c,param_1,param_2);
  fVar1 = fStack_10 - fStack_1c;
  fVar2 = fStack_c - fStack_18;
  iVar10 = 0;
  fStack_8 = fStack_8 - fStack_14;
  fStack_34 = fStack_8 * 0.5;
  fStack_48 = fVar1 * 0.5 + fStack_1c;
  fStack_44 = fVar2 * 0.5 + fStack_18;
  fStack_40 = fStack_34 + fStack_14;
  FUN_0040fd10(SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fStack_8 * fStack_8) * 0.5,&fStack_48,0,0,0xff);
  fVar1 = fStack_1c * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar7 = FUN_00821b40();
  if (iVar7 < 1) {
    iStack_54 = 0;
  }
  else {
    FUN_008219f0((double)fVar1);
    iStack_54 = FUN_00821b40();
  }
  fVar1 = fStack_18 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar7 = FUN_00821b40();
  if (0 < iVar7) {
    FUN_008219f0((double)fVar1);
    iVar10 = FUN_00821b40();
  }
  fVar1 = fStack_10 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar7 = FUN_00821b40();
  if (iVar7 < 0x77) {
    FUN_008219f0((double)fVar1);
    iStack_5c = FUN_00821b40();
  }
  else {
    iStack_5c = 0x77;
  }
  fVar1 = fStack_c * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar7 = FUN_00821b40();
  if (iVar7 < 0x77) {
    FUN_008219f0((double)fVar1);
    iStack_58 = FUN_00821b40();
  }
  else {
    iStack_58 = 0x77;
  }
  DAT_0096559c = iStack_54;
  DAT_00965594 = iStack_5c;
  DAT_00965590 = iStack_58;
  DAT_00965598 = iVar10;
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  iVar7 = DAT_00b7cd68;
  cVar5 = DAT_008a5b16;
  cVar4 = DAT_008a5b15;
  cVar3 = DAT_008a5b14;
  DAT_009655d8 = 0;
  uStack_60 = 0;
  if (DAT_00b7cd68 == 0) {
    FUN_0056e210();
    iVar8 = FUN_00681740();
    if ((iVar8 != 0) || (iVar8 = FUN_00681740(), iVar8 != 0)) {
      DAT_00b7cd68 = FUN_0063a690();
    }
  }
  iVar8 = FUN_0056e0d0(0,0);
  if (iVar8 != 0) {
    puVar9 = (undefined4 *)FUN_0056e090();
    uStack_3c = *puVar9;
    uStack_38 = puVar9[1];
    fStack_34 = (float)puVar9[2];
  }
  iVar8 = iStack_54;
  if (iVar10 <= iStack_58) {
    do {
      for (; iVar8 <= iStack_5c; iVar8 = iVar8 + 1) {
        if (cVar5 != '\0') {
          DAT_009655e4 = 1;
          cVar6 = FUN_0041a820(iVar8,iVar10,&fStack_1c,auStack_30,param_1,param_2);
          if (cVar6 != '\0') {
            uStack_60 = 1;
          }
          DAT_009655e4 = 0;
        }
        if ((cVar3 != '\0') &&
           (cVar6 = FUN_0041a990(iVar8,iVar10,&fStack_1c,auStack_30,param_1), cVar6 != '\0')) {
          uStack_60 = 1;
        }
        if ((cVar4 != '\0') &&
           (cVar6 = FUN_0041ab20(iVar8,iVar10,&fStack_1c,auStack_30), cVar6 != '\0')) {
          uStack_60 = 1;
        }
      }
      iVar10 = iVar10 + 1;
      iVar8 = iStack_54;
    } while (iVar10 <= iStack_58);
    DAT_00b7cd68 = iVar7;
    return uStack_60;
  }
  DAT_00b7cd68 = iVar7;
  return 0;
}

