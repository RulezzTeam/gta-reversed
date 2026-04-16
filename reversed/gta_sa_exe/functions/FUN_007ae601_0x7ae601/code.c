/*
 * Decompiled function
 * Entry address: 0x7ae601
 * Signature: undefined FUN_007ae601(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint * | uint
 */

undefined4 FUN_007ae601(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  uint uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar6 = *puVar1 & 0xffffff;
  uStack_10 = 0;
  if (uVar6 != 0) {
    piVar7 = (int *)puVar1[2];
    piStack_c = piVar7 + uVar6;
    piStack_8 = piVar7 + uVar6 * 2;
    do {
      iVar2 = *piVar7;
      iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + iVar2 * 4);
      iVar4 = *(int *)(*(int *)(in_ECX + 0x14) + *piStack_8 * 4);
      if ((iVar2 != *piStack_c) ||
         (((iVar5 = *(int *)(iVar4 + 0x24), iVar5 != iVar2 &&
           ((iVar5 == -1 || (iVar5 != *(int *)(iVar3 + 0x24))))) ||
          ((*(uint *)(iVar4 + 0x20) ^ 0x80000) != *(uint *)(iVar3 + 0x20))))) {
        return 1;
      }
      uStack_10 = uStack_10 + 1;
      piStack_8 = piStack_8 + 1;
      piStack_c = piStack_c + 1;
      piVar7 = piVar7 + 1;
    } while (uStack_10 < uVar6);
  }
  *puVar1 = uVar6 | 0xf0000000;
  *(uint *)(*(int *)(in_ECX + 0x98) + 4) = uVar6;
  return 0;
}

