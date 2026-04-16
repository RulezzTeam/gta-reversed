/*
 * Decompiled function
 * Entry address: 0x532310
 * Signature: undefined FUN_00532310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00532310(undefined4 *param_1)

{
  int *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if (in_ECX[2] < in_ECX[1]) {
    puVar2 = (undefined4 *)(in_ECX[2] * 0x20 + *in_ECX);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    in_ECX[2] = in_ECX[2] + 1;
    return;
  }
  FID_conflict__wprintf("Too many objects without modelinfo structures\n");
  return;
}

