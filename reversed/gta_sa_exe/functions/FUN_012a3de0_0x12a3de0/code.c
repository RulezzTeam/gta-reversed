/*
 * Decompiled function
 * Entry address: 0x12a3de0
 * Signature: undefined FUN_012a3de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3d80 @ 0x12a3d80 | (global)
 * CALLEE: FUN_0108a750 @ 0x108a750 | (global)
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_012a3990 @ 0x12a3990 | (global)
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a3de0(int param_1,int param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_012a3d80();
  if (param_1 < iVar1) {
    FUN_0108a750(0);
    iVar1 = FUN_0108a710();
    if (param_2 < iVar1) {
      if (param_4 == (uint *)0x0) {
        uVar2 = 1;
      }
      else if (param_3 == (int *)0x0) {
        uVar2 = 1;
      }
      else {
        iVar1 = param_2;
        FUN_0108a750(param_1);
        FUN_0108a750(iVar1);
        iVar1 = FUN_012a3990();
        if (iVar1 == 0) {
          uVar2 = 8;
        }
        else {
          FUN_0108a750(param_1);
          piVar3 = (int *)FUN_0108a750(param_2);
          *param_4 = (uint)*(ushort *)(*piVar3 + 4);
          *param_3 = iVar1;
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 10;
    }
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}

