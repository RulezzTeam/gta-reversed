/*
 * Decompiled function
 * Entry address: 0x6d3370
 * Signature: undefined FUN_006d3370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * CALLEE: FUN_00732260 @ 0x732260 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_006d3370(uint param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00732370(param_1);
  if ((uVar1 & 0x800) != 0) {
    iVar2 = FUN_00732260(param_1);
    if (*param_2 == (*(ushort *)(iVar2 + 0x12) & 0x7c00) >> 10) {
      param_2[1] = param_1;
      return 0;
    }
  }
  return param_1;
}

