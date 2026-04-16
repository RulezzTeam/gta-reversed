/*
 * Decompiled function
 * Entry address: 0x7aaa1f
 * Signature: undefined FUN_007aaa1f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b488c @ 0x7b488c | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_007aaa1f(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  uint uStack_8;
  
  iVar1 = *(int *)(in_ECX + 0x98);
  uVar2 = *(uint *)(iVar1 + 0xc);
  uStack_8 = 0;
  if (uVar2 != 0) {
    piVar3 = *(int **)(iVar1 + 0x10);
    do {
      if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar3 * 4) + 0x1b) & 2) == 0) break;
      uStack_8 = uStack_8 + 1;
      piVar3 = piVar3 + 1;
    } while (uStack_8 < uVar2);
  }
  FUN_007b488c(((uStack_8 != uVar2) - 1U & 0x40) + 0xf,*(undefined4 *)(iVar1 + 0x10),
               *(undefined4 *)(iVar1 + 8),uVar2,*(undefined4 *)(iVar1 + 4),0,0);
  return;
}

