/*
 * Decompiled function
 * Entry address: 0x7a0a92
 * Signature: undefined FUN_007a0a92(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_007a0a92(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
      if (*(int *)(iVar1 + 0x24) != -1) {
        iVar2 = *(int *)(iVar1 + 0x24) * 4;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*(int *)(iVar2 + *(int *)(in_ECX + 0x14)) + 8);
        *(undefined4 *)(iVar1 + 0xc) =
             *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar2) + 0xc);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 8));
  }
  return 0;
}

