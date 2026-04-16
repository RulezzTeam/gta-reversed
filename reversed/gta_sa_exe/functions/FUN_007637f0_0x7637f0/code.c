/*
 * Decompiled function
 * Entry address: 0x7637f0
 * Signature: undefined FUN_007637f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074e420 @ 0x74e420 | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * CALLEE: FUN_0074e2b0 @ 0x74e2b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

undefined4 FUN_007637f0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_EBP;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [152];
  undefined4 uStack_8;
  int iStack_4;
  
  if ((*(uint *)(param_2 + 8) & 0x1000000) != 0) {
    iVar1 = *(int *)(param_2 + 0x58);
    puVar8 = auStack_a0;
    iVar6 = *(int *)(iVar1 + 8);
    (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))(*(int **)(iVar1 + 0x4c),puVar8,auStack_a8);
    iVar6 = iVar6 + 0xc + unaff_EBP * 8;
    if (*(int *)(iVar1 + 0x20) != 0) {
      iVar6 = iVar6 + *(int *)(iVar1 + 0x50) * 2;
    }
    piVar3 = (int *)(iVar1 + 0x30);
    iVar5 = 2;
    do {
      iVar6 = iVar6 + 0x10;
      if (piVar3[-2] != 0) {
        iVar6 = iVar6 + *(int *)(iVar1 + 0x54) * *piVar3;
      }
      piVar3 = piVar3 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar5 = *(int *)(iVar1 + 0x1c);
    if (iVar5 != 0) {
      puVar7 = (undefined4 *)(iVar1 + 0x60);
      do {
        uVar4 = FUN_0074e420(iStack_4 + 0x20,*puVar7);
        *puVar7 = uVar4;
        puVar7 = puVar7 + 9;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar6 = FUN_007ed270(uStack_8,1,iVar6,0x36003,0xffff);
    if (iVar6 == 0) {
      return 0;
    }
    iVar5 = FUN_007ecb30(uStack_8,&DAT_008d7384,4);
    iVar6 = iStack_4;
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = FUN_007ecb30(uStack_8,*(int *)(iStack_4 + 0x58) + 8,4);
    if (iVar5 == 0) {
      return 0;
    }
    iVar6 = FUN_007ecb30(uStack_8,*(int *)(iVar6 + 0x58) + 0x18,
                         *(undefined4 *)(*(int *)(iVar6 + 0x58) + 8));
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = FUN_007ecb30(uStack_8,&stack0xffffff4c,4);
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = FUN_007ecb30(uStack_8,auStack_ac,unaff_EBP * 8);
    if (iVar6 == 0) {
      return 0;
    }
    piVar3 = *(int **)(iVar1 + 0x20);
    if (piVar3 != (int *)0x0) {
      iVar6 = 0;
      (**(code **)(*piVar3 + 0x2c))(piVar3,0,0,&stack0xffffff48);
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = FUN_007ecb30(uStack_8,iVar6,*(int *)(iVar1 + 0x50) * 2);
      (**(code **)(**(int **)(iVar1 + 0x20) + 0x30))(*(int **)(iVar1 + 0x20));
      if (iVar6 == 0) {
        return 0;
      }
    }
    uVar9 = 0;
    piVar3 = (int *)(iVar1 + 0x28);
    do {
      iVar6 = FUN_007ecb30(uStack_8,piVar3,0x10);
      if (iVar6 == 0) {
        return 0;
      }
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar2 + 0x2c))
                          (piVar2,piVar3[1],piVar3[2] * *(int *)(iVar1 + 0x54),&stack0xffffff50,
                           0x800);
        if (iVar6 != 0) {
          return 0;
        }
        iVar6 = FUN_007ecb30(uStack_8,puVar8,piVar3[2] * *(int *)(iVar1 + 0x54));
        (**(code **)(*(int *)*piVar3 + 0x30))((int *)*piVar3);
        if (iVar6 == 0) {
          return 0;
        }
      }
      piVar3 = piVar3 + 4;
      uVar9 = uVar9 + 1;
    } while (uVar9 < 2);
    iVar6 = *(int *)(iVar1 + 0x1c);
    param_1 = uStack_8;
    if (iVar6 != 0) {
      puVar7 = (undefined4 *)(iVar1 + 0x60);
      do {
        uVar4 = FUN_0074e2b0(iStack_4 + 0x20,*puVar7);
        *puVar7 = uVar4;
        puVar7 = puVar7 + 9;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return uStack_8;
    }
  }
  return param_1;
}

