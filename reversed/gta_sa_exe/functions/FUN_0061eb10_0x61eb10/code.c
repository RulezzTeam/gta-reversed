/*
 * Decompiled function
 * Entry address: 0x61eb10
 * Signature: undefined FUN_0061eb10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_005e01c0 @ 0x5e01c0 | (global)
 * CALLEE: FUN_00618330 @ 0x618330 | (global)
 * CALLEE: FUN_00742300 @ 0x742300 | (global)
 * CALLEE: FUN_005df340 @ 0x5df340 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_0061eb10(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  iVar4 = *(int *)(in_ECX + 0x30);
  uStack_18 = 0;
  uStack_14 = 0;
  fStack_10 = 0.0;
  uStack_c = *(undefined4 *)(iVar4 + 0x24);
  uStack_8 = *(undefined4 *)(iVar4 + 0x28);
  fStack_4 = *(float *)(iVar4 + 0x2c);
  if ((*(uint *)(param_1 + 0x474) & 0x400) == 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar2 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    uStack_18 = *puVar2;
    uStack_14 = puVar2[1];
    fStack_10 = (float)puVar2[2] + 0.7;
    uStack_c = uStack_18;
    uStack_8 = uStack_14;
    fStack_4 = fStack_10;
    if ((*(uint *)(param_1 + 0x528) >> 2 & 1) == 0) goto LAB_0061ec62;
    uVar3 = *(uint *)(param_1 + 0x528) | 1;
  }
  else {
    if ((char)param_2 == '\0') {
      FUN_005e4280(&uStack_18,0x18,0);
      fStack_10 = fStack_4 + 0.15 + fStack_10;
      FUN_005e01c0(&uStack_c,0x18,0);
      if ((*(uint *)(param_1 + 0x528) >> 2 & 1) == 0) goto LAB_0061ec62;
      uVar5 = 1;
    }
    else {
      FUN_005e4280(&uStack_18,0x22,0);
      fStack_10 = fStack_4 + 0.15 + fStack_10;
      FUN_005e01c0(&uStack_c,0x22,0);
      if ((*(uint *)(param_1 + 0x528) >> 2 & 1) == 0) goto LAB_0061ec62;
      uVar5 = 2;
    }
    cVar1 = FUN_00618330(param_1,uVar5);
    if (cVar1 == '\0') {
      uVar3 = *(uint *)(param_1 + 0x528) & 0xfffffffe;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x528) | 1;
    }
  }
  *(uint *)(param_1 + 0x528) = uVar3;
LAB_0061ec62:
  iVar4 = in_ECX + 0x20;
  if ((*(float *)(in_ECX + 0x20) == 0.0) || (*(float *)(in_ECX + 0x24) == 0.0)) {
    uVar5 = *(undefined4 *)(in_ECX + 0x1c);
    iVar4 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(in_ECX + 0x1c);
  }
  FUN_00742300(param_1,&uStack_18,&uStack_c,uVar5,iVar4,0);
  if (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a4 + param_1) == 1) {
    FUN_005df340(DAT_008d2e88,param_2);
  }
  return;
}

