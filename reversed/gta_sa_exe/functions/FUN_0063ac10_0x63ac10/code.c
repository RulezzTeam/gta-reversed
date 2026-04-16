/*
 * Decompiled function
 * Entry address: 0x63ac10
 * Signature: undefined FUN_0063ac10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0064edd0 @ 0x64edd0 | (global)
 * CALLEE: FUN_0064ee50 @ 0x64ee50 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_0063ac10(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(*(int *)(in_ECX + 0xc) + 0x3d0);
  if (bVar1 != 0) {
    *(float *)(in_ECX + 0x48) = (float)bVar1;
  }
  cVar2 = FUN_005df8f0();
  if (((cVar2 != '\0') &&
      (cVar2 = FUN_0064edd0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14)),
      cVar2 != '\0')) &&
     (cVar2 = FUN_0064ee50(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),param_1),
     cVar2 == '\0')) {
    return;
  }
  *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0x3d0) = 0;
  return;
}

