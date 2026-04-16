/*
 * Decompiled function
 * Entry address: 0x7ae6b5
 * Signature: undefined FUN_007ae6b5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int * | int
 */

undefined4 FUN_007ae6b5(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uStack_8;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  if ((*(int *)(iVar2 + 0x3c) == *(int *)(iVar2 + 0x38)) &&
     (uVar6 = 0xffffffff, *(int *)(iVar2 + 0x2c) != -1)) {
    puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + *(int *)(iVar2 + 0x2c) * 4);
    if ((*puVar3 & 0xff000000) == 0x24000000) {
      uStack_8 = 0;
      if (puVar3[3] != 0) {
        piVar4 = (int *)puVar3[4];
        do {
          if (*piVar4 == param_1) {
            uVar6 = uStack_8;
          }
          uStack_8 = uStack_8 + 1;
          piVar4 = piVar4 + 1;
        } while (uStack_8 < puVar3[3]);
        if (uVar6 != 0xffffffff) {
          piVar4 = (int *)(puVar3[2] + uVar6 * 4);
          piVar7 = (int *)(puVar3[2] + (uVar6 + (*puVar3 & 0xffffff)) * 4);
          piVar5 = piVar4;
          if (((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar1 + *piVar7 * 4) * 4)
                           + 4) & 0x80) != 0) ||
               (piVar5 = piVar7, piVar7 = piVar4,
               (*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar1 + *piVar4 * 4) * 4) +
                         4) & 0x80) != 0)) &&
              (*(double *)(*(int *)(iVar1 + *piVar7 * 4) + 0x10) == 1.0)) &&
             ((*(uint *)(*(int *)(iVar1 + *piVar5 * 4) + 0x20) & 0xf0000) == 0x80000)) {
            *param_3 = *piVar5;
            *param_2 = (int)puVar3;
            return 0;
          }
        }
      }
    }
  }
  return 1;
}

