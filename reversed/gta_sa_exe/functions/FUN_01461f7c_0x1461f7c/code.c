/*
 * Decompiled function
 * Entry address: 0x1461f7c
 * Signature: undefined FUN_01461f7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _memcmp @ 0x14699fc | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_0145f84c @ 0x145f84c | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int[2] | int[2
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_01461f7c(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *in_ECX;
  int iStack_9f0;
  undefined1 auStack_9ec [40];
  undefined1 auStack_9c4 [2015];
  char cStack_1e5;
  undefined4 uStack_1e4;
  undefined1 *puStack_1e0;
  int iStack_1d8;
  undefined1 auStack_1d4 [64];
  undefined1 auStack_194 [256];
  undefined1 auStack_94 [68];
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  int aiStack_c [2];
  
  aiStack_c[1] = 0;
  uStack_50 = 0;
  aiStack_c[0] = 0;
  puStack_1e0 = (undefined1 *)0x0;
  uStack_1e4 = (**(code **)(*in_ECX + 0x10))();
  (**(code **)(*in_ECX + 0x14))(param_1);
  iStack_1d8 = (**(code **)(*in_ECX + 0x24))(auStack_4c,auStack_1d4,auStack_94);
  if (iStack_1d8 == 0) {
    iStack_1d8 = (**(code **)(*in_ECX + 0x40))(aiStack_c);
    if ((iStack_1d8 == 0) && (aiStack_c[0] != 0)) {
      cStack_1e5 = '\x01';
      iStack_1d8 = (**(code **)(*in_ECX + 0x20))(&iStack_9f0);
      if (iStack_1d8 != 0) {
        cStack_1e5 = '\0';
      }
      if (cStack_1e5 != '\0') {
        iStack_1d8 = (**(code **)(*in_ECX + 0x18))(iStack_9f0 + 0x10,auStack_9ec,0x800);
        if (iStack_1d8 != 0) {
          cStack_1e5 = '\0';
        }
        iVar2 = _memcmp(auStack_9ec,(void *)0x41e264,6);
        if (iVar2 != 0) {
          cStack_1e5 = '\0';
        }
      }
      if (cStack_1e5 != '\0') {
        _memset(auStack_194,0,0x100);
        FUN_0146824c(auStack_194,auStack_9c4,0x20);
        puStack_1e0 = auStack_194;
      }
    }
    (**(code **)(*in_ECX + 0x14))(uStack_1e4);
    uVar1 = FUN_0145f84c(puStack_1e0,0,auStack_4c,auStack_1d4,auStack_94,aiStack_c + 1,&uStack_50);
    if (param_2 == (undefined1 *)0x0) {
      iStack_1d8 = 1;
    }
    else {
      *param_2 = uVar1;
      iStack_1d8 = 0;
    }
  }
  else {
    (**(code **)(*in_ECX + 0x14))(uStack_1e4);
  }
  return iStack_1d8;
}

