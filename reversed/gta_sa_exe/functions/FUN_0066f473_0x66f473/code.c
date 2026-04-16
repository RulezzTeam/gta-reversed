/*
 * Decompiled function
 * Entry address: 0x66f473
 * Signature: undefined FUN_0066f473(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 * | undefined4
 */

void FUN_0066f473(void)

{
  undefined2 in_AX;
  byte in_CL;
  undefined4 in_EDX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_0086fe84;
  unaff_ESI[5] = in_EDX;
  *(undefined2 *)(unaff_ESI + 6) = in_AX;
  *(undefined2 *)(unaff_ESI + 7) = in_AX;
  *(byte *)(unaff_ESI + 9) = *(byte *)(unaff_ESI + 9) & 0xf0 | in_CL & 1;
  unaff_ESI[8] = 0;
  return;
}

