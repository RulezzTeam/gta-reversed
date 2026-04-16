/*
 * Decompiled function
 * Entry address: 0x692390
 * Signature: undefined FUN_00692390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_00692390(int param_1)

{
  short sVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1a) != '\0') {
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) | 0x4000000;
    *(undefined1 *)(in_ECX + 0x1a) = 0;
  }
  *(undefined4 *)(in_ECX + 8) = DAT_00b7cb84;
  if (-1 < *(short *)(in_ECX + 0xe)) {
    _rand();
    sVar1 = FUN_00821b40();
    *(short *)(in_ECX + 0xe) = 1000 - sVar1;
  }
  return;
}

