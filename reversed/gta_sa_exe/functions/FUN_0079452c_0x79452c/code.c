/*
 * Decompiled function
 * Entry address: 0x79452c
 * Signature: undefined FUN_0079452c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_00780e8c @ 0x780e8c | (global)
 * CALLEE: FUN_007832fe @ 0x7832fe | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: uint | uint
 */

undefined4 * FUN_0079452c(int *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  undefined4 *puVar10;
  
  if (param_1 != (int *)0x0) {
    iVar7 = (int)param_1 + 0x10;
    pcVar3 = *(char **)(in_ECX + 0x28);
    param_1 = (int *)0x0;
    pcVar1 = pcVar3 + 1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    pcVar3 = pcVar3 + (1 - (int)pcVar1);
    pvVar4 = operator_new(0x50);
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00783021(0,0,0,0,1,iVar7);
    }
    if (puVar5 != (undefined4 *)0x0) {
      pvVar4 = operator_new(0x24);
      if (pvVar4 == (void *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0078283c(3,0xe,1,1,0x200);
      }
      puVar5[4] = iVar6;
      if ((iVar6 != 0) && (iVar6 = FUN_00780e8c(pcVar3,&param_1), -1 < iVar6)) {
        pvVar4 = operator_new(0x40);
        if (pvVar4 == (void *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_007832fe(5,param_1,iVar7);
        }
        puVar5[8] = iVar7;
        if (iVar7 != 0) {
          puVar10 = *(undefined4 **)(in_ECX + 0x28);
          puVar8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
          for (uVar9 = (uint)pcVar3 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar8 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar9 = (uint)pcVar3 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          pvVar4 = operator_new(0x14);
          if (pvVar4 == (void *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = FUN_00781fab(puVar5[8],0,"Value");
          }
          if (iVar7 != 0) {
            puVar5[8] = iVar7;
            FUN_007931f4(puVar5);
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 8))(param_1);
              return puVar5;
            }
            return puVar5;
          }
        }
      }
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))(param_1);
      param_1 = (int *)0x0;
    }
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
  }
  return (undefined4 *)0x0;
}

