/*
 * Decompiled function
 * Entry address: 0x752060
 * Signature: undefined4 * FUN_00752060(int param_1, undefined4 * param_2, int * param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * __cdecl FUN_00752060(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1;
  iVar3 = FUN_007ed2d0(param_1,1,&param_1,0);
  puVar2 = param_2;
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  puVar4 = param_2;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = FUN_007ec9d0(iVar1,param_2,0x18);
  if (iVar3 != 0x18) {
    return (undefined4 *)0x0;
  }
  *param_3 = param_1 + 0xc;
  FUN_007ecd00(iVar1,param_1 + -0x18);
  return puVar2;
}

