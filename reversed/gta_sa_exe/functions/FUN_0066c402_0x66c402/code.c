/*
 * Decompiled function
 * Entry address: 0x66c402
 * Signature: undefined FUN_0066c402(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0066c402(void)

{
  undefined4 *in_ECX;
  int unaff_ESI;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  *(undefined4 *)(unaff_ESI + 100) = *in_ECX;
  *(undefined4 *)(unaff_ESI + 0x68) = in_ECX[1];
  *(undefined4 *)(unaff_ESI + 0x6c) = in_ECX[2];
  *(undefined4 *)(unaff_ESI + 0x74) = in_stack_00000014;
  *(undefined4 *)(unaff_ESI + 0x70) = in_stack_00000010;
  *(byte *)(unaff_ESI + 0x78) = *(byte *)(unaff_ESI + 0x78) & 0xfd | 1;
  return;
}

