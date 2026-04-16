/*
 * Decompiled function
 * Entry address: 0x7d1cc0
 * Signature: undefined FUN_007d1cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007d3010 @ 0x7d3010 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007d1cc0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(short *)(param_2 + 0x14) == 0) {
      FUN_007d3510(param_1,s_Palette_size_0__hIST_allocation_s_008df488);
      return;
    }
    FUN_007d3010(param_1,param_2,8,0);
    uVar1 = FUN_007debd0(param_1,(uint)*(ushort *)(param_2 + 0x14) * 2);
    *(undefined4 *)(param_1 + 0x1a8) = uVar1;
    iVar2 = 0;
    if (*(short *)(param_2 + 0x14) != 0) {
      do {
        *(undefined2 *)(*(int *)(param_1 + 0x1a8) + iVar2 * 2) =
             *(undefined2 *)(param_3 + iVar2 * 2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0x14));
    }
    *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(param_1 + 0x1a8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 8;
  }
  return;
}

