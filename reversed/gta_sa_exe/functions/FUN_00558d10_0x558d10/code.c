/*
 * Decompiled function
 * Entry address: 0x558d10
 * Signature: undefined FUN_00558d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556b40 @ 0x556b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_00558d10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00b781f8 + 100;
  iVar1 = FUN_00556b40(iVar2,8,*param_1,param_1[1],param_1[2],1,0,0,0,4000);
  if (-1 < iVar1) {
    DAT_00b781f8 = DAT_00b781f8 + 1 & 0xff;
    return iVar2;
  }
  return -1;
}

