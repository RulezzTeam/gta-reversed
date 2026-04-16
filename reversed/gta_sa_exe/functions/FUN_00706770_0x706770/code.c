/*
 * Decompiled function
 * Entry address: 0x706770
 * Signature: undefined FUN_00706770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00706770(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  *(undefined1 *)in_ECX = 0;
  *(undefined1 *)((int)in_ECX + 1) = 0;
  for (iVar1 = 0x10; in_ECX = in_ECX + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = 0;
  }
  return;
}

