/*
 * Decompiled function
 * Entry address: 0x463970
 * Signature: undefined thunk_FUN_015660c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void thunk_FUN_015660c0(ushort param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + (uint)param_1 * 0x24);
  puVar1[1] = 0xc59c4000;
  puVar1[2] = 0xc59c4000;
  puVar1[3] = 0xc59c4000;
  *puVar1 = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined1 *)(puVar1 + 7) = 0;
  *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  *(undefined1 *)((int)puVar1 + 0x1e) = 0;
  *(undefined1 *)((int)puVar1 + 0x1f) = 0;
  *(undefined1 *)(puVar1 + 8) = 0;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}

