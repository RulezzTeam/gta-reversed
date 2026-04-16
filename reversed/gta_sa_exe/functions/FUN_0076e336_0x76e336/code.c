/*
 * Decompiled function
 * Entry address: 0x76e336
 * Signature: undefined FUN_0076e336(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076e033 @ 0x76e033 | (global)
 * CALLEE: FUN_0076b87f @ 0x76b87f | (global)
 * TYPE: int[8] | int[8
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0076e336(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int aiStack_24 [8];
  
  if (*(int *)(in_ECX + 0x48) == 0) {
    iVar1 = -0x7789f794;
  }
  else {
    do {
      iVar1 = FUN_0076e033(aiStack_24);
      if (iVar1 < 0) {
        return iVar1;
      }
    } while (aiStack_24[0] != 0xd);
    iVar1 = *(int *)(in_ECX + 0x48);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    FUN_0076b87f(1);
    if (*(undefined4 **)(in_ECX + 0x48) == (undefined4 *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = **(undefined4 **)(in_ECX + 0x48);
    }
    *(undefined4 *)(in_ECX + 0x80) = uVar2;
    iVar1 = 0;
  }
  return iVar1;
}

