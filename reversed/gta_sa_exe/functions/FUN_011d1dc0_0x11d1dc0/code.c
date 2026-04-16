/*
 * Decompiled function
 * Entry address: 0x11d1dc0
 * Signature: undefined FUN_011d1dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: __assert @ 0x12aa950 | (global)
 * CALLEE: FUN_0115d18c @ 0x115d18c | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 */

void * FUN_011d1dc0(uint param_1)

{
  undefined2 uVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_c;
  
  pvVar2 = _malloc(param_1 << 1);
  if (pvVar2 == (void *)0x0) {
    __assert(s_aHookPermTab_01549e40,s___src_hook_tables_cpp_01549e28,10);
  }
  for (uStack_c = 0; uStack_c < param_1; uStack_c = uStack_c + 1) {
    *(undefined2 *)((int)pvVar2 + uStack_c * 2) = (undefined2)uStack_c;
  }
  for (uStack_c = 0; uStack_c < param_1 << 1; uStack_c = uStack_c + 1) {
    uVar3 = FUN_0115d18c();
    uVar3 = uVar3 % param_1;
    uVar4 = FUN_0115d18c();
    uVar4 = uVar4 % param_1;
    if (uVar3 != uVar4) {
      uVar1 = *(undefined2 *)((int)pvVar2 + uVar4 * 2);
      *(undefined2 *)((int)pvVar2 + uVar4 * 2) = *(undefined2 *)((int)pvVar2 + uVar3 * 2);
      *(undefined2 *)((int)pvVar2 + uVar3 * 2) = uVar1;
    }
  }
  return pvVar2;
}

