/*
 * Decompiled function
 * Entry address: 0x146588c
 * Signature: undefined FUN_0146588c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146464c @ 0x146464c | (global)
 * CALLEE: FUN_0146859c @ 0x146859c | (global)
 * CALLEE: ? @ (const, 0x7530588d, 4) | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

char * FUN_0146588c(undefined4 param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uStack_110;
  char acStack_10c [263];
  char cStack_5;
  
  cStack_5 = '\0';
  iVar1 = FUN_0146464c(0);
  if (iVar1 != 0) {
    cStack_5 = '\x01';
  }
  iVar1 = FUN_0146859c(param_1,0x5c);
  if (iVar1 == 0) {
    (*(code *)0x7530588d)(acStack_10c,0x100);
    sVar2 = _strlen(acStack_10c);
    if (acStack_10c[sVar2 - 1] == '\\') {
      sVar2 = _strlen(acStack_10c);
      acStack_10c[sVar2 - 1] = '\0';
    }
    if (cStack_5 == '\0') {
      _sprintf(uStack_110,&LAB_00420aa8,acStack_10c,param_1);
    }
    else {
      _sprintf(uStack_110,(char *)&DAT_00420a98,acStack_10c,param_1);
    }
  }
  else {
    FUN_01467d9c(uStack_110,param_1);
  }
  return uStack_110;
}

