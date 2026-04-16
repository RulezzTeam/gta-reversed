/*
 * Decompiled function
 * Entry address: 0x706330
 * Signature: undefined FUN_00706330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00705a20 @ 0x705a20 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

int FUN_00706330(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar4 = *in_ECX;
  fVar2 = *(float *)(iVar4 + 0x80);
  uVar3 = *(undefined4 *)(iVar4 + 0x60);
  *(int *)(iVar4 + 0x60) = param_1;
  iVar4 = FUN_007ee190(*in_ECX);
  if (iVar4 != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(10,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,3);
    (**(code **)(DAT_00c97b24 + 0x20))(6,0);
    (**(code **)(DAT_00c97b24 + 0x20))(9,2);
    (**(code **)(DAT_00c97b24 + 0x20))(1,uVar3);
    FUN_00705a20(0,0,(float)iVar1,(float)iVar1,*(undefined4 *)(DAT_00c97b24 + 0x18),1.0 / fVar2,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    FUN_007ee180(*in_ECX);
  }
  *(undefined4 *)(*in_ECX + 0x60) = uVar3;
  return param_1;
}

