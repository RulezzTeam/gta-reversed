/*
 * Decompiled function
 * Entry address: 0x146597c
 * Signature: undefined FUN_0146597c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146859c @ 0x146859c | (global)
 * CALLEE: ? @ (const, 0x7530588d, 4) | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: ? @ (const, 0x70890876, 4) | (global)
 * CALLEE: ? @ (const, 0x3ba, 4) | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0146597c(undefined4 param_1,char param_2)

{
  int iVar1;
  size_t sVar2;
  char acStack_34c [256];
  undefined1 auStack_24c [320];
  int iStack_10c;
  undefined4 uStack_108;
  char acStack_104 [256];
  
  iVar1 = FUN_0146859c(param_1,0x5c);
  if (iVar1 == 0) {
    (*(code *)0x7530588d)(acStack_34c,0x100);
    sVar2 = _strlen(acStack_34c);
    if (acStack_34c[sVar2 - 1] == '\\') {
      sVar2 = _strlen(acStack_34c);
      acStack_34c[sVar2 - 1] = '\0';
    }
    if (param_2 == '\0') {
      _sprintf(acStack_104,&LAB_00420ae0,acStack_34c,param_1);
    }
    else {
      _sprintf(acStack_104,&LAB_00420ad0,acStack_34c,param_1);
    }
  }
  else {
    FUN_01467d9c(acStack_104,param_1);
  }
  iStack_10c = (*(code *)0x70890876)(acStack_104,auStack_24c);
  uStack_108 = 0;
  if (iStack_10c != -1) {
    uStack_108 = 1;
    (*(code *)0x3ba)(iStack_10c);
  }
  return uStack_108;
}

