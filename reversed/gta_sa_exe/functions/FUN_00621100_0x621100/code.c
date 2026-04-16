/*
 * Decompiled function
 * Entry address: 0x621100
 * Signature: undefined FUN_00621100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00621100(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = 0x41000000;
  iVar1 = FUN_00600f30();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = DAT_00c170d4;
  }
  else {
    iVar1 = FUN_00681810(0);
    uVar2 = (int)*(char *)(iVar1 + 0x24) - 4;
    *(undefined4 *)(in_ECX + 0x1c) = (&DAT_00c170d4)[(uVar2 & ((int)uVar2 < 0) - 1) * 0x22];
  }
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      puVar3 = (undefined4 *)(iVar1 + 4);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    *(undefined4 *)(in_ECX + 0x10) = *puVar3;
    *(undefined4 *)(in_ECX + 0x14) = puVar3[1];
    *(undefined4 *)(in_ECX + 0x18) = puVar3[2];
  }
  return;
}

