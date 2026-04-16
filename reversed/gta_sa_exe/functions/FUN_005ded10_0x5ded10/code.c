/*
 * Decompiled function
 * Entry address: 0x5ded10
 * Signature: undefined FUN_005ded10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d15e0 @ 0x4d15e0 | (global)
 * CALLEE: FUN_004d6ab0 @ 0x4d6ab0 | (global)
 * TYPE: int | int
 */

void FUN_005ded10(void)

{
  int iVar1;
  int in_ECX;
  
  for (iVar1 = FUN_004d15e0(*(undefined4 *)(in_ECX + 0x18)); iVar1 != 0; iVar1 = FUN_004d6ab0(iVar1)
      ) {
    if (((byte)*(ushort *)(iVar1 + 0x2e) >> 4 & 1) == 0) {
      *(ushort *)(iVar1 + 0x2e) = *(ushort *)(iVar1 + 0x2e) & 0xfffe;
    }
  }
  return;
}

