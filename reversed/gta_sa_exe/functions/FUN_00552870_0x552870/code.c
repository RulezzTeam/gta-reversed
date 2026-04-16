/*
 * Decompiled function
 * Entry address: 0x552870
 * Signature: undefined FUN_00552870(void * this, undefined4 param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005335e0 @ 0x5335e0 | (global)
 * CALLEE: FUN_00552870 @ 0x552870 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void __thiscall FUN_00552870(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (puVar1 = *(undefined4 **)((int)this + 0x10); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[1]) {
    FUN_005335e0(*puVar1);
  }
  puVar1 = (undefined4 *)((int)this + 0x14);
  iVar2 = 4;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      FUN_00552870((void *)*puVar1,param_1);
    }
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

