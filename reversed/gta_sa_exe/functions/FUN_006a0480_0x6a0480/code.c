/*
 * Decompiled function
 * Entry address: 0x6a0480
 * Signature: undefined FUN_006a0480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined4 FUN_006a0480(byte param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)param_1 * 0xe0 >> 8),
                  *(char *)((uint)param_1 * 0xe0 + 0x88 + in_ECX) != 'R');
}

