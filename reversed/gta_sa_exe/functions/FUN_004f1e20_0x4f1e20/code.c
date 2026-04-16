/*
 * Decompiled function
 * Entry address: 0x4f1e20
 * Signature: undefined FUN_004f1e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_004f1e20(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int unaff_EBX;
  undefined4 *puVar7;
  
  uVar2 = (**(code **)(**(int **)(in_ECX + 0x6006c) + 4))(param_1,param_2);
  if (uVar2 < param_2) {
    if (*(char *)(in_ECX + 0x61) == '\0') {
      if (*(int **)(in_ECX + 0x60070) == (int *)0x0) {
        *(undefined4 *)(in_ECX + 0x60074) = 0xfffffffc;
      }
      else {
        piVar1 = *(int **)(in_ECX + 0x6006c);
        iVar3 = (**(code **)(**(int **)(in_ECX + 0x60070) + 0x14))();
        iVar4 = (**(code **)(*piVar1 + 0x14))();
        if (iVar4 == iVar3) {
          if (*(int **)(in_ECX + 0x6006c) != (int *)0x0) {
            (**(code **)(**(int **)(in_ECX + 0x6006c) + 0x18))(1);
          }
          piVar1 = *(int **)(in_ECX + 0x60070);
          *(int **)(in_ECX + 0x6006c) = piVar1;
          *(undefined4 *)(in_ECX + 0x60070) = 0;
          iVar3 = (**(code **)(*piVar1 + 4))(unaff_EBX + uVar2,param_2 - uVar2);
          uVar2 = uVar2 + iVar3;
        }
        else {
          puVar7 = (undefined4 *)(uVar2 + unaff_EBX);
          for (uVar6 = param_2 - uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          for (uVar2 = param_2 - uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar7 = 0;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          *(undefined1 *)(in_ECX + 99) = 1;
          uVar2 = param_2;
        }
      }
    }
    else {
      do {
        (**(code **)(**(int **)(in_ECX + 0x6006c) + 0x10))(1);
        iVar3 = (**(code **)(**(int **)(in_ECX + 0x6006c) + 4))(uVar2 + param_1,param_2 - uVar2);
        uVar2 = uVar2 + iVar3;
      } while (uVar2 < param_2);
    }
  }
  if (*(int **)(in_ECX + 0x6006c) != (int *)0x0) {
    uVar5 = (**(code **)(**(int **)(in_ECX + 0x6006c) + 0xc))();
    *(undefined4 *)(in_ECX + 0x60078) = uVar5;
  }
  return uVar2;
}

