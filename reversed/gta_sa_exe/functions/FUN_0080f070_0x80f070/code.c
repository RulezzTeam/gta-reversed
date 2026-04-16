/*
 * Decompiled function
 * Entry address: 0x80f070
 * Signature: undefined FUN_0080f070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008098b0 @ 0x8098b0 | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: undefined2 * | undefined2
 */

void FUN_0080f070(undefined2 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = (byte *)(param_1 + 10);
  *(undefined4 *)(*(int *)(param_1 + 2) + 0x10) = 1;
  uVar2 = (uint)(ushort)param_1[1];
  do {
    if (*(int *)(pbVar1 + 0x14) != 0) {
      if ((*(int *)(pbVar1 + 4) != 0) && ((*pbVar1 & 2) == 0)) {
        FUN_008098b0(DAT_00c9a6b0,*(int *)(pbVar1 + 4));
      }
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1[0xc] = 0;
      pbVar1[0xd] = 0;
      pbVar1[0xe] = 0;
      pbVar1[0xf] = 0;
      pbVar1[0x10] = 0;
      pbVar1[0x11] = 0;
      pbVar1[0x12] = 0;
      pbVar1[0x13] = 0;
      pbVar1[0x14] = 0;
      pbVar1[0x15] = 0;
      pbVar1[0x16] = 0;
      pbVar1[0x17] = 0;
    }
    pbVar1 = pbVar1 + 0x1c;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  *param_1 = 0;
  return;
}

