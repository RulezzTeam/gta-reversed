/*
 * Decompiled function
 * Entry address: 0x5720d0
 * Signature: undefined FUN_005720d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

void FUN_005720d0(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_00ba1dff;
  do {
    *pbVar1 = *pbVar1 & 0xe5 | 5;
    pbVar1[1] = pbVar1[1] | 0xf;
    pbVar1[-5] = 0;
    pbVar1[-0xffffffff0000000f] = 0;
    pbVar1[-0xffffffff0000000e] = 0;
    pbVar1[-0xffffffff0000000d] = 0;
    pbVar1[-0xffffffff0000000c] = 0;
    pbVar1[-0xffffffff0000000b] = 0;
    pbVar1[-0xffffffff0000000a] = 0;
    pbVar1[-0xffffffff00000009] = 0;
    pbVar1[-0xffffffff00000008] = 0;
    pbVar1[-0xffffffff00000007] = 0;
    pbVar1[-0xffffffff00000006] = 0;
    *pbVar1 = *pbVar1 & 0x1f;
    pbVar1 = pbVar1 + 0x11;
  } while ((int)pbVar1 < 0xba373b);
  return;
}

