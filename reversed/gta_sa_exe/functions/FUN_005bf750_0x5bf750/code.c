/*
 * Decompiled function
 * Entry address: 0x5bf750
 * Signature: undefined FUN_005bf750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005be670 @ 0x5be670 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_005bf750(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00c8aabc;
  do {
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[4] = 0xffffffff;
    puVar1[6] = 0;
    *(undefined2 *)(puVar1 + 7) = 0;
    *(undefined2 *)((int)puVar1 + 0x1e) = 0;
    puVar1[0xb] = 1;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0x3f800000;
    puVar1[0xe] = 0x3f800000;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    *(undefined2 *)(puVar1 + 0x1a) = 0;
    puVar1[5] = 0;
    *(undefined1 *)((int)puVar1 + 0x6a) = 4;
    *(undefined1 *)((int)puVar1 + 0x6b) = 1;
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xc8cdbc);
  puVar1 = &DAT_00c8a8ac;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    *(undefined2 *)(puVar1 + 4) = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    puVar1 = puVar1 + 6;
  } while ((int)puVar1 < 0xc8aaa4);
  FUN_005be670();
  return;
}

