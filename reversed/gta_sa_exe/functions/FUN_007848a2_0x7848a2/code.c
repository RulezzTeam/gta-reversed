/*
 * Decompiled function
 * Entry address: 0x7848a2
 * Signature: undefined FUN_007848a2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781eb6 @ 0x781eb6 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_007848a2(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00781eb6(0x11);
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  *in_ECX = &PTR_FUN_0087b0d0;
  puVar2 = in_ECX + 4;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  return;
}

