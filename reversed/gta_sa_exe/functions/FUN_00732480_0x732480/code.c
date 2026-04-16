/*
 * Decompiled function
 * Entry address: 0x732480
 * Signature: undefined FUN_00732480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007491c0 @ 0x7491c0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

void FUN_00732480(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte abStack_98 [152];
  
  iVar2 = *(int *)(param_1 + 0x18);
  uVar3 = *(uint *)(iVar2 + 8);
  *(uint *)(iVar2 + 8) = uVar3 | 0x40;
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x24)) {
    do {
      iVar4 = *(int *)(*(int *)(iVar2 + 0x20) + iVar5 * 4);
      bVar1 = *(byte *)(iVar4 + 7);
      abStack_98[iVar5] = bVar1;
      if (param_2 < (int)(uint)bVar1) {
        *(char *)(iVar4 + 7) = (char)param_2;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0x24));
  }
  FUN_007491c0(param_1);
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(byte *)(*(int *)(*(int *)(iVar2 + 0x20) + -4 + iVar5 * 4) + 7) = abStack_98[iVar5 + -1];
  }
  *(uint *)(iVar2 + 8) = uVar3;
  return;
}

