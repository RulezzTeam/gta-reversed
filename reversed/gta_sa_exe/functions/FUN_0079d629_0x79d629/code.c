/*
 * Decompiled function
 * Entry address: 0x79d629
 * Signature: undefined FUN_0079d629(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: uint * | uint
 * TYPE: int | int
 */

undefined4 FUN_0079d629(void)

{
  byte *pbVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint uStack_c;
  uint uStack_8;
  
  puVar2 = *(uint **)(in_ECX + 0x98);
  if (((*puVar2 & 0xff000000) == 0x10000000) && ((*(uint *)(in_ECX + 0x30) & 0xffff) < 0x104)) {
    uVar5 = *puVar2 & 0xffffff;
    iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)puVar2[2] * 4);
    piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)puVar2[4] * 4);
    if ((*(int *)(iVar6 + 0x20) == 0) &&
       ((((*(byte *)((int)piVar3 + 0x21) & 2) != 0 && (*(char *)(iVar6 + 0x50) == '\x03')) &&
        (*piVar3 == *(int *)(in_ECX + 0x60))))) {
      uStack_c = 0;
      if (uVar5 != 0) {
        do {
          iVar6 = uStack_c * 4;
          pbVar1 = (byte *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                    *(int *)(iVar6 + *(int *)(*(int *)(in_ECX + 0x98) + 8)) * 4) +
                           0x21);
          *pbVar1 = *pbVar1 | 2;
          for (uVar7 = *(uint *)(in_ECX + 0x94); uVar7 < *(uint *)(in_ECX + 0xc); uVar7 = uVar7 + 1)
          {
            iVar4 = *(int *)(*(int *)(in_ECX + 0x18) + uVar7 * 4);
            uStack_8 = 0;
            if (*(int *)(iVar4 + 4) != 0) {
              do {
                piVar3 = (int *)(*(int *)(iVar4 + 8) + uStack_8 * 4);
                if (*piVar3 == *(int *)(iVar6 + *(int *)(*(int *)(in_ECX + 0x98) + 0x10))) {
                  *piVar3 = *(int *)(iVar6 + *(int *)(*(int *)(in_ECX + 0x98) + 8));
                }
                uStack_8 = uStack_8 + 1;
              } while (uStack_8 < *(uint *)(iVar4 + 4));
            }
          }
          uStack_c = uStack_c + 1;
        } while (uStack_c < uVar5);
      }
      **(undefined4 **)(in_ECX + 0x98) = 0;
    }
  }
  return 0;
}

