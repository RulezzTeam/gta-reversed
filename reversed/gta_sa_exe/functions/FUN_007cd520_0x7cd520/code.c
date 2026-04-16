/*
 * Decompiled function
 * Entry address: 0x7cd520
 * Signature: undefined FUN_007cd520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_007cd520(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(param_1 * param_2 + 0x4c,0x3001b);
  puVar1[0xb] = param_1;
  puVar1[9] = param_2;
  puVar1[8] = param_2;
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xbf800000;
  puVar1[4] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0xffffffff;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = puVar1;
  puVar1[0xf] = 0;
  puVar1[0x11] = 0;
  puVar1[0x10] = 0;
  puVar1[0x12] = 0;
  return;
}

