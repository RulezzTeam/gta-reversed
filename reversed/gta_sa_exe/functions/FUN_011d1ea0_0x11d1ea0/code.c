/*
 * Decompiled function
 * Entry address: 0x11d1ea0
 * Signature: undefined FUN_011d1ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: __assert @ 0x12aa950 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

void * FUN_011d1ea0(int param_1,uint param_2)

{
  void *pvVar1;
  uint uStack_1c;
  uint uStack_c;
  uint uStack_8;
  
  pvVar1 = _malloc(param_2 << 1);
  if (pvVar1 == (void *)0x0) {
    __assert(s_aHookThdIDTab_01549e90,s___src_hook_tables_cpp_01549e78,0x35);
  }
  uStack_8 = 0;
  for (uStack_1c = 0; uStack_1c < 0x10; uStack_1c = uStack_1c + 1) {
    uStack_c = 0;
    for (; (uStack_c < (param_2 >> 4) + 1 && (uStack_8 < param_2)); uStack_8 = uStack_8 + 1) {
      *(undefined2 *)((int)pvVar1 + (uint)*(ushort *)(param_1 + uStack_8 * 2) * 2) =
           (undefined2)uStack_1c;
      uStack_c = uStack_c + 1;
    }
  }
  return pvVar1;
}

