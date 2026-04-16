/*
 * Decompiled function
 * Entry address: 0x562c40
 * Signature: undefined FUN_00562c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562b00 @ 0x562b00 | (global)
 * TYPE: int | int
 */

void FUN_00562c40(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(byte *)(in_ECX + 0x19) < *(byte *)(in_ECX + 0x18)) {
    iVar1 = in_ECX + 500;
    do {
      iVar2 = FUN_00562b00(0,iVar1);
      iVar3 = 0;
      do {
        if (*(int *)(iVar1 + iVar3 * 4) == iVar2) {
          *(undefined4 *)(iVar1 + iVar3 * 4) = 0;
          *(char *)(in_ECX + 0x18) = *(char *)(in_ECX + 0x18) + -1;
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 10);
    } while (*(byte *)(in_ECX + 0x19) < *(byte *)(in_ECX + 0x18));
  }
  return;
}

