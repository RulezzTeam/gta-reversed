/*
 * Decompiled function
 * Entry address: 0x74a520
 * Signature: undefined FUN_0074a520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0074a520(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + DAT_00c924dc);
  *(undefined4 *)puVar1[2] = puVar1[1];
  *(undefined4 *)(puVar1[1] + 4) = puVar1[2];
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  return param_1;
}

