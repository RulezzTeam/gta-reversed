/*
 * Decompiled function
 * Entry address: 0x67e6e0
 * Signature: undefined FUN_0067e6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e6490 @ 0x5e6490 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_004e2a70 @ 0x4e2a70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0067e6e0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (param_3 != (int *)0x0) {
    iVar2 = (**(code **)(*param_3 + 4))();
    if (iVar2 == 9) {
      if (0.0 < *(float *)(param_1 + 0x540)) {
        return 0;
      }
      if (((*(byte *)(param_1 + 0x46c) & 1) == 0) && ((*(uint *)(param_1 + 0x40) & 0x100) == 0)) {
        return 0;
      }
    }
    cVar1 = FUN_005df8f0();
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_3 + 4))(), iVar2 == 0x3a)) {
      return 1;
    }
    iVar2 = (**(code **)(*param_3 + 8))();
    if (iVar2 < 0x3f) {
      return 0;
    }
  }
  if ((*(char *)(in_ECX + 0xc) != '\0') && (cVar1 = FUN_005df8f0(), cVar1 != '\0')) {
    FUN_005e6490();
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  *(undefined1 *)(in_ECX + 8) = 1;
  if (*(int *)(in_ECX + 100) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  FUN_004e2a70();
  return 1;
}

