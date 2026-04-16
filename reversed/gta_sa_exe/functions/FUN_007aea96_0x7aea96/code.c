/*
 * Decompiled function
 * Entry address: 0x7aea96
 * Signature: undefined FUN_007aea96(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007855e7 @ 0x7855e7 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 */

undefined4 FUN_007aea96(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + param_1 * 4);
  uVar6 = *(uint *)(iVar1 + 0x38);
  if (((uVar6 != 0xffffffff) && ((*(byte *)(in_ECX + 0x93) & 8) == 0)) &&
     (uVar6 <= *(uint *)(iVar1 + 0x3c))) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      iVar4 = FUN_007855e7();
      if (iVar4 != 0) {
        uVar3 = *(uint *)(iVar2 + 4);
        uVar5 = 0;
        if (uVar3 != 0) {
          piVar7 = *(int **)(iVar2 + 8);
          do {
            if (*piVar7 == param_1) {
              return 1;
            }
            uVar5 = uVar5 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar5 < uVar3);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 <= *(uint *)(iVar1 + 0x3c));
  }
  return 0;
}

