/*
 * Decompiled function
 * Entry address: 0x601390
 * Signature: undefined FUN_00601390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_0061e190 @ 0x61e190 | (global)
 * TYPE: int * | int
 */

void FUN_00601390(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = FUN_00681810(1);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00681810(1);
    (**(code **)(*piVar2 + 0x18))(*in_ECX,0,0);
    if (*(int *)(*in_ECX + 0x480) == 0) {
      FUN_005dec00(1);
    }
    else {
      *(undefined4 *)(*(int *)(*in_ECX + 0x480) + 0x14) = 0;
    }
    iVar1 = FUN_00681810(0);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_00681810(0);
      iVar1 = (**(code **)(*piVar2 + 0x10))();
      if (iVar1 == 0x3f9) {
        iVar1 = FUN_00681810(0);
        if (iVar1 != 0) {
          iVar1 = *in_ECX;
          FUN_00600f70(iVar1);
          FUN_0061e190(iVar1);
        }
      }
    }
  }
  return;
}

