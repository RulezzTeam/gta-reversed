/*
 * Decompiled function
 * Entry address: 0x751300
 * Signature: undefined FUN_00751300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_00749c00 @ 0x749c00 | (global)
 * CALLEE: FUN_00749bb0 @ 0x749bb0 | (global)
 * CALLEE: FUN_007f17e0 @ 0x7f17e0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00751300(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  piVar3 = (int *)(DAT_00c925ac + param_2);
  iVar5 = *(int *)(param_2 + 4);
  piVar1 = (int *)(param_1 + 0x2c);
  puVar2 = (undefined4 *)(param_2 + 0x20);
  *(int **)(param_2 + 0x24) = piVar1;
  *puVar2 = uVar4;
  *(undefined4 **)(*piVar1 + 4) = puVar2;
  *piVar1 = (int)puVar2;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  *piVar3 = param_1;
  FUN_00749b70(param_2,&LAB_00751390,param_1);
  FUN_00749c00(param_2,&LAB_007513d0,param_1);
  FUN_00749bb0(param_2,&LAB_00751420,param_1);
  if (iVar5 != 0) {
    FUN_007f17e0(iVar5 + 0x10,0);
    FUN_007f0910(iVar5);
  }
  piVar3[1] = *(int *)(DAT_00c9259c + 8 + DAT_00c97b24);
  return param_1;
}

