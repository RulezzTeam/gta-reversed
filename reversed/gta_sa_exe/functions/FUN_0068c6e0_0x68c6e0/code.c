/*
 * Decompiled function
 * Entry address: 0x68c6e0
 * Signature: undefined FUN_0068c6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_0068c6e0 @ 0x68c6e0 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_0068c6e0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  if (param_1 == iVar3) {
    return 1;
  }
  if ((((param_1 != 0) &&
       (*(float *)(param_1 + 0x540) < 0.0 == (*(float *)(param_1 + 0x540) == 0.0))) &&
      ((iVar3 == 0 || ((*(uint *)(iVar3 + 0x46c) & 0x100) == 0)))) &&
     (((*(int **)(in_ECX + 8) == (int *)0x0 ||
       (iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar3 != 1000)) ||
      (cVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0), cVar2 != '\0')))) {
    iVar3 = 0;
    piVar4 = (int *)(*(int *)(in_ECX + 0x10) + 0x7ac);
    do {
      iVar1 = *piVar4;
      if ((iVar1 == param_1) && (0.0 < *(float *)(iVar1 + 0x540))) {
        if (*(int *)(in_ECX + 0xc) != 0) {
          FUN_00571a00(in_ECX + 0xc);
        }
        *(int *)(in_ECX + 0xc) = iVar1;
        FUN_00571b70((int *)(in_ECX + 0xc));
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 5);
    if (iVar3 != 5) {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + 0x7a8);
      if (((iVar3 != 0) && ((*(uint *)(iVar3 + 0x46c) & 0x100) != 0)) &&
         (iVar3 = FUN_00600ee0(0x451), iVar3 != 0)) {
        FUN_0068c6e0(param_1);
      }
      *(undefined1 *)(in_ECX + 0x19) = 0;
      return 1;
    }
  }
  return 0;
}

