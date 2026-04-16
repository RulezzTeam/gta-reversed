/*
 * Decompiled function
 * Entry address: 0x404c90
 * Signature: undefined thunk_FUN_01563730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 * GLOBAL: 0xb74498 | DAT_00b74498 | read | type:— | value:../../data/globals/DAT_00b74498/code.c | xrefs:../../data/globals/DAT_00b74498/references.md
 */

void thunk_FUN_01563730(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  if (*(char *)(DAT_008e3fb0[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x34 + *DAT_008e3fb0;
  }
  bVar3 = *(byte *)(param_2 + 0x36) & 7;
  if (bVar3 == 1) {
    iVar1 = (param_2 - *DAT_00b74498) / 0x38;
    if (iVar1 < *(short *)(iVar2 + 0x22)) {
      *(short *)(iVar2 + 0x22) = (short)iVar1;
    }
    if (*(short *)(iVar2 + 0x24) < iVar1) {
      *(short *)(iVar2 + 0x24) = (short)iVar1;
      return;
    }
  }
  else if (bVar3 == 5) {
    iVar1 = (param_2 - **(int **)(~DAT_015604c8 ^ 0xec2caae9)) / 0x38;
    if (iVar1 < *(short *)(iVar2 + 0x26)) {
      *(short *)(iVar2 + 0x26) = (short)iVar1;
    }
    if (*(short *)(iVar2 + 0x28) < iVar1) {
      *(short *)(iVar2 + 0x28) = (short)iVar1;
    }
  }
  return;
}

