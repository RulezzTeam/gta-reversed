/*
 * Decompiled function
 * Entry address: 0x4d1150
 * Signature: undefined FUN_004d1150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f500 @ 0x72f500 | (global)
 * TYPE: int | int
 */

undefined4 FUN_004d1150(void)

{
  int iVar1;
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 4) >> 3 & 1) == 0) && (*(int *)(in_ECX + 8) != 0)) {
    iVar1 = FUN_0072f500(*(int *)(in_ECX + 8));
    if (iVar1 != *(int *)(in_ECX + 8)) {
      *(int *)(in_ECX + 8) = iVar1;
      return 1;
    }
  }
  return 0;
}

