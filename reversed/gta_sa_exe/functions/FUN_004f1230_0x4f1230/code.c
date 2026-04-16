/*
 * Decompiled function
 * Entry address: 0x4f1230
 * Signature: undefined FUN_004f1230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580ec | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ 0x8580e8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_004f1230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x38));
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))();
  if (iVar1 == -2) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x1c))();
  }
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  *(undefined4 *)(in_ECX + 0x1c) = param_3;
  *(undefined1 *)(in_ECX + 0x24) = param_4;
  *(undefined1 *)(in_ECX + 0x13) = param_5;
  *(undefined1 *)(in_ECX + 0x14) = param_6;
  *(undefined1 *)(in_ECX + 0x12) = 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x38));
  return;
}

