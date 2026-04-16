/*
 * Decompiled function
 * Entry address: 0x810aa0
 * Signature: undefined FUN_00810aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2bb0 @ 0x7f2bb0 | (global)
 * CALLEE: FUN_0074dbf0 @ 0x74dbf0 | (global)
 * CALLEE: FUN_0074dc20 @ 0x74dc20 | (global)
 * CALLEE: FUN_0074bda0 @ 0x74bda0 | (global)
 * CALLEE: FUN_0074be00 @ 0x74be00 | (global)
 * CALLEE: FUN_00761c90 @ 0x761c90 | (global)
 * CALLEE: FUN_00761cc0 @ 0x761cc0 | (global)
 * TYPE: int | int
 */

bool FUN_00810aa0(void)

{
  int iVar1;
  
  iVar1 = FUN_007f2bb0(0,0x120,&LAB_00810bf0,&LAB_00810bb0);
  if (iVar1 < 0) {
    return false;
  }
  DAT_00c9ab74 = FUN_0074dbf0(4,0x120,&LAB_00810c40,&LAB_00810c60,&LAB_00810d20);
  if (DAT_00c9ab74 < 0) {
    return false;
  }
  iVar1 = FUN_0074dc20(0x120,&LAB_00811410,&LAB_008111f0,&LAB_00811970);
  if (iVar1 < 0) {
    return false;
  }
  DAT_00c9ab84 = FUN_0074bda0(4,0x120,&LAB_00811a00,&LAB_00811a20,&LAB_00811a40);
  if (DAT_00c9ab84 < 0) {
    return false;
  }
  iVar1 = FUN_0074be00(0x120,FUN_00811a90,&LAB_00811a60,&LAB_00811ae0);
  if (iVar1 < 0) {
    return false;
  }
  DAT_00c9ab88 = FUN_00761c90(4,0x120,&LAB_00811b00,&LAB_00811b20,&LAB_00811b40);
  if (DAT_00c9ab88 < 0) {
    return false;
  }
  iVar1 = FUN_00761cc0(0x120,FUN_00811b90,&LAB_00811b60,&LAB_00811be0);
  return -1 < iVar1;
}

