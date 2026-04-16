/*
 * Decompiled function
 * Entry address: 0x765f56
 * Signature: undefined FUN_00765f56(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007656e0 @ 0x7656e0 | (global)
 * CALLEE: FUN_00780b47 @ 0x780b47 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00765f56(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  puVar2 = param_2;
  piVar1 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    iVar3 = -0x7789f794;
  }
  else {
    iVar3 = FUN_007656e0(param_1,0x42415443,&puStack_8,&param_2);
    if (-1 < iVar3) {
      puVar6 = puStack_8;
      if (iVar3 == 1) {
        iStack_14 = *piVar1;
        uStack_18 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        uStack_1c = 0x14;
        param_2 = (undefined4 *)&DAT_00000014;
        puVar6 = &uStack_1c;
      }
      iVar3 = FUN_00780b47(param_2,&param_1);
      if (-1 < iVar3) {
        puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
        for (uVar5 = (uint)param_2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar4 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        }
        for (uVar5 = (uint)param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        *puVar2 = param_1;
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}

