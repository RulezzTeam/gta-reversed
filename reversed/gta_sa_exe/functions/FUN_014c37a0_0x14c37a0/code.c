/*
 * Decompiled function
 * Entry address: 0x14c37a0
 * Signature: undefined FUN_014c37a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1000600c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006090, 4) | (global)
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c37a0(int *param_1)

{
  (*_DAT_1000600c)(param_1[4],0,0x8000);
  if (_DAT_10009390 == param_1) {
    _DAT_10009390 = (int *)param_1[1];
  }
  if (param_1 != (int *)&DAT_10007370) {
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    (*_DAT_10006090)(_DAT_1000a028,0,param_1);
    return;
  }
  _DAT_10007380 = 0xffffffff;
  return;
}

