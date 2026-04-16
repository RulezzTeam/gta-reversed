/*
 * Decompiled function
 * Entry address: 0x5c2010
 * Signature: undefined FUN_005c2010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_005389b0 @ 0x4ab250 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004a9ca0 @ 0x4a9ca0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005c0b70 @ 0x5c0b70 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1[4] | undefined1[4
 */

undefined4 FUN_005c2010(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStack_1b4 [4];
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined1 auStack_180 [128];
  char acStack_100 [256];
  
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  _sscanf(acStack_100,"%s",auStack_180);
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  _sscanf(acStack_100,"%s %s",auStack_180,auStack_180);
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  _sscanf(acStack_100,"%s %f %f %f %f %f %f %f %f %f %f %f %f",auStack_180,&fStack_1b0,&fStack_1ac,
          &fStack_1a8,&fStack_1a4,&fStack_1a0,&fStack_19c,&fStack_198,&fStack_194,&fStack_190,
          &fStack_18c,&fStack_188,&fStack_184);
  if (((((fStack_1b0 == 1.0) && (fStack_1ac == 0.0)) && (fStack_1a8 == 0.0)) &&
      ((((fStack_1a4 == 0.0 && (fStack_1a0 == 1.0)) &&
        ((fStack_19c == 0.0 && ((fStack_198 == 0.0 && (fStack_194 == 0.0)))))) &&
       (fStack_190 == 1.0)))) &&
     (((fStack_18c == 0.0 && (fStack_188 == 0.0)) && (fStack_184 == 0.0)))) {
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  else {
    uVar2 = FUN_004a9ca0(0x18,2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    iVar3 = 6;
    do {
      uVar1 = FUN_00821b40();
      *(undefined2 *)(iVar3 + -6 + *(int *)(in_ECX + 8)) = uVar1;
      uVar1 = FUN_00821b40();
      *(undefined2 *)(iVar3 + -4 + *(int *)(in_ECX + 8)) = uVar1;
      uVar1 = FUN_00821b40();
      *(undefined2 *)(iVar3 + -2 + *(int *)(in_ECX + 8)) = uVar1;
      uVar1 = FUN_00821b40();
      *(undefined2 *)(iVar3 + *(int *)(in_ECX + 8)) = uVar1;
      uVar1 = FUN_00821b40();
      *(undefined2 *)(iVar3 + 2 + *(int *)(in_ECX + 8)) = uVar1;
      uVar1 = FUN_00821b40();
      *(undefined2 *)(iVar3 + 4 + *(int *)(in_ECX + 8)) = uVar1;
      iVar3 = iVar3 + 0xc;
    } while (iVar3 < 0x1e);
  }
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  _sscanf(acStack_100,"%s %s",auStack_180,param_3);
  if (0x65 < param_2) {
    thunk_FUN_005389b0(param_1,acStack_100,0x100);
    _sscanf(acStack_100,"%s %s",auStack_180,param_3 + 0x20);
    thunk_FUN_005389b0(param_1,acStack_100,0x100);
    _sscanf(acStack_100,"%s %s",auStack_180,param_3 + 0x40);
    thunk_FUN_005389b0(param_1,acStack_100,0x100);
    _sscanf(acStack_100,"%s %s",auStack_180,param_3 + 0x60);
  }
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  _sscanf(acStack_100,"%s %d",auStack_180,auStack_1b4);
  *(undefined1 *)(in_ECX + 7) = auStack_1b4[0];
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  _sscanf(acStack_100,"%s %d",auStack_180,auStack_1b4);
  *(undefined1 *)(in_ECX + 5) = auStack_1b4[0];
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  _sscanf(acStack_100,"%s %d",auStack_180,auStack_1b4);
  *(undefined1 *)(in_ECX + 6) = auStack_1b4[0];
  FUN_005c0b70(param_1,param_2);
  return 1;
}

