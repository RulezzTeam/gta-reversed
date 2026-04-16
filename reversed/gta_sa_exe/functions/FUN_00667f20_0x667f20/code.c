/*
 * Decompiled function
 * Entry address: 0x667f20
 * Signature: undefined FUN_00667f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_006181d0 @ 0x6181d0 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: char | char
 */

void FUN_00667f20(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float *pfVar4;
  float10 fVar5;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = FUN_0053fb70(0);
  iVar3 = FUN_0056e210(0xffffffff);
  if ((((param_1 != iVar3) || (*(short *)(iVar2 + 0x10e) != 0)) &&
      (cVar1 = FUN_00534540(), cVar1 != '\0')) &&
     ((((*(byte *)(in_ECX + 0x14) & 1) == 0 && (iVar2 = FUN_006181d0(param_1), iVar2 == 0)) &&
      (iVar2 = FUN_00681810(5), iVar2 == 0)))) {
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
    iVar2 = *(int *)(param_1 + 0x14);
    pfVar4 = (float *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    fVar5 = (float10)fsin((float10)*(float *)(in_ECX + 8));
    iVar3 = iVar2 + 0x30;
    fStack_c = (float)(fVar5 + fVar5 + (float10)*pfVar4);
    if (iVar2 == 0) {
      iVar3 = param_1 + 4;
    }
    fVar5 = (float10)fcos((float10)*(float *)(in_ECX + 8));
    fStack_8 = (float)(fVar5 + fVar5 + (float10)*(float *)(iVar3 + 4));
    if (iVar2 == 0) {
      iVar2 = param_1 + 4;
    }
    else {
      iVar2 = iVar2 + 0x30;
    }
    fStack_4 = *(float *)(iVar2 + 8) + 0.61;
    FUN_00618970("TaskAchvHeading",param_1,0,5000,0xffffffff,&fStack_c,0,0x3e800000,500,3,0);
    *(byte *)(in_ECX + 0x14) = *(byte *)(in_ECX + 0x14) | 1;
  }
  return;
}

