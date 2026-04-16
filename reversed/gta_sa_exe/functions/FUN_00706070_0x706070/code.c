/*
 * Decompiled function
 * Entry address: 0x706070
 * Signature: undefined FUN_00706070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00705a20 @ 0x705a20 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

int FUN_00706070(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *in_ECX;
  if (iVar4 == 0) {
    return 0;
  }
  iVar2 = *(int *)(iVar4 + 0x60);
  fVar3 = (float)*(int *)(iVar2 + 0xc);
  fVar1 = *(float *)(iVar4 + 0x80);
  iVar4 = FUN_007ee190(iVar4);
  if (iVar4 != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(10,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,0);
    (**(code **)(DAT_00c97b24 + 0x20))(9,2);
    (**(code **)(DAT_00c97b24 + 0x20))(1,param_1);
    FUN_00705a20(0,0,fVar3,fVar3,*(undefined4 *)(DAT_00c97b24 + 0x18),1.0 / fVar1,0.5 / fVar3);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    FUN_007ee180(*in_ECX);
  }
  return iVar2;
}

