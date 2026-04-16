/*
 * Decompiled function
 * Entry address: 0x4aa630
 * Signature: undefined FUN_004aa630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004aa630(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(byte *)(in_ECX + 0x62) & 1) != 0) {
    puVar2 = *(undefined4 **)(in_ECX + 0xc);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    return;
  }
  *(undefined4 **)(in_ECX + 0xc) = param_1;
  return;
}

