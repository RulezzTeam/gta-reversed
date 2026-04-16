/*
 * Decompiled function
 * Entry address: 0x76c254
 * Signature: undefined FUN_0076c254(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0076b54b @ 0x76b54b | (global)
 * TYPE: int | int
 */

undefined4 FUN_0076c254(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x50) + 0x38);
  if (iVar1 == 0) {
    FUN_0076eb84(in_ECX + 4,in_ECX + 0x60,0x5e6,"unexpected #endif");
    *(undefined4 *)(in_ECX + 0x2c) = 1;
    return 0x80004005;
  }
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x38) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  FUN_0076b54b(1);
  return 0;
}

