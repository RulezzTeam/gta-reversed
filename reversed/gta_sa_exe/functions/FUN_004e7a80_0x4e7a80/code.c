/*
 * Decompiled function
 * Entry address: 0x4e7a80
 * Signature: undefined FUN_004e7a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00818db0 @ 0x818db0 | (global)
 * CALLEE: FUN_0081a300 @ 0x81a300 | (global)
 * CALLEE: FUN_00819860 @ 0x819860 | (global)
 * CALLEE: FUN_0081c600 @ 0x81c600 | (global)
 * CALLEE: FUN_008192b0 @ 0x8192b0 | (global)
 * CALLEE: FUN_00818f90 @ 0x818f90 | (global)
 * CALLEE: FUN_00818e70 @ 0x818e70 | (global)
 * CALLEE: FUN_00818d70 @ 0x818d70 | (global)
 * CALLEE: FUN_00819390 @ 0x819390 | (global)
 * CALLEE: FUN_00818fb0 @ 0x818fb0 | (global)
 * CALLEE: FUN_00819270 @ 0x819270 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_004e7a80(undefined4 param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  undefined4 *puStack_4;
  
  piVar2 = (int *)FUN_00818db0(0);
  FUN_0081a300(param_1,1,piVar2);
  sVar1 = FUN_00819860();
  if (sVar1 == 0) {
    puStack_4 = (undefined4 *)FUN_00818db0(0);
    sVar1 = FUN_0081c600(piVar2,&puStack_4,0x77617665);
    if (sVar1 == 0) {
      uVar3 = FUN_008192b0(puStack_4);
      FUN_00818f90(puStack_4);
      uVar4 = FUN_00818e70(uVar3);
      *param_2 = uVar4;
      sVar1 = FUN_00818d70();
      FUN_00819390(*puStack_4,*param_2,uVar3);
      FUN_00818fb0(puStack_4);
    }
    else {
      sVar1 = 0;
    }
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(*piVar2 + 4);
    *(int *)(param_3 + 4) = (int)*(short *)(*piVar2 + 0x18);
    *(undefined2 *)(param_3 + 0x3e) = *(undefined2 *)(*piVar2 + 0x1a);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(*piVar2 + 0x20);
    *(undefined2 *)(param_3 + 0x38) = *(undefined2 *)(*piVar2 + 0x1c);
  }
  uVar5 = 0;
  if (puStack_4 != (undefined4 *)0x0) {
    FUN_00819270(puStack_4);
    uVar5 = extraout_var;
  }
  if (piVar2 != (int *)0x0) {
    FUN_00819270(piVar2);
    uVar5 = extraout_var_00;
  }
  return CONCAT22(uVar5,sVar1);
}

