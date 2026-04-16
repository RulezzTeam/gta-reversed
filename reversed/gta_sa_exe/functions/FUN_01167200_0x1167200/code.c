/*
 * Decompiled function
 * Entry address: 0x1167200
 * Signature: undefined FUN_01167200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01167420 @ 0x1167420 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_01167200(int param_1,void *param_2,uint param_3)

{
  void *_Dst;
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1 + param_3 * 8;
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = (param_3 >> 0x1d) + *(int *)(param_1 + 0x14);
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
    _Dst = (void *)(param_1 + 0x18 + uVar1);
    uVar1 = 0x40 - uVar1;
    if (param_3 < uVar1) {
      _memcpy(_Dst,param_2,param_3);
      return;
    }
    _memcpy(_Dst,param_2,uVar1);
    FUN_01167420(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + uVar1);
    param_3 = param_3 - uVar1;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    _memcpy((void *)(param_1 + 0x18),param_2,0x40);
    FUN_01167420(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + 0x40);
  }
  _memcpy((void *)(param_1 + 0x18),param_2,param_3);
  return;
}

