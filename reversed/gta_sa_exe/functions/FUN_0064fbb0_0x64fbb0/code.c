/*
 * Decompiled function
 * Entry address: 0x64fbb0
 * Signature: undefined FUN_0064fbb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0064fbb0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = 0xc479ff5c;
  in_ECX[4] = DAT_00b7cb84 + param_2;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  return;
}

