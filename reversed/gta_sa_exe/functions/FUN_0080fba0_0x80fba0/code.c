/*
 * Decompiled function
 * Entry address: 0x80fba0
 * Signature: undefined FUN_0080fba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: int * | int
 */

undefined4 FUN_0080fba0(int param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  param_2 = (int *)*param_2;
  if (param_2 != (int *)0x0) {
    do {
      uVar6 = 0;
      piVar4 = param_2;
      do {
        for (iVar3 = *piVar4; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
          uVar6 = uVar6 | *(uint *)(*(int *)(iVar3 + 0x14) + 8);
        }
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != (int *)0x0);
      uVar5 = 0;
      for (; (uVar6 & 1) != 0; uVar6 = uVar6 >> 1) {
        uVar5 = uVar5 + 1;
      }
      piVar4 = param_2;
      if (uVar7 <= uVar5) {
        uVar7 = uVar5 + 1;
      }
      do {
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          do {
            *(uint *)(iVar3 + 0x1c) = uVar5;
            puVar1 = (uint *)(*(int *)(iVar3 + 0x14) + 8);
            *puVar1 = *puVar1 | 1 << ((byte)uVar5 & 0x1f);
            iVar3 = *(int *)(iVar3 + 0x10);
          } while (iVar3 != 0);
        }
        piVar2 = piVar4 + 1;
        piVar4 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
      param_2 = (int *)param_2[2];
    } while (param_2 != (int *)0x0);
    *(uint *)(param_1 + 0xc) = uVar7;
    return 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}

