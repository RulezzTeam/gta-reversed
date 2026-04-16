/*
 * Decompiled function
 * Entry address: 0x8097d0
 * Signature: undefined FUN_008097d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: FUN_00809850 @ 0x809850 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_008097d0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  bVar1 = *(byte *)(param_1 + 3);
  if ((bVar1 & 4) != 0) {
    puVar4 = (undefined4 *)(param_1 + 0x10);
    puVar5 = (undefined4 *)(param_1 + 0x50);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  for (iVar3 = *(int *)(param_1 + 0x98); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x9c)) {
    bVar2 = *(byte *)(iVar3 + 3) | bVar1;
    if ((bVar2 & 4) != 0) {
      FUN_007f18b0(iVar3 + 0x50,iVar3 + 0x10,*(int *)(iVar3 + 4) + 0x50);
      *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) & 0xfb;
    }
    FUN_00809850(*(undefined4 *)(iVar3 + 0x98),bVar2);
  }
  *(byte *)(param_1 + 3) = bVar1 & 0xfa;
  return;
}

