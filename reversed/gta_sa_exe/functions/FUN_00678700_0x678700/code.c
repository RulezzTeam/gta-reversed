/*
 * Decompiled function
 * Entry address: 0x678700
 * Signature: undefined FUN_00678700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00678700(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[5] = param_2;
  *in_ECX = &PTR_FUN_00870454;
  switch(param_1) {
  case 0:
    in_ECX[3] = 0x18;
    in_ECX[4] = 0;
    return;
  case 1:
    in_ECX[3] = 0x19;
    in_ECX[4] = 0;
    return;
  case 2:
    in_ECX[3] = 0x1a;
    in_ECX[4] = 0;
    return;
  case 3:
    in_ECX[3] = 0x1b;
  }
  in_ECX[4] = 0;
  return;
}

