/*
 * Decompiled function
 * Entry address: 0x5fc200
 * Signature: undefined FUN_005fc200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f8900 @ 0x5f8900 | (global)
 * CALLEE: FUN_005f90a0 @ 0x5f90a0 | (global)
 * CALLEE: FUN_005f9530 @ 0x5f9530 | (global)
 * CALLEE: FUN_005f9710 @ 0x5f9710 | (global)
 * CALLEE: FUN_005fbb90 @ 0x5fbb90 | (global)
 * CALLEE: FUN_005fb2d0 @ 0x5fb2d0 | (global)
 * CALLEE: FUN_005fbcb0 @ 0x5fbcb0 | (global)
 * CALLEE: FUN_005fbf50 @ 0x5fbf50 | (global)
 * CALLEE: FUN_005fb390 @ 0x5fb390 | (global)
 * CALLEE: FUN_005fbd10 @ 0x5fbd10 | (global)
 * CALLEE: FUN_005fbdf0 @ 0x5fbdf0 | (global)
 * CALLEE: FUN_005fbe70 @ 0x5fbe70 | (global)
 * CALLEE: FUN_005fc070 @ 0x5fc070 | (global)
 * CALLEE: FUN_005f9840 @ 0x5f9840 | (global)
 * CALLEE: FUN_005fb470 @ 0x5fb470 | (global)
 * CALLEE: FUN_005fb540 @ 0x5fb540 | (global)
 * CALLEE: FUN_005f9b20 @ 0x5f9b20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005fc200(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  piVar1 = *(int **)(param_1 + 0x10);
  uVar4 = 0;
  uVar2 = (**(code **)(*piVar1 + 4))();
  switch(uVar2) {
  case 7:
    uVar3 = FUN_005fbe70(piVar1,param_2,uVar3);
    return uVar3;
  case 9:
    uVar3 = FUN_005fbf50(piVar1,param_2,uVar3);
    return uVar3;
  case 0xf:
    uVar3 = FUN_005fbdf0(piVar1,param_2,uVar3);
    return uVar3;
  case 0x14:
    uVar3 = FUN_005fb390(piVar1,param_2,uVar3);
    return uVar3;
  case 0x1f:
    uVar3 = FUN_005fbd10(piVar1,param_2,uVar3);
    return uVar3;
  case 0x24:
  case 0x25:
    uVar3 = FUN_005fbb90(piVar1,param_2,uVar3);
    return uVar3;
  case 0x26:
  case 0x27:
    uVar3 = FUN_005fb2d0(piVar1,param_2,uVar3);
    return uVar3;
  case 0x29:
  case 0x49:
    uVar3 = FUN_005fc070(piVar1,param_2,uVar3);
    return uVar3;
  case 0x36:
    uVar3 = FUN_005f8900(piVar1,param_2,uVar3);
    return uVar3;
  case 0x37:
    uVar3 = FUN_005f90a0(piVar1,param_2,uVar3);
    return uVar3;
  case 0x39:
    uVar3 = FUN_005f9530(piVar1,param_2,uVar3);
    return uVar3;
  case 0x47:
  case 0x4c:
    uVar3 = FUN_005fb470(piVar1,param_2,uVar3);
    return uVar3;
  case 0x48:
    uVar3 = FUN_005fbcb0(piVar1,param_2,uVar3);
    return uVar3;
  case 0x4b:
    uVar3 = FUN_005fb540(piVar1,param_2,uVar3);
    return uVar3;
  case 0x4d:
    uVar3 = FUN_005f9710(piVar1,param_2,uVar3);
    return uVar3;
  case 0x5a:
    uVar3 = FUN_005f9840(piVar1,param_2,uVar3);
    return uVar3;
  case 0x5c:
    uVar4 = FUN_005f9b20(piVar1,param_2,uVar3);
  }
  return uVar4;
}

