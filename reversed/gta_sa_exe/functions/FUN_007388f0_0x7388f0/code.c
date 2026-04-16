/*
 * Decompiled function
 * Entry address: 0x7388f0
 * Signature: undefined FUN_007388f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * CALLEE: FUN_00506ed0 @ 0x506ed0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void FUN_007388f0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar4 = *param_1;
  if (iVar4 == 0x10) {
    if (param_2[5] == 0) {
LAB_00738a83:
      puVar2 = param_2 + 1;
    }
    else {
      puVar2 = (undefined4 *)(param_2[5] + 0x30);
    }
LAB_00738a86:
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    uVar8 = puVar2[2];
    iVar4 = param_1[1];
    uVar5 = 0;
  }
  else {
    if (iVar4 == 0x12) {
      if (param_2[5] == 0) {
        puVar2 = param_2 + 1;
      }
      else {
        puVar2 = (undefined4 *)(param_2[5] + 0x30);
      }
      FUN_00736a50(0,param_1[1],1,*puVar2,puVar2[1],puVar2[2],0,1,0xbf800000,0);
      FUN_00506ed0(param_2);
      goto LAB_00738ab6;
    }
    if (iVar4 == 0x13) {
      iVar4 = param_1[1];
      if ((iVar4 == 0) || ((*(byte *)(iVar4 + 0x36) & 7) != 2)) {
        if (param_2[5] == 0) {
          puVar2 = param_2 + 1;
        }
        else {
          puVar2 = (undefined4 *)(param_2[5] + 0x30);
        }
        uVar6 = *puVar2;
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar5 = 2;
      }
      else {
        if (param_2[5] == 0) {
          puVar2 = param_2 + 1;
        }
        else {
          puVar2 = (undefined4 *)(param_2[5] + 0x30);
        }
        uVar6 = *puVar2;
        iVar4 = *(int *)(iVar4 + 0x460);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar5 = 2;
      }
    }
    else {
      if (iVar4 != 0x14) {
        if (iVar4 != 0x15) goto LAB_00738ab6;
        if (param_2[5] == 0) goto LAB_00738a83;
        puVar2 = (undefined4 *)(param_2[5] + 0x30);
        goto LAB_00738a86;
      }
      iVar4 = param_1[1];
      iVar3 = FUN_0056e210(0xffffffff);
      iVar1 = param_2[5];
      if (iVar4 == iVar3) {
        if (iVar1 == 0) {
          puVar2 = param_2 + 1;
        }
        else {
          puVar2 = (undefined4 *)(iVar1 + 0x30);
        }
        uVar6 = *puVar2;
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar5 = 2;
      }
      else {
        if (iVar1 == 0) {
          puVar2 = param_2 + 1;
        }
        else {
          puVar2 = (undefined4 *)(iVar1 + 0x30);
        }
        uVar6 = *puVar2;
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar5 = 3;
      }
    }
  }
  FUN_00736a50(0,iVar4,uVar5,uVar6,uVar7,uVar8,0,1,0xbf800000,0);
LAB_00738ab6:
  *(undefined1 *)(param_1 + 4) = 0;
  if (param_1[8] != 0) {
    FUN_004aa3f0();
    param_1[8] = 0;
  }
  iVar4 = ((int)param_2 - *DAT_00b7449c) / 0x19c;
  FUN_00587c60(3,(uint)*(byte *)(DAT_00b7449c[1] + iVar4) + iVar4 * 0x100);
  FUN_00563280(param_2);
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(1);
  }
  return;
}

