/*
 * Decompiled function
 * Entry address: 0x611bd0
 * Signature: undefined FUN_00611bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

void FUN_00611bd0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  iVar1 = 0;
  do {
    if (*(short *)(in_ECX + iVar1 * 2) == param_1) {
      if (iVar1 < 0x16) {
        puVar2 = (undefined2 *)(in_ECX + iVar1 * 2);
        puVar3 = puVar2;
        for (iVar1 = 0x16 - iVar1; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar3 = puVar3 + 1;
        }
      }
      *(undefined2 *)(in_ECX + 0x2c) = 0xffff;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x17);
  return;
}

