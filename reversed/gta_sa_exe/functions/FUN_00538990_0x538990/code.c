/*
 * Decompiled function
 * Entry address: 0x538990
 * Signature: undefined FUN_00538990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _fseek @ 0x82374f | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: FILE * | FILE
 */

bool FUN_00538990(FILE *param_1,long param_2,int param_3)

{
  int iVar1;
  
  iVar1 = _fseek(param_1,param_2,param_3);
  return iVar1 != 0;
}

