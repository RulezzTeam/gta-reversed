/*
 * Decompiled function
 * Entry address: 0x4812d0
 * Signature: undefined thunk_FUN_015652d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint * | uint
 */

void thunk_FUN_015652d0(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = &DAT_00a449e0;
  iVar3 = 0x14;
  do {
    if (*piVar2 != 0) {
      puVar1 = (uint *)(*piVar2 + 0x1c);
      *puVar1 = *puVar1 | 0x80;
      *(uint *)(*piVar2 + 0x1c) = *(uint *)(*piVar2 + 0x1c) | 1;
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

