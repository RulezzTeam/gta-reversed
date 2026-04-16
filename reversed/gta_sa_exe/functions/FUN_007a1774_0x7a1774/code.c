/*
 * Decompiled function
 * Entry address: 0x7a1774
 * Signature: undefined FUN_007a1774(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a1394 @ 0x7a1394 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_007a1774(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (*(int *)(in_ECX + 0x88) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(in_ECX + 0x144) + uVar6 * 4);
      uVar2 = *puVar1;
      uVar5 = uVar2 & 0xff000000;
      if ((((uVar5 == 0x44000000) || (uVar5 == 0x40000000)) &&
          (piVar3 = *(int **)(*(int *)(in_ECX + 0x14) +
                             *(int *)(puVar1[2] + (uVar2 & 0xffffff) * 4) * 4),
          *piVar3 == *(int *)(in_ECX + 0x60))) &&
         (iVar4 = FUN_007a1394(*(undefined4 *)(in_ECX + 0x140),*(undefined4 *)(in_ECX + 0x134),
                               piVar3[2]), iVar4 < 0)) {
        return iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0x88));
  }
  return 0;
}

