/*
 * Decompiled function
 * Entry address: 0x735360
 * Signature: undefined FUN_00735360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_007c77e0 @ 0x7c77e0 | (global)
 * CALLEE: FUN_007c7810 @ 0x7c7810 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00735360(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  undefined4 *puStack_14c;
  int iStack_148;
  int iStack_144;
  undefined4 auStack_140 [16];
  undefined1 auStack_100 [48];
  undefined1 auStack_d0 [16];
  undefined4 auStack_c0 [16];
  int aiStack_80 [32];
  
  if (param_2 != (undefined4 *)0x0) {
    iStack_15c = 0;
    FUN_00749b70(param_1,&LAB_00734810,&iStack_15c);
    uVar2 = FUN_007c7550(*(undefined4 *)(iStack_15c + 0x18));
    iStack_148 = 0;
    FUN_00749b70(param_1,&LAB_00734a20,&iStack_148);
    iStack_158 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    iStack_144 = FUN_007c77e0(uVar2);
    iStack_150 = 1;
    if (1 < iStack_144) {
      piStack_154 = aiStack_80;
      iStack_15c = 0x10;
      iVar5 = 0x40;
      do {
        puStack_14c = param_2 + 3;
        iVar3 = FUN_007c7810(uVar2);
        puVar6 = (undefined4 *)(iVar3 + iVar5);
        puVar7 = auStack_c0;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_007f2070(auStack_100,auStack_c0);
        iVar3 = FUN_007c7810(uVar2);
        puVar6 = (undefined4 *)(iStack_158 * 0x40 + iVar3);
        puVar7 = auStack_140;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_007edd90(puStack_14c,auStack_d0,1,auStack_140);
        uVar1 = *(uint *)(*(int *)(iStack_148 + 0x10) + 8 + iStack_15c);
        if ((uVar1 & 2) != 0) {
          piStack_154 = piStack_154 + 1;
          *piStack_154 = iStack_158;
        }
        if ((uVar1 & 1) == 0) {
          iStack_158 = iStack_150;
        }
        else {
          iStack_158 = *piStack_154;
          piStack_154 = piStack_154 + -1;
        }
        iStack_150 = iStack_150 + 1;
        iStack_15c = iStack_15c + 0x10;
        iVar5 = iVar5 + 0x40;
        param_2 = puStack_14c;
      } while (iStack_150 < iStack_144);
    }
  }
  return;
}

