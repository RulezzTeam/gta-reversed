/*
 * Decompiled function
 * Entry address: 0x76fa58
 * Signature: undefined FUN_0076fa58(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00823a0e @ 0x823a0e | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_0076fa58(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((param_1 == (char *)0x0) || (cVar1 = *param_1, cVar1 == '\0')) {
    uVar3 = 0;
  }
  else {
    do {
      iVar2 = FUN_00823a0e((int)cVar1);
      uVar3 = uVar3 * 0x13 + iVar2;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    } while (cVar1 != '\0');
    uVar3 = uVar3 % 7;
  }
  return uVar3;
}

