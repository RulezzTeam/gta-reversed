/*
 * Decompiled function
 * Entry address: 0x12aa300
 * Signature: undefined FUN_012aa300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6cc0 @ 0x12a6cc0 | (global)
 * CALLEE: FUN_012aa050 @ 0x12aa050 | (global)
 * CALLEE: FUN_012a7020 @ 0x12a7020 | (global)
 * CALLEE: FUN_01241ac0 @ 0x1241ac0 | (global)
 * CALLEE: FUN_012a6c90 @ 0x12a6c90 | (global)
 * CALLEE: FUN_012a7770 @ 0x12a7770 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 FUN_012aa300(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iStack_14;
  int iStack_c;
  undefined4 *puStack_8;
  
  iStack_c = param_2;
  piVar4 = &iStack_c;
  iVar3 = param_1;
  FUN_012a6cc0(param_1,piVar4);
  cVar1 = FUN_012aa050(iVar3,piVar4);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else if (param_2 < iStack_c + 0xc) {
    uVar2 = 0;
  }
  else {
    puStack_8 = (undefined4 *)(param_1 + iStack_c);
    if (param_2 < iStack_c + 0xc + puStack_8[2] * 2) {
      uVar2 = 0;
    }
    else {
      FUN_012a7020(puStack_8[1]);
      FUN_01241ac0(*puStack_8);
      for (iStack_14 = 0; iStack_14 < (int)puStack_8[2]; iStack_14 = iStack_14 + 1) {
        uVar2 = FUN_012a6c90(0,*(undefined2 *)((int)puStack_8 + iStack_14 * 2 + 0xc));
        FUN_012a7770(uVar2);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}

