/*
 * Decompiled function
 * Entry address: 0x450f30
 * Signature: undefined FUN_00450f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * TYPE: int * | int
 */

void FUN_00450f30(int *param_1,int param_2)

{
  FUN_0044f460(&param_2,(&DAT_0096ee80)[param_2],(&DAT_0096ed80)[param_2],(&DAT_0096ec80)[param_2],1
               ,0x40400000,0,0,0,0,1);
  *param_1 = param_2;
  return;
}

