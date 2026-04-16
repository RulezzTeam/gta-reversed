/*
 * Decompiled function
 * Entry address: 0x798e60
 * Signature: undefined FUN_00798e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00798d2f @ 0x798d2f | (global)
 * CALLEE: FUN_0079277d @ 0x79277d | (global)
 * CALLEE: FUN_00794f4f @ 0x794f4f | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00798e60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00798d2f(param_1);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[4], iVar2 != 0)) &&
     (*(int *)(iVar2 + 4) == 8)) {
    iVar2 = FUN_0079277d(iVar2);
    if (iVar2 != 0) {
      iVar2 = FUN_00794f4f(param_2,*(int *)(puVar1[8] + 8) + 0x10,puVar1 + 0xc);
      if (-1 < iVar2) {
        iVar2 = 0;
      }
      goto LAB_00798eb4;
    }
  }
  iVar2 = -0x7fffbffb;
LAB_00798eb4:
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  return iVar2;
}

