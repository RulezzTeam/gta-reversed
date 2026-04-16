/*
 * Decompiled function
 * Entry address: 0x5619d0
 * Signature: undefined FUN_005619d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xb7cb28, 4) | (global)
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005619d0(void)

{
  undefined8 uVar1;
  
  uVar1 = _DAT_00b7cb30;
  if ((DAT_00b7cb40 != '\0') && (DAT_00b7cb44 = DAT_00b7cb44 + 1, DAT_00b7cb44 < 2)) {
    uVar1 = (*DAT_00b7cb28)();
  }
  _DAT_00b7cb34 = (undefined4)((ulonglong)uVar1 >> 0x20);
  _DAT_00b7cb30 = (undefined4)uVar1;
  return;
}

