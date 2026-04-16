/*
 * Decompiled function
 * Entry address: 0x156aa10
 * Signature: undefined FUN_0156aa10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint3 | uint3
 */

int FUN_0156aa10(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_00a476ac >> 8);
  if ((DAT_00a476ac != 0) && (*(int *)((int)&DAT_00a49960 + DAT_00a476ac) == 1)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

