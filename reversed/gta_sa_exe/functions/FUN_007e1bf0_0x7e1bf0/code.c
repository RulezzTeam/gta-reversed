/*
 * Decompiled function
 * Entry address: 0x7e1bf0
 * Signature: undefined FUN_007e1bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

bool FUN_007e1bf0(int param_1)

{
  bool bVar1;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  bVar1 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e1c1f;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e1c1f;
  bVar1 = false;
LAB_007e1c1f:
  FUN_007da850(param_1,&uStack_8,4);
  if (!bVar1) {
    return false;
  }
  return (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
          (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
         (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 != *(int *)(param_1 + 0x110)
  ;
}

