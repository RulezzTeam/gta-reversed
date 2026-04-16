/*
 * Decompiled function
 * Entry address: 0x660f60
 * Signature: undefined FUN_00660f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: int | int
 */

void FUN_00660f60(undefined4 param_1)

{
  byte *pbVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    pbVar1 = (byte *)(*(int *)(in_ECX + 0xc) + 0x42e);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,2,0);
  }
  return;
}

