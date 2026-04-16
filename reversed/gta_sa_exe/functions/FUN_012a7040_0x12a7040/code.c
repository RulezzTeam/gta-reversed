/*
 * Decompiled function
 * Entry address: 0x12a7040
 * Signature: undefined FUN_012a7040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a77e0 @ 0x12a77e0 | (global)
 * CALLEE: FUN_012a71a0 @ 0x12a71a0 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012a9200 @ 0x12a9200 | (global)
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_012a7180 @ 0x12a7180 | (global)
 * CALLEE: FUN_012a6cc0 @ 0x12a6cc0 | (global)
 * CALLEE: FUN_012aa110 @ 0x12aa110 | (global)
 * CALLEE: FUN_011696e0 @ 0x11696e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_012a7040(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  int iStack_8;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar2 = 4;
  }
  else {
    FUN_012a77e0();
    FUN_012a77e0();
    FUN_012a71a0(auStack_28);
    FUN_012a71a0(auStack_18);
    pcVar9 = FUN_01169bb0;
    puVar3 = (undefined4 *)FUN_01021950(auStack_2c);
    uVar2 = *puVar3;
    puVar3 = (undefined4 *)FUN_011696c0(auStack_30);
    uVar8 = *puVar3;
    puVar3 = (undefined4 *)FUN_01021950(auStack_34);
    uVar7 = *puVar3;
    puVar3 = (undefined4 *)FUN_011696c0(auStack_38);
    iStack_8 = FUN_012a9200(*puVar3,uVar7,uVar8,uVar2,pcVar9);
    fVar1 = (float)iStack_8 * _DAT_0154f160;
    uVar4 = FUN_0108a710();
    param_3[1] = fVar1 / (float)uVar4;
    iVar5 = FUN_012a7180();
    iVar6 = FUN_012a7180();
    if (iVar5 == iVar6) {
      *param_3 = 0x42c80000;
    }
    else {
      *param_3 = 0;
    }
    uVar2 = FUN_012a6cc0(param_3 + 2,param_3 + 3);
    uVar2 = FUN_012a6cc0(uVar2);
    FUN_012aa110(uVar2);
    FUN_011696e0();
    FUN_011696e0();
    uVar2 = 0;
  }
  return uVar2;
}

