/*
 * Decompiled function
 * Entry address: 0x5b3a30
 * Signature: undefined FUN_005b3a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_0074b420 @ 0x74b420 | (global)
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005b3a30(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar1 = FUN_007ecef0(2,1,param_1);
  iVar2 = FUN_007ed2d0(uVar1,0x10,0,0);
  while (iVar2 != 0) {
    iVar2 = FUN_0074b420(uVar1);
    if (iVar2 != 0) {
      uVar3 = thunk_FUN_00405ac5(*(undefined4 *)(iVar2 + 4),0);
      piVar4 = (int *)FUN_004c5940(uVar3);
      if (piVar4 == (int *)0x0) {
        FUN_0074a310(iVar2);
      }
      else {
        (**(code **)(*piVar4 + 0x40))();
      }
    }
    iVar2 = FUN_007ed2d0(uVar1,0x10,0,0);
  }
  FUN_007ece20(uVar1,0);
  return;
}

