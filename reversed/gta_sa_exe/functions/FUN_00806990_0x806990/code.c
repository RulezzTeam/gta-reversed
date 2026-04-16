/*
 * Decompiled function
 * Entry address: 0x806990
 * Signature: undefined FUN_00806990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008064d0 @ 0x8064d0 | (global)
 * CALLEE: FUN_008065e0 @ 0x8065e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 */

int * FUN_00806990(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param_1 == 0) {
    uVar4 = *(int *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24) * 0xb4;
    if (param_1[2] == 0) {
      iVar3 = (**(code **)(DAT_00c97b24 + 0x134))(uVar4,&DAT_01030409);
      param_1[8] = iVar3;
      if (iVar3 == 0) {
        uStack_8 = 1;
        uStack_4 = FUN_008088d0(0x80000013,uVar4);
        FUN_00808820(&uStack_8);
        return (int *)0x0;
      }
      param_1[9] = uVar4;
      param_1[2] = iVar3;
    }
    else {
      if (((uint)param_1[9] < uVar4) && (iVar3 = FUN_008064d0(param_1,uVar4), iVar3 == 0)) {
        return (int *)0x0;
      }
      iVar3 = FUN_008065e0(param_1,param_1);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
    }
    *param_1 = 1;
    if ((param_1[2] != 0) && (uVar4 = 0, param_1[1] != 0)) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + param_1[2]);
        pcVar2 = *(code **)(iVar1 + 0x14);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(iVar3 + param_1[2]);
        }
        *(int *)(*(int *)(iVar3 + param_1[2]) + 0x3c) =
             *(int *)(*(int *)(iVar3 + param_1[2]) + 0x3c) + -1;
        if ((*(int *)(*(int *)(iVar3 + param_1[2]) + 0x3c) == 0) &&
           (pcVar2 = *(code **)(iVar1 + 0xc), pcVar2 != (code *)0x0)) {
          (*pcVar2)(*(int *)(iVar3 + param_1[2]));
        }
        uVar4 = uVar4 + 1;
        *(undefined4 *)(iVar3 + 0xc + param_1[2]) = 0;
        iVar3 = iVar3 + 0x28;
      } while (uVar4 < (uint)param_1[1]);
    }
  }
  return param_1;
}

