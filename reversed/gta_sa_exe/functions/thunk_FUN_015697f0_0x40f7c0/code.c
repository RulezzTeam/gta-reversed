/*
 * Decompiled function
 * Entry address: 0x40f7c0
 * Signature: undefined thunk_FUN_015697f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01562c90 @ 0x40f120 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_015697f0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  puVar2 = param_1;
  puVar3 = in_ECX;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (in_ECX[0xb] != 0) {
    thunk_FUN_01562c90(param_1[0xb]);
  }
  return;
}

