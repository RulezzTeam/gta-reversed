/*
 * Decompiled function
 * Entry address: 0x6f2dd0
 * Signature: undefined FUN_006f2dd0(void * this, int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void __thiscall FUN_006f2dd0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((-1 < param_1) && (*(int *)((int)this + 0xf0) != 0)) {
    puVar2 = (undefined4 *)(param_1 * 0x10 + (int)this);
    *puVar2 = 0xffffffff;
    *(undefined1 *)(puVar2 + 1) = 0;
    if (param_1 < *(int *)((int)this + 0xf0) + -1) {
      puVar1 = (undefined4 *)(*(int *)((int)this + 0xf0) * 0x10 + -0x10 + (int)this);
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
    }
    *(int *)((int)this + 0xf0) = *(int *)((int)this + 0xf0) + -1;
  }
  return;
}

