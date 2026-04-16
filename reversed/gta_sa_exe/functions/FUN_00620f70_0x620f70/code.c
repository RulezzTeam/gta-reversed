/*
 * Decompiled function
 * Entry address: 0x620f70
 * Signature: undefined FUN_00620f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00620f70(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00620e30(param_1,0xffffffff,0,0,0,1);
  *in_ECX = &PTR_FUN_0086d8c0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0xc61c3f9a;
  in_ECX[0x11] = 0xffffffff;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar1 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    in_ECX[0xe] = *puVar1;
    in_ECX[0xf] = puVar1[1];
    in_ECX[0x10] = puVar1[2];
  }
  return;
}

