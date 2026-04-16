/*
 * Decompiled function
 * Entry address: 0x667ad0
 * Signature: undefined FUN_00667ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_006181d0 @ 0x6181d0 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00667ad0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = FUN_0053fb70(0);
  cVar1 = FUN_00534540();
  if ((((cVar1 != '\0') && ((*(byte *)(in_ECX + 0x1c) & 0x10) == 0)) &&
      (iVar3 = FUN_006181d0(param_1), iVar3 == 0)) &&
     ((iVar3 = FUN_00681810(5), iVar3 == 0 &&
      ((iVar3 = FUN_0056e210(0xffffffff), param_1 != iVar3 || (*(short *)(iVar2 + 0x10e) != 0))))))
  {
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
      if (iVar2 == 0x395) {
        return;
      }
      iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
      if (iVar2 == 0x3ab) {
        return;
      }
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar2 = param_1 + 4;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x14) + 0x30;
    }
    FUN_0040fe60(&fStack_18,(float *)(in_ECX + 0xc),iVar2);
    fVar4 = (float10)FUN_00406da0();
    if ((float10)9.0 < fVar4) {
      FUN_0059c910();
      iVar2 = *(int *)(param_1 + 0x14);
      if (fStack_18 * *(float *)(iVar2 + 0x10) +
          fStack_14 * *(float *)(iVar2 + 0x14) + fStack_10 * *(float *)(iVar2 + 0x18) <
          _DAT_00c18d48) {
        iVar3 = iVar2 + 0x30;
        if (iVar2 == 0) {
          iVar3 = param_1 + 4;
        }
        fStack_c = fStack_18 + fStack_18 + *(float *)(in_ECX + 0xc);
        fStack_8 = *(float *)(in_ECX + 0x10) + fStack_14 + fStack_14;
        fStack_4 = fStack_10 + fStack_10 + *(float *)(iVar3 + 8) + 0.61;
        FUN_00618970("TaskGoTo",param_1,0,5000,0xffffffff,&fStack_c,0,0x3e800000,500,3,0);
        *(byte *)(in_ECX + 0x1c) = *(byte *)(in_ECX + 0x1c) | 0x10;
      }
    }
  }
  return;
}

