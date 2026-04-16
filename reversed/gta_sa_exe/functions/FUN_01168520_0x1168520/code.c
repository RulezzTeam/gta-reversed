/*
 * Decompiled function
 * Entry address: 0x1168520
 * Signature: undefined FUN_01168520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01168480 @ 0x1168480 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_01168520(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  uint uStack_8;
  
  iVar1 = FUN_01168480(param_1,&uStack_8,param_2);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (uStack_8 & 0xffff) + DAT_01422ac0;
  }
  return iVar1;
}

