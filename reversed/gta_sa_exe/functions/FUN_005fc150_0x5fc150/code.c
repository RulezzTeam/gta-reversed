/*
 * Decompiled function
 * Entry address: 0x5fc150
 * Signature: undefined FUN_005fc150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7250 @ 0x5f7250 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005fc150(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = in_ECX + 3;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0xb] = 0x42700000;
  FUN_005f7250();
  in_ECX[0xc] = in_ECX;
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  in_ECX[2] = in_ECX;
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 1) = 1;
  return;
}

