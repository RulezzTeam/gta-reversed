/*
 * Decompiled function
 * Entry address: 0x4b35a0
 * Signature: undefined FUN_004b35a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00605550 @ 0x605550 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_005448b0 @ 0x5448b0 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004b35a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  bool bVar5;
  float10 fVar6;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(char *)((int)in_ECX + 0x42) != '\0') && (*(char *)((int)in_ECX + 0x43) == '\0')) {
    return true;
  }
  cVar1 = FUN_005e0170();
  if (((((cVar1 != '\0') &&
        ((iVar2 = FUN_0056e210(0xffffffff), param_1 != iVar2 ||
         (iVar2 = FUN_0056e210(0xffffffff), (*(byte *)(*(int *)(iVar2 + 0x480) + 0x34) & 0x10) != 0)
         ))) && ((in_ECX[7] != 0x35 || ((*(uint *)(param_1 + 0x470) & 0x100000) != 0)))) &&
      (((((iVar2 = FUN_0056e210(0xffffffff), param_1 != iVar2 || (iVar2 = in_ECX[5], iVar2 == 0)) ||
         ((*(byte *)(iVar2 + 0x36) & 7) != 3)) ||
        ((*(int *)(iVar2 + 0x598) != 8 || (in_ECX[7] < 0x10)))) ||
       ((iVar2 = FUN_00681740(1000), iVar2 != 0 && (*(int *)(iVar2 + 0x10) == param_1)))))) &&
     (((iVar2 = FUN_0056e210(0xffffffff), param_1 != iVar2 ||
       ((&DAT_00b7cee6)[(uint)DAT_00b7cd74 * 400] == '\0')) ||
      ((in_ECX[7] != 0x12 && (in_ECX[7] != 0x25)))))) {
    if ((*(uint *)(param_1 + 0x40) & 0x400000) != 0) {
      iVar2 = (**(code **)(*in_ECX + 0x28))();
      iVar3 = FUN_0056e210(0xffffffff);
      if ((((iVar2 != iVar3) && (in_ECX[7] != 0x35)) && (in_ECX[7] != 0x33)) &&
         (0.0 < *(float *)(param_1 + 0x540))) {
        return false;
      }
    }
    if ((((*(byte *)(param_1 + 0x478) & 1) == 0) ||
        (piVar4 = (int *)FUN_00743c60(in_ECX[7],1), *piVar4 != 1)) ||
       ((in_ECX[8] != 3 && (in_ECX[8] != 4)))) {
      if ((char)in_ECX[3] == '\0') {
        if (in_ECX[7] == 0x17) {
          if (in_ECX[5] == 0) {
            return false;
          }
          if ((*(byte *)(in_ECX[5] + 0x36) & 7) != 3) {
            return false;
          }
          if ((*(byte *)((int)in_ECX + 0x25) & 8) == 0) {
            return false;
          }
          if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
            return false;
          }
        }
        if (((in_ECX[5] != 0) && ((*(byte *)(in_ECX[5] + 0x36) & 7) == 3)) &&
           (iVar2 = FUN_00681720(), iVar2 != 0)) {
          piVar4 = (int *)FUN_00681720();
          iVar2 = (**(code **)(*piVar4 + 0x10))();
          if (iVar2 == 0x403) {
            iVar2 = *(int *)(param_1 + 0x14) + 0x30;
            if (*(int *)(param_1 + 0x14) == 0) {
              iVar2 = param_1 + 4;
            }
            iVar3 = *(int *)(in_ECX[5] + 0x14);
            if (iVar3 == 0) {
              iVar3 = in_ECX[5] + 4;
            }
            else {
              iVar3 = iVar3 + 0x30;
            }
            FUN_0040fe00(iVar3,iVar2);
            FUN_0059c910();
            fVar6 = (float10)FUN_00605550(in_ECX[5],0);
            if (fVar6 < (float10)0.0 != (fVar6 == (float10)0.0)) {
              return false;
            }
            iVar2 = *(int *)(param_1 + 0x14);
            if (fStack_c * *(float *)(iVar2 + 0x10) +
                fStack_4 * *(float *)(iVar2 + 0x18) + fStack_8 * *(float *)(iVar2 + 0x14) <
                _DAT_00c0b034) {
              return false;
            }
          }
        }
      }
      if ((((in_ECX[5] == 0) || ((*(byte *)(in_ECX[5] + 0x36) & 7) != 3)) ||
          (cVar1 = FUN_005df8f0(), cVar1 != '\0')) ||
         ((cVar1 = FUN_005f7f40(param_1,in_ECX[5]), cVar1 == '\0' || (in_ECX[7] == 0x33)))) {
        cVar1 = FUN_005448b0(in_ECX[7],0);
        bVar5 = cVar1 != '\0';
        if ((in_ECX[7] == 0x36) &&
           ((((*(uint *)(param_1 + 0x40) & 0x100000) != 0 || (*(int *)(param_1 + 0xfc) != 0)) ||
            ((0.0 < *(float *)(param_1 + 0x540) && (iVar2 = FUN_00601110(), iVar2 != 0)))))) {
          bVar5 = false;
        }
        return bVar5;
      }
    }
  }
  return false;
}

