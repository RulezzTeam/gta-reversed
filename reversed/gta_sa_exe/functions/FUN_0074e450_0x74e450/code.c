/*
 * Decompiled function
 * Entry address: 0x74e450
 * Signature: undefined FUN_0074e450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074e010 @ 0x74e010 | (global)
 * TYPE: int | int
 */

int FUN_0074e450(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = param_1[1] * 4 + 0x10;
  if (0 < param_1[1]) {
    do {
      if (iVar5 != 0) {
        iVar2 = *param_1 + iVar5 * 4;
        iVar3 = iVar5;
        do {
          piVar1 = (int *)(iVar2 + -4);
          iVar2 = iVar2 + -4;
          iVar3 = iVar3 + -1;
          if (*piVar1 == *(int *)(*param_1 + iVar5 * 4)) goto LAB_0074e486;
        } while (iVar3 != 0);
      }
      iVar3 = -1;
LAB_0074e486:
      if (iVar3 < 0) {
        iVar2 = FUN_0074e010(*(undefined4 *)(*param_1 + iVar5 * 4));
        iVar4 = iVar4 + 0xc + iVar2;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[1]);
  }
  return iVar4;
}

