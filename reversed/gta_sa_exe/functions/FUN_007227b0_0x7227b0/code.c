/*
 * Decompiled function
 * Entry address: 0x7227b0
 * Signature: undefined FUN_007227b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007227b0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00c7dda0;
  _DAT_00c7c700 = DAT_00b7cb5c * 5.0 + _DAT_00c7c700;
  do {
    if (*(char *)((int)piVar1 + 10) != '\0') {
      FUN_0059bbb0();
      FUN_007f0910(*(undefined4 *)(*piVar1 + 4));
      *(undefined1 *)((int)piVar1 + 0xb) = 1;
    }
    piVar1 = piVar1 + 0x28;
  } while ((int)piVar1 < 0xc7f1a0);
  return;
}

