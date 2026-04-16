/*
 * Decompiled function
 * Entry address: 0x6d3300
 * Signature: undefined FUN_006d3300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * CALLEE: FUN_00732260 @ 0x732260 | (global)
 * CALLEE: FUN_0074a4c0 @ 0x74a4c0 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_006d3300(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00732370(param_1);
  if ((uVar2 & 0x800) != 0) {
    iVar3 = FUN_00732260(param_1);
    if ((param_2 == (*(ushort *)(iVar3 + 0x12) >> 10 & 0x1f)) &&
       ((*(ushort *)(iVar3 + 0x12) & 0x100) == 0)) {
      iVar3 = FUN_00732260(param_1);
      uVar1 = *(undefined4 *)(param_1 + 4);
      FUN_0074a4c0(*(undefined4 *)(param_1 + 0x3c),param_1);
      FUN_00749dc0(param_1);
      FUN_007f05a0(uVar1);
      if (iVar3 != 0) {
        FUN_004c4bb0();
      }
    }
  }
  return param_1;
}

