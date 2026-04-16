/*
 * Decompiled function
 * Entry address: 0x745470
 * Signature: undefined FUN_00745470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

int FUN_00745470(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x120))(param_1,0);
  iVar1 = FUN_0072f420(iVar1 + 1);
  if (iVar1 != 0) {
    (**(code **)(DAT_00c97b24 + 0xf8))(iVar1,param_1);
    puVar2 = (undefined1 *)(**(code **)(DAT_00c97b24 + 0x10c))(iVar1,0x2f);
    while (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x5c;
      puVar2 = (undefined1 *)(**(code **)(DAT_00c97b24 + 0x10c))(iVar1,0x2f);
    }
  }
  return iVar1;
}

