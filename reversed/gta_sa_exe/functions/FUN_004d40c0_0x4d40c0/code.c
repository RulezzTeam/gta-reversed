/*
 * Decompiled function
 * Entry address: 0x4d40c0
 * Signature: undefined FUN_004d40c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_004d40c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x20);
  if (puVar1 != (undefined4 *)(in_ECX + 0x24)) {
    *puVar1 = *param_1;
    *(undefined4 *)(puVar1[2] + 4) = puVar1[1];
    *(undefined4 *)(puVar1[1] + 8) = puVar1[2];
    puVar1[2] = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(*(int *)(in_ECX + 8) + 4) = puVar1;
    puVar1[1] = in_ECX;
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

