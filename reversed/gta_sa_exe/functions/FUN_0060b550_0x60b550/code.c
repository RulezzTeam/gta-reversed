/*
 * Decompiled function
 * Entry address: 0x60b550
 * Signature: undefined FUN_0060b550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

bool FUN_0060b550(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [44];
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x36) & 7) == 3) {
    FUN_005e4280(&uStack_44,4,0);
    if ((*(uint *)(iVar1 + 0x46c) & 0x4000000) != 0) {
      fStack_3c = fStack_3c + 0.35;
    }
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar3 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    uStack_44 = *puVar3;
    uStack_40 = puVar3[1];
    fStack_3c = (float)puVar3[2];
  }
  iVar1 = param_2;
  if ((*(byte *)(param_2 + 0x36) & 7) == 3) {
    FUN_005e4280(&uStack_38,4,0);
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) {
      puVar3 = (undefined4 *)(param_2 + 4);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(param_2 + 0x14) + 0x30);
    }
    uStack_38 = *puVar3;
    uStack_34 = puVar3[1];
    uStack_30 = puVar3[2];
  }
  cVar2 = FUN_0056ba00(&uStack_44,&uStack_38,auStack_2c,&param_1,1,0,0,1,0,0,0,1);
  if (cVar2 == '\0') {
    return false;
  }
  return param_1 != iVar1;
}

