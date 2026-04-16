/*
 * Decompiled function
 * Entry address: 0x7dc760
 * Signature: undefined FUN_007dc760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007da8c0 @ 0x7da8c0 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_007dc760(int param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  if (param_3 != 3) {
    if ((param_3 & 2) != 0) {
      uStack_7 = (undefined1)*(undefined2 *)(param_2 + 2);
      bStack_8 = (byte)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
      uStack_5 = (undefined1)*(undefined2 *)(param_2 + 4);
      uStack_6 = (undefined1)((ushort)*(undefined2 *)(param_2 + 4) >> 8);
      uStack_3 = (undefined1)*(undefined2 *)(param_2 + 6);
      uStack_4 = (undefined1)((ushort)*(undefined2 *)(param_2 + 6) >> 8);
      param_2 = (byte *)0x6000000;
      FUN_007d2be0(param_1,&param_2,4);
      FUN_007d2be0(param_1,&DAT_00883104,4);
      FUN_007d2e10(param_1);
      FUN_007d2e30(param_1,&DAT_00883104,4);
      FUN_007d2e30(param_1,&bStack_8,6);
      FUN_007d2be0(param_1,&bStack_8,6);
      uVar2 = *(undefined4 *)(param_1 + 0x110);
      param_2._0_2_ = CONCAT11((char)((uint)uVar2 >> 0x10),(char)((uint)uVar2 >> 0x18));
      param_2._0_3_ = CONCAT12((char)((uint)uVar2 >> 8),param_2._0_2_);
      param_2 = (byte *)CONCAT13((char)uVar2,param_2._0_3_);
      FUN_007d2be0(param_1,&param_2,4);
      return;
    }
    pbVar1 = param_2 + 8;
    uStack_7 = (undefined1)*(undefined2 *)pbVar1;
    param_2 = (byte *)0x2000000;
    bStack_8 = (byte)((ushort)*(undefined2 *)pbVar1 >> 8);
    FUN_007d2be0(param_1,&param_2,4);
    FUN_007d2be0(param_1,&DAT_00883104,4);
    FUN_007d2e10(param_1);
    FUN_007d2e30(param_1,&DAT_00883104,4);
    FUN_007d2e30(param_1,&bStack_8,2);
    FUN_007d2be0(param_1,&bStack_8,2);
    uVar2 = *(undefined4 *)(param_1 + 0x110);
    param_2._0_2_ = CONCAT11((char)((uint)uVar2 >> 0x10),(char)((uint)uVar2 >> 0x18));
    param_2._0_3_ = CONCAT12((char)((uint)uVar2 >> 8),param_2._0_2_);
    param_2 = (byte *)CONCAT13((char)uVar2,param_2._0_3_);
    FUN_007d2be0(param_1,&param_2,4);
    return;
  }
  if (((*(ushort *)(param_1 + 0x118) != 0) || ((*(byte *)(param_1 + 0x1e0) & 1) == 0)) &&
     (*(ushort *)(param_1 + 0x118) < (ushort)*param_2)) {
    FUN_007d3510(param_1,s_Invalid_background_palette_index_008e0040);
    return;
  }
  bStack_8 = *param_2;
  FUN_007da8c0(&param_2,1);
  FUN_007d2be0(param_1,&param_2,4);
  FUN_007d2be0(param_1,&DAT_00883104,4);
  FUN_007d2e10(param_1);
  FUN_007d2e30(param_1,&DAT_00883104,4);
  FUN_007d2e30(param_1,&bStack_8,1);
  FUN_007d2be0(param_1,&bStack_8,1);
  FUN_007da8c0(&param_2,*(undefined4 *)(param_1 + 0x110));
  FUN_007d2be0(param_1,&param_2,4);
  return;
}

