/*
 * Decompiled function
 * Entry address: 0x645370
 * Signature: undefined FUN_00645370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00644470 @ 0x644470 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: char | char
 */

uint FUN_00645370(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 8);
  if ((*(int *)(in_ECX + 8) == 0) &&
     (uVar3 = *(uint *)(param_1 + 0x58c), *puVar1 = uVar3, uVar3 != 0)) {
    FUN_00571b70(puVar1);
  }
  cVar2 = FUN_00644470(param_1);
  if ((cVar2 != '\0') && (*puVar1 != 0)) {
    *(undefined1 *)(*puVar1 + 0x3bb) = 0;
    uVar3 = *puVar1;
    *(int *)(uVar3 + 0x3bc) = DAT_00b7cb84;
LAB_006453bc:
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    if (*(int *)(in_ECX + 0x60) != 0) {
      *(char *)(uVar3 + 0x3bb) = (char)*(int *)(in_ECX + 0x60);
      uVar3 = *(int *)(in_ECX + 100) + DAT_00b7cb84;
      *(uint *)(*puVar1 + 0x3bc) = uVar3;
      *(undefined4 *)(in_ECX + 0x60) = 0;
      return uVar3 & 0xffffff00;
    }
    if ((uVar3 != 0) && (*(char *)(uVar3 + 0x3bb) == '\0')) goto LAB_006453bc;
  }
  return uVar3 & 0xffffff00;
}

