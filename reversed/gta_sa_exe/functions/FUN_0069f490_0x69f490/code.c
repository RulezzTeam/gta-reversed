/*
 * Decompiled function
 * Entry address: 0x69f490
 * Signature: undefined FUN_0069f490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0069f490(uint param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  
  uVar1 = param_1;
  in_ECX[1] = param_1 >> 3;
  pvVar3 = operator_new((param_1 >> 3) << 3);
  piVar2 = param_3;
  uVar5 = 0;
  *in_ECX = (int)pvVar3;
  iVar4 = param_4;
  if (uVar1 != 0) {
    do {
      if ((char)param_4 == '\0') {
        iVar4 = FUN_00538950(param_2,&param_1,1);
      }
      if (iVar4 != 1) {
        return 0;
      }
      *(undefined1 *)(uVar5 + *in_ECX) = (undefined1)param_1;
      uVar5 = uVar5 + 1;
      *piVar2 = *piVar2 + 1;
    } while (uVar5 < uVar1);
  }
  return 1;
}

