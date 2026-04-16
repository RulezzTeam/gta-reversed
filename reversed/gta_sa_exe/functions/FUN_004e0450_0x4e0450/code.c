/*
 * Decompiled function
 * Entry address: 0x4e0450
 * Signature: undefined FUN_004e0450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9ef0 @ 0x4d9ef0 | (global)
 * TYPE: int * | int
 * TYPE: short * | short
 * TYPE: undefined2 | undefined2
 */

void FUN_004e0450(short *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int *in_ECX;
  
  param_2 = param_2 - (int)param_1;
  iVar7 = param_3 - (int)param_1;
  param_3 = 300;
  do {
    if ((*param_1 < 0) || (sVar1 = param_1[300], sVar1 < 0)) {
LAB_004e0558:
      *(undefined2 *)(param_2 + (int)param_1) = 0xffff;
      *(undefined2 *)(iVar7 + (int)param_1) = 0xffff;
    }
    else {
      iVar4 = *in_ECX;
      iVar8 = *param_1 * 0x12d4;
      sVar2 = *(short *)(iVar8 + 0x10 + iVar4);
      if ((sVar2 == -1) ||
         ((sVar3 = *(short *)(iVar8 + 0x12 + iVar4), sVar3 <= sVar1 && (-1 < sVar3))))
      goto LAB_004e0558;
      iVar4 = iVar8 + sVar1 * 0xc + iVar4;
      if ((int)sVar1 == sVar3 + -1) {
        iVar8 = *(int *)(in_ECX[1] + 8 + sVar2 * 0xc);
      }
      else {
        iVar8 = *(int *)(iVar4 + 0x20);
      }
      uVar5 = FUN_004d9ef0(iVar8 - *(int *)(iVar4 + 0x14),*(undefined2 *)(iVar4 + 0x1c),1);
      iVar4 = *(int *)(*param_1 * 0x12d4 + (param_1[300] * 3 + 6) * 4 + *in_ECX);
      if (iVar4 == -1) {
        uVar6 = 0xffff;
      }
      else {
        uVar6 = FUN_004d9ef0(iVar4 * 2,
                             *(undefined2 *)
                              (*param_1 * 0x12d4 + param_1[300] * 0xc + 0x1c + *in_ECX),1);
      }
      *(undefined2 *)(param_2 + (int)param_1) = uVar5;
      *(undefined2 *)(iVar7 + (int)param_1) = uVar6;
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      return;
    }
  } while( true );
}

