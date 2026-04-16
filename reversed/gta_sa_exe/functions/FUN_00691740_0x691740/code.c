/*
 * Decompiled function
 * Entry address: 0x691740
 * Signature: undefined FUN_00691740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_00691740(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_2 + 0x36) == '\0') {
    iVar1 = (**(code **)(*param_2 + 0x10))();
    if (((iVar1 == 0x134) && (0.0 < *(float *)(param_1 + 0x18))) && (param_2[2] != 0)) {
      FUN_00571a00(param_2 + 2);
      param_2[2] = 0;
    }
    *(undefined1 *)(param_2 + 0xd) = 1;
    param_2[0xe] = 0;
    return;
  }
  param_2[8] = 0xbf;
  param_2[9] = 0;
  param_2[0xe] = 0;
  return;
}

