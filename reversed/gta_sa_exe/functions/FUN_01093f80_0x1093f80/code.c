/*
 * Decompiled function
 * Entry address: 0x1093f80
 * Signature: undefined FUN_01093f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01094e30 @ 0x1094e30 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

bool FUN_01093f80(void *param_1,void *param_2,void *param_3)

{
  int iVar1;
  undefined4 in_ECX;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [16];
  undefined1 auStack_8 [4];
  
  _memset(auStack_28,0,0x24);
  _memset(param_1,0,9);
  _memset(param_2,0,0x11);
  _memset(param_3,0,5);
  iVar1 = FUN_01094e30(FUN_010940e0,in_ECX,auStack_28);
  if (iVar1 == 0) {
    _memcpy(param_1,auStack_20,8);
    _memcpy(param_2,auStack_18,0x10);
    _memcpy(param_3,auStack_8,4);
  }
  return iVar1 != 0;
}

