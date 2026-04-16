/*
 * Decompiled function
 * Entry address: 0x14c159c
 * Signature: undefined FUN_014c159c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c26cf @ 0x14c26cf | (global)
 * CALLEE: ? @ (ram, 0x1000606c, 4) | (global)
 * CALLEE: FUN_014c1635 @ 0x14c1635 | (global)
 * CALLEE: _malloc @ 0x14c2052 | (global)
 * CALLEE: __amsg_exit @ 0x14c0ff6 | (global)
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c159c(void)

{
  void *pvVar1;
  char *pcVar2;
  int iStack_c;
  int iStack_8;
  
  if (_DAT_1000a148 == 0) {
    FUN_014c26cf();
  }
  (*_DAT_1000606c)(0,0x10009ac0,0x104);
  _DAT_10009aac = 0x10009ac0;
  pcVar2 = (char *)0x10009ac0;
  if (*_DAT_1000a158 != '\0') {
    pcVar2 = _DAT_1000a158;
  }
  FUN_014c1635(pcVar2,0,0,&iStack_8,&iStack_c);
  pvVar1 = _malloc(iStack_c + iStack_8 * 4);
  if (pvVar1 == (void *)0x0) {
    __amsg_exit(8);
  }
  FUN_014c1635(pcVar2,pvVar1,(void *)((int)pvVar1 + iStack_8 * 4),&iStack_8,&iStack_c);
  _DAT_10009a94 = pvVar1;
  _DAT_10009a90 = iStack_8 + -1;
  return;
}

