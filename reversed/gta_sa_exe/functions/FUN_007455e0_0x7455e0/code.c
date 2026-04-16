/*
 * Decompiled function
 * Entry address: 0x7455e0
 * Signature: undefined FUN_007455e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: DirectDrawCreateEx @ 0x81805c | DDRAW.DLL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: int[4] | int[4
 * TYPE: undefined4 | undefined4
 */

int FUN_007455e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piStack_14;
  int aiStack_10 [4];
  
  iVar1 = DirectDrawCreateEx(0,&piStack_14,&DAT_00859694,0);
  if (-1 < iVar1) {
    aiStack_10[1] = 0;
    aiStack_10[2] = 0;
    aiStack_10[3] = 0;
    piVar2 = aiStack_10;
    aiStack_10[0] = 0x4000;
    iVar1 = (**(code **)(*piStack_14 + 0x5c))(piStack_14,piVar2,param_1,param_2);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}

