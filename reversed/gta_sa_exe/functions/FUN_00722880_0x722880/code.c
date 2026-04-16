/*
 * Decompiled function
 * Entry address: 0x722880
 * Signature: undefined FUN_00722880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00722880(void)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_00c7f15a;
  do {
    *(undefined2 *)(puVar1 + -2) = 0x101;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    puVar1[6] = 0xff;
    puVar1[7] = 0xff;
    puVar1[8] = 0xff;
    puVar1[9] = 0xff;
    *(undefined2 *)(puVar1 + 10) = 0x400;
    *(undefined2 *)(puVar1 + 0xc) = 5;
    *(undefined4 *)(puVar1 + 0xe) = 0;
    *(undefined4 *)(puVar1 + 0x12) = 0;
    *(undefined4 *)(puVar1 + 0x16) = 0;
    *(undefined4 *)(puVar1 + 0x1a) = 0;
    *(undefined4 *)(puVar1 + 0x1e) = 0;
    *(undefined4 *)(puVar1 + 0x22) = 0;
    *(undefined4 *)(puVar1 + 0x26) = 0x3e800000;
    *(undefined4 *)(puVar1 + 0x2a) = 0x3f800000;
    *(undefined4 *)(puVar1 + 0x2e) = 0;
    *(undefined4 *)(puVar1 + 0x32) = 0;
    puVar1[1] = 1;
    puVar1 = puVar1 + 0x38;
  } while ((int)puVar1 < 0xc7f85a);
  _DAT_00c7c6d4 = 0;
  return;
}

