/*
 * Decompiled function
 * Entry address: 0x108ada0
 * Signature: undefined FUN_0108ada0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_0108ada0(void *param_1,uint param_2,void *param_3,uint *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  
  uStack_10 = param_5 - param_2 % param_5;
  if (uStack_10 < param_6) {
    uStack_10 = param_6;
  }
  uStack_10 = param_2 + uStack_10;
  if (uStack_10 % param_5 == 0) {
    uStack_18 = uStack_10 / param_5;
  }
  else {
    uStack_18 = uStack_10 / param_5 + 1;
  }
  *param_4 = uStack_18 * param_5;
  uVar1 = *param_4;
  if (*param_4 < param_2 + (uVar1 - param_2)) {
    uVar2 = 2;
  }
  else {
    _memcpy(param_3,param_1,param_2);
    for (uStack_14 = 0; uStack_14 < uVar1 - param_2; uStack_14 = uStack_14 + 1) {
      *(undefined1 *)((int)param_3 + uStack_14 + param_2) = (undefined1)uStack_14;
    }
    uVar2 = 0;
  }
  return uVar2;
}

