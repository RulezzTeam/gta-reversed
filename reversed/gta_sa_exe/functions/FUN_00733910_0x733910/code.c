/*
 * Decompiled function
 * Entry address: 0x733910
 * Signature: undefined FUN_00733910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00733910(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  for (iVar1 = *(int *)(in_ECX + 0x10);
      (iVar1 != in_ECX + 0x14 && (*(float *)(iVar1 + 8) < (float)param_1[2]));
      iVar1 = *(int *)(iVar1 + 0x10)) {
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  if (puVar2 == (undefined4 *)(in_ECX + 0x3c)) {
    return (undefined4 *)0x0;
  }
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  *(undefined4 *)(puVar2[4] + 0xc) = puVar2[3];
  *(undefined4 *)(puVar2[3] + 0x10) = puVar2[4];
  iVar1 = *(int *)(iVar1 + 0xc);
  puVar2[4] = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 **)(*(int *)(iVar1 + 0x10) + 0xc) = puVar2;
  puVar2[3] = iVar1;
  *(undefined4 **)(iVar1 + 0x10) = puVar2;
  return puVar2;
}

