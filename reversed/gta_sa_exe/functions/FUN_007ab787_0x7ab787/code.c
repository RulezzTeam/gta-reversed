/*
 * Decompiled function
 * Entry address: 0x7ab787
 * Signature: undefined FUN_007ab787(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aaa7b @ 0x7aaa7b | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

int FUN_007ab787(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  if (*(uint *)(in_EAX + 4) != 0) {
    piVar1 = *(int **)(in_EAX + 8);
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *piVar1 * 4);
      if (*(int *)(iVar2 + 4) != -1) {
        iVar2 = FUN_007aaa7b(*(undefined4 *)(iVar2 + 4));
        if (-1 < iVar2) {
          return 0;
        }
        return iVar2;
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 < *(uint *)(in_EAX + 4));
  }
  return 0;
}

