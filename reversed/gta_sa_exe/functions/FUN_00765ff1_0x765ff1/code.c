/*
 * Decompiled function
 * Entry address: 0x765ff1
 * Signature: undefined FUN_00765ff1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007656e0 @ 0x7656e0 | (global)
 * CALLEE: FUN_00780e8c @ 0x780e8c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined4[10] | undefined4[10
 */

int FUN_00765ff1(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 auStack_30 [10];
  undefined4 *puStack_8;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar2 = -0x7789f794;
  }
  else {
    iVar2 = FUN_007656e0(param_1,0x47554244,&puStack_8,&param_1);
    if (-1 < iVar2) {
      puVar5 = puStack_8;
      if (iVar2 == 1) {
        puVar5 = auStack_30;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        auStack_30[0] = 0x28;
        param_1 = 0x28;
        puVar5 = auStack_30;
      }
      iVar2 = FUN_00780e8c(param_1,&param_2);
      if (-1 < iVar2) {
        puVar3 = (undefined4 *)(**(code **)(*param_2 + 0xc))(param_2);
        for (uVar4 = param_1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar3 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar3 = puVar3 + 1;
        }
        for (param_1 = param_1 & 3; param_1 != 0; param_1 = param_1 - 1) {
          *(undefined1 *)puVar3 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        *piVar1 = (int)param_2;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

