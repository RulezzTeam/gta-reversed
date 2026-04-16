/*
 * Decompiled function
 * Entry address: 0x14c1bce
 * Signature: undefined FUN_014c1bce(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1000606c, 4) | (global)
 * CALLEE: FUN_014c218c @ 0x14c218c | (global)
 * CALLEE: _strlen @ 0x14c227c | (global)
 * CALLEE: _strncpy @ 0x14c3d0c | (global)
 * CALLEE: FUN_014c219c @ 0x14c219c | (global)
 * CALLEE: FUN_014c3c80 @ 0x14c3c80 | (global)
 * CALLEE: ? @ (ram, 0x1000605c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006094, 4) | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c1bce(int param_1)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  char acStack_1a8 [260];
  undefined1 auStack_a4 [160];
  
  iVar3 = 0;
  piVar1 = (int *)&DAT_10007098;
  do {
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 2;
    iVar3 = iVar3 + 1;
  } while ((int)piVar1 < 0x10007128);
  if (param_1 == *(int *)(&DAT_10007098 + iVar3 * 8)) {
    if ((_DAT_10009a74 == 1) || ((_DAT_10009a74 == 0 && (_DAT_10009a78 == 1)))) {
      _strlen(*(char **)(iVar3 * 8 + 0x1000709c));
      (*_DAT_1000605c)();
      (*_DAT_10006094)();
    }
    else if (param_1 != 0xfc) {
      iVar3 = (*_DAT_1000606c)();
      if (iVar3 == 0) {
        FUN_014c218c();
      }
      sVar2 = _strlen(acStack_1a8);
      if (0x3c < sVar2 + 1) {
        sVar2 = _strlen(acStack_1a8);
        _strncpy(&stack0xfffffe1d + sVar2,(char *)0x100063f4,3);
      }
      FUN_014c218c();
      FUN_014c219c();
      FUN_014c219c();
      FUN_014c219c();
      FUN_014c3c80(auStack_a4,0x100063ac);
    }
  }
  return;
}

