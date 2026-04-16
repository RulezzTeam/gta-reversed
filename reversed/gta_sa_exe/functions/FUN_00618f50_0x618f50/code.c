/*
 * Decompiled function
 * Entry address: 0x618f50
 * Signature: undefined FUN_00618f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556b10 @ 0x556b10 | (global)
 * CALLEE: FUN_00455470 @ 0x455470 | (global)
 * CALLEE: FUN_004464c0 @ 0x4464c0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_004414c0 @ 0x4414c0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0060a530 @ 0x60a530 | (global)
 * CALLEE: FUN_00609f10 @ 0x609f10 | (global)
 * CALLEE: FUN_0053c500 @ 0x53c500 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_00618f50(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  FUN_00556b10();
  FUN_00455470();
  bVar1 = DAT_00b7cee7;
  if (199 < DAT_00b7cee7) {
    bVar1 = 200;
  }
  *(float *)(DAT_00b7cd98 + 0x540) = (float)bVar1;
  FUN_004464c0(0);
  FUN_0055c180(0x88,0x3f800000);
  FUN_004414c0(0x168);
  *(undefined2 *)(&DAT_00b7cedc + (uint)DAT_00b7cd74 * 400) = 0;
  FUN_0056e210(0xffffffff);
  FUN_0060a530();
  uVar2 = 0;
  FUN_0056e210(0xffffffff,0);
  FUN_00609f10(uVar2);
  FUN_0053c500(1,0);
  return;
}

