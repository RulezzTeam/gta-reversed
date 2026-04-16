/*
 * Decompiled function
 * Entry address: 0x4b1e20
 * Signature: undefined FUN_004b1e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b1e20(undefined4 *param_1,float param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  *in_ECX = &PTR_LAB_0085b6a0;
  in_ECX[5] = *param_1;
  in_ECX[6] = param_1[1];
  in_ECX[7] = param_1[2];
  in_ECX[8] = param_2;
  in_ECX[10] = param_3;
  if (param_2 < 1.0) {
    in_ECX[9] = 0x3f333333;
    in_ECX[9] = (float)in_ECX[9] + 0.35;
    return;
  }
  if (param_2 < _FUN_00858ca0) {
    in_ECX[9] = 0x3f800000;
    in_ECX[9] = (float)in_ECX[9] + 0.35;
    return;
  }
  in_ECX[9] = 0x3fc00000;
  in_ECX[9] = (float)in_ECX[9] + 0.35;
  return;
}

