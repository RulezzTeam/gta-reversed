/*
 * Decompiled function
 * Entry address: 0x563060
 * Signature: undefined FUN_00563060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562fb0 @ 0x562fb0 | (global)
 * CALLEE: FUN_00562b00 @ 0x562b00 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00563060(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  uVar1 = FUN_00562fb0(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (*(byte *)(in_ECX + 0x19) <= *(byte *)(in_ECX + 0x18)) {
    iVar3 = in_ECX + 500;
    do {
      iVar2 = FUN_00562b00(param_1,iVar3);
      iVar4 = 0;
      do {
        if (*(int *)(iVar3 + iVar4 * 4) == iVar2) {
          *(undefined4 *)(iVar3 + iVar4 * 4) = 0;
          *(char *)(in_ECX + 0x18) = *(char *)(in_ECX + 0x18) + -1;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 10);
    } while (*(byte *)(in_ECX + 0x19) <= *(byte *)(in_ECX + 0x18));
  }
  iVar3 = 0;
  piVar5 = (int *)(in_ECX + 500);
  do {
    if (*piVar5 == 0) {
      *(char *)(in_ECX + 0x18) = *(char *)(in_ECX + 0x18) + '\x01';
      *(undefined4 *)(in_ECX + 500 + iVar3 * 4) = param_1;
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar3 < 10);
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

