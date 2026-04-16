/*
 * Decompiled function
 * Entry address: 0x72ece3
 * Signature: undefined FUN_0072ece3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

void FUN_0072ece3(void)

{
  uint uVar1;
  uint *puVar2;
  uint *in_EAX;
  uint in_ECX;
  int in_EDX;
  int unaff_ESI;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    uVar1 = (in_ECX >> 4) * 0x3c + -0x3c + in_EDX;
    in_EAX[4] = *(uint *)(uVar1 + 0x10);
    *(uint **)(*(int *)(uVar1 + 0x10) + 0x14) = in_EAX;
    in_EAX[5] = uVar1;
    *(uint **)(uVar1 + 0x10) = in_EAX;
    *(int *)(uVar1 + 0x38) = *(int *)(uVar1 + 0x38) + 1;
    return;
  }
  puVar2 = *(uint **)(unaff_ESI + 0x18);
  uVar1 = *puVar2;
  while (uVar1 < *in_EAX) {
    puVar2 = (uint *)puVar2[4];
    uVar1 = *puVar2;
  }
  uVar1 = puVar2[5];
  in_EAX[4] = *(uint *)(uVar1 + 0x10);
  *(uint **)(*(int *)(uVar1 + 0x10) + 0x14) = in_EAX;
  in_EAX[5] = uVar1;
  *(uint **)(uVar1 + 0x10) = in_EAX;
  return;
}

