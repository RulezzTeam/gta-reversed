/*
 * Decompiled function
 * Entry address: 0x5ff250
 * Signature: undefined FUN_005ff250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004af820 @ 0x4af820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005ff250(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  FUN_004af820(param_1);
  *in_ECX = &PTR_FUN_0086cb10;
  in_ECX[6] = param_2;
  in_ECX[7] = *param_3;
  in_ECX[8] = param_3[1];
  in_ECX[9] = param_3[2];
  if (param_2 == -1) {
    in_ECX[6] = DAT_00b7cb84;
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar1 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    in_ECX[7] = *puVar1;
    in_ECX[8] = puVar1[1];
    in_ECX[9] = puVar1[2];
  }
  return;
}

