/*
 * Decompiled function
 * Entry address: 0x631730
 * Signature: undefined FUN_00631730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_00631730(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x12) == '\0') && (*(char *)(in_ECX + 0x10) != '\0')) {
    iVar1 = FUN_004d3990("attractors");
    if ((&DAT_00b5d4b0)[iVar1 * 0x20] != '\x01') {
      FUN_004087e0(iVar1 + 0x63e7,8);
      return *(undefined4 *)(in_ECX + 8);
    }
    FUN_004d3fb0(iVar1);
    *(undefined1 *)(in_ECX + 0x12) = 1;
  }
  return *(undefined4 *)(in_ECX + 8);
}

