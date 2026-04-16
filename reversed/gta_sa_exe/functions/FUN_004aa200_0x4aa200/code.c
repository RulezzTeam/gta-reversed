/*
 * Decompiled function
 * Entry address: 0x4aa200
 * Signature: undefined FUN_004aa200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9ca0 @ 0x4a9ca0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

void FUN_004aa200(undefined4 *param_1,float param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x20) == 0) && (0.0 < param_2)) {
    puVar1 = (undefined4 *)FUN_004a9ca0(0x14,4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[4] = 0;
    }
    *(undefined4 **)(in_ECX + 0x20) = puVar1;
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    *(float *)(*(int *)(in_ECX + 0x20) + 0xc) = param_2;
  }
  return;
}

