/*
 * Decompiled function
 * Entry address: 0x4ac130
 * Signature: undefined FUN_004ac130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 */

void FUN_004ac130(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX);
  }
  in_ECX[1] = param_2;
  in_ECX[2] = DAT_00b7cb84 + param_3;
  return;
}

