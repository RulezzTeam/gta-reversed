/*
 * Decompiled function
 * Entry address: 0x7ae51f
 * Signature: undefined FUN_007ae51f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 */

undefined4 FUN_007ae51f(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_c;
  int *piStack_8;
  uint uStack_4;
  
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar2 = *puVar1 & 0xffffff;
  uStack_4 = 0;
  if (uVar2 != 0) {
    piStack_c = (int *)puVar1[2];
    piStack_8 = piStack_c + uVar2;
    do {
      piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_c * 4);
      piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_8 * 4);
      if ((((*piVar5 != *piVar4) || (piVar5[1] != piVar4[1])) || (piVar5[2] != piVar4[2])) ||
         ((piVar5[3] != piVar4[3] || ((piVar4[8] ^ piVar5[8]) != 0x80000)))) {
        return 1;
      }
      uStack_4 = uStack_4 + 1;
      piStack_c = piStack_c + 1;
      piStack_8 = piStack_8 + 1;
    } while (uStack_4 < uVar2);
  }
  *puVar1 = uVar2 | 0xf0000000;
  *(uint *)(*(int *)(in_ECX + 0x98) + 4) = uVar2;
  if ((uVar2 != 0) &&
     (piVar5 = *(int **)(*(int *)(in_ECX + 0x98) + 8),
     (*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar5 * 4) + 0x22) & 8) != 0)) {
    piVar4 = piVar5 + uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(char *)piVar5 = (char)*piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
      piVar5 = (int *)((int)piVar5 + 1);
    }
  }
  return 0;
}

