/*
 * Decompiled function
 * Entry address: 0x145804c
 * Signature: undefined FUN_0145804c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x89000003, 4) | (global)
 * CALLEE: ? @ (const, 0xec818d3e, 4) | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 */

int FUN_0145804c(undefined4 *param_1,uint param_2)

{
  char *pcVar1;
  int in_ECX;
  ushort uStack_1c;
  ushort uStack_1a;
  ushort uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (param_2 == 4) {
    uStack_c = *param_1;
    uStack_8 = param_1[1];
  }
  else {
    (*(code *)0x89000003)(param_1,&uStack_c);
  }
  (*(code *)0xec818d3e)(&uStack_c,&uStack_1c);
  _memset((void *)(in_ECX + 4),0,0x200);
  if ((param_2 & 4) == 0) {
    if ((param_2 & 1) != 0) {
      pcVar1 = (char *)FUN_0145c14c(0x41d47c,uStack_16,uStack_1a,uStack_1c);
      _sprintf((char *)(in_ECX + 4),pcVar1);
    }
    if ((param_2 & 2) != 0) {
      pcVar1 = (char *)FUN_0145c14c(0x41d490,in_ECX + 4,uStack_14,uStack_12,uStack_10);
      _sprintf((char *)(in_ECX + 4),pcVar1);
    }
  }
  else {
    if (0 < (int)(uStack_1c - 0x641)) {
      pcVar1 = (char *)FUN_0145c14c(0x41d428,in_ECX + 4,uStack_1c - 0x641);
      _sprintf((char *)(in_ECX + 4),pcVar1);
    }
    if (0 < (int)(uStack_1a - 1)) {
      pcVar1 = (char *)FUN_0145c14c(0x41d43c,in_ECX + 4,uStack_1a - 1);
      _sprintf((char *)(in_ECX + 4),pcVar1);
    }
    if (0 < (int)(uStack_16 - 1)) {
      pcVar1 = (char *)FUN_0145c14c(0x41d450,in_ECX + 4,uStack_16 - 1);
      _sprintf((char *)(in_ECX + 4),pcVar1);
    }
    pcVar1 = (char *)FUN_0145c14c(0x41d464,in_ECX + 4,uStack_14,uStack_12,uStack_10);
    _sprintf((char *)(in_ECX + 4),pcVar1);
  }
  return in_ECX + 4;
}

