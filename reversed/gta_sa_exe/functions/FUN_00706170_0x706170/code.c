/*
 * Decompiled function
 * Entry address: 0x706170
 * Signature: undefined FUN_00706170(void)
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

int FUN_00706170(int param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  
  iVar4 = *in_ECX;
  if (iVar4 != 0) {
    fVar2 = (float)*(int *)(param_1 + 0xc);
    uVar1 = *(undefined4 *)(iVar4 + 0x60);
    iVar5 = 0;
    fVar3 = 1.0 / *(float *)(iVar4 + 0x80);
    if (0 < param_2) {
      do {
        *(undefined4 *)(*in_ECX + 0x60) = uVar1;
        iVar4 = FUN_007ee190(*in_ECX);
        if (iVar4 != 0) {
          if (iVar5 == 0) {
            (**(code **)(DAT_00c97b24 + 0x20))(10,2);
            (**(code **)(DAT_00c97b24 + 0x20))(0xb,1);
            (**(code **)(DAT_00c97b24 + 0x20))(6,0);
            (**(code **)(DAT_00c97b24 + 0x20))(9,2);
          }
          (**(code **)(DAT_00c97b24 + 0x20))(1,param_1);
          FUN_00705a20(0,0,fVar2,fVar2,*(undefined4 *)(DAT_00c97b24 + 0x18),fVar3,
                       (1.0 / fVar2) * 1.0);
          FUN_007ee180(*in_ECX);
        }
        *(int *)(*in_ECX + 0x60) = param_1;
        iVar4 = FUN_007ee190(*in_ECX);
        if (iVar4 != 0) {
          (**(code **)(DAT_00c97b24 + 0x20))(1,uVar1);
          FUN_00705a20(0,0,fVar2,fVar2,*(undefined4 *)(DAT_00c97b24 + 0x18),fVar3,
                       (1.0 / fVar2) * 0.0);
          if (iVar5 == param_2 + -1) {
            (**(code **)(DAT_00c97b24 + 0x20))(6,1);
            (**(code **)(DAT_00c97b24 + 0x20))(10,5);
            (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
          }
          FUN_007ee180(*in_ECX);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_2);
    }
    *(undefined4 *)(*in_ECX + 0x60) = uVar1;
    return param_1;
  }
  return 0;
}

