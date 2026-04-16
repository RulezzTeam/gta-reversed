/*
 * Decompiled function
 * Entry address: 0x14c1076
 * Signature: undefined FUN_014c1076(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c111b @ 0x14c111b | (global)
 * CALLEE: ? @ (ram, 0x10006038, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006034, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_014c112d @ 0x14c112d | (global)
 * CALLEE: FUN_014c1124 @ 0x14c1124 | (global)
 * CALLEE: ? @ (ram, 0x10006030, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c1076(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  FUN_014c111b();
  if (_DAT_10009abc == 1) {
    uVar1 = (*_DAT_10006038)(param_1);
    (*_DAT_10006034)(uVar1);
  }
  _DAT_10009ab8 = 1;
  DAT_10009ab4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((_DAT_1000a150 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(_DAT_1000a14c - 4), _DAT_1000a150 <= puVar2)) {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
        }
        puVar2 = puVar2 + -1;
      } while (_DAT_1000a150 <= puVar2);
    }
    FUN_014c112d(0x10007014,0x10007018);
  }
  FUN_014c112d(0x1000701c,0x10007020);
  if (param_3 == 0) {
    _DAT_10009abc = 1;
    (*_DAT_10006030)(param_1);
    return;
  }
  FUN_014c1124();
  return;
}

