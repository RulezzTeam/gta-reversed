/*
 * Decompiled function
 * Entry address: 0x43a7b0
 * Signature: undefined thunk_FUN_0156dff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 */

void thunk_FUN_0156dff0(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = &DAT_009691e0;
  do {
    puVar1[-2] = 0xffffffff;
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 7;
  } while ((int)puVar1 < 0x969368);
  puVar2 = &DAT_00969578;
  do {
    *(undefined1 *)(puVar2 + -4) = 0;
    puVar2[1] = 0xffff;
    *puVar2 = 0xffff;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
    puVar2 = puVar2 + 0xc;
  } while ((int)puVar2 < 0x969a28);
  DAT_009691d0 = 0;
  DAT_009691c4 = 0;
  return;
}

