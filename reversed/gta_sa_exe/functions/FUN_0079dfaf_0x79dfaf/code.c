/*
 * Decompiled function
 * Entry address: 0x79dfaf
 * Signature: undefined FUN_0079dfaf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: int[4] | int[4
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0079dfaf(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  int aiStack_18 [4];
  undefined4 uStack_8;
  
  uStack_8 = 0;
  aiStack_18[0] = 0;
  aiStack_18[1] = 0;
  aiStack_18[2] = 0;
  uVar7 = *(uint *)(param_1 + 0xc);
  uVar8 = 0;
  if (uVar7 != 0) {
    iVar1 = *(int *)(in_ECX + 0x14);
    piVar6 = *(int **)(param_1 + 0x10);
    do {
      uVar2 = *(uint *)(*(int *)(iVar1 + *piVar6 * 4) + 0xc);
      if (3 < uVar2) {
        return 0;
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 1;
      aiStack_18[uVar2] = 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = 0;
  bVar4 = true;
  bVar5 = false;
  do {
    bVar3 = true;
    if (aiStack_18[uVar7] != 0) {
      bVar4 = false;
      bVar3 = bVar5;
    }
    uVar7 = uVar7 + 1;
    bVar5 = bVar3;
  } while (uVar7 < 3);
  if ((bVar3) && (!bVar4)) {
    uStack_8 = 1;
  }
  return uStack_8;
}

