/*
 * Decompiled function
 * Entry address: 0x82db26
 * Signature: undefined FUN_0082db26(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00833494 @ 0x833494 | (global)
 * CALLEE: ? @ 0x858194 | (global)
 * CALLEE: FUN_0082d9ba @ 0x82d9ba | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0082db26(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int in_ECX;
  int iStack_8;
  
  iStack_8 = in_ECX;
  if (DAT_00c9d430 == 0) {
    FUN_00833494();
  }
  DAT_00c9aedc = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_00c9add8,0x104);
  _DAT_00c9ac38 = &DAT_00c9add8;
  FUN_0082d9ba(0,&iStack_8);
  pvVar1 = _malloc(in_ECX + iStack_8 * 4);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0082d9ba(pvVar1,&iStack_8);
    _DAT_00c9ac1c = iStack_8 + -1;
    uVar2 = 0;
    _DAT_00c9ac20 = pvVar1;
  }
  return uVar2;
}

