/*
 * Decompiled function
 * Entry address: 0x1135b20
 * Signature: undefined FUN_01135b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115cf00 @ 0x115cf00 | (global)
 * CALLEE: ? @ (ram, 0x155774a, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: ? @ (ram, 0x15576c6, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ba, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char | char
 */

undefined4 FUN_01135b20(undefined4 param_1,char param_2)

{
  int iVar1;
  size_t sVar2;
  char acStack_34c [256];
  undefined1 auStack_24c [320];
  int iStack_10c;
  undefined4 uStack_108;
  char acStack_104 [256];
  
  iVar1 = FUN_0115cf00(param_1,0x5c);
  if (iVar1 == 0) {
    (*DAT_0155774a)(acStack_34c,0x100);
    sVar2 = _strlen(acStack_34c);
    if (acStack_34c[sVar2 - 1] == '\\') {
      sVar2 = _strlen(acStack_34c);
      acStack_34c[sVar2 - 1] = '\0';
    }
    if (param_2 == '\0') {
      _sprintf(acStack_104,s__s_IOSUBSYS__s_015433f8,acStack_34c,param_1);
    }
    else {
      _sprintf(acStack_104,s__s_drivers__s_015433e8,acStack_34c,param_1);
    }
  }
  else {
    FUN_0115b460(acStack_104,param_1);
  }
  iStack_10c = (*DAT_015576c6)(acStack_104,auStack_24c);
  uStack_108 = 0;
  if (iStack_10c != -1) {
    uStack_108 = 1;
    (*DAT_015576ba)(iStack_10c);
  }
  return uStack_108;
}

