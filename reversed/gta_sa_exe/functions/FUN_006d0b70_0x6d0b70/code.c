/*
 * Decompiled function
 * Entry address: 0x6d0b70
 * Signature: undefined FUN_006d0b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c86b0 @ 0x4c86b0 | (global)
 * TYPE: int | int
 */

int FUN_006d0b70(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  iVar3 = 0;
  iVar2 = FUN_004c86b0();
  if (0 < iVar2) {
    do {
      if (*(short *)(iVar1 + 0x2fa + (short)iVar3 * 2) == *(short *)(in_ECX + 0x598)) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = FUN_004c86b0();
    } while (iVar3 < iVar2);
  }
  return -1;
}

