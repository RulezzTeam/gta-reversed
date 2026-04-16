/*
 * Decompiled function
 * Entry address: 0x707460
 * Signature: undefined FUN_00707460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined1 | undefined1
 */

void FUN_00707460(undefined1 param_1)

{
  switch(param_1) {
  case 1:
  case 4:
  case 5:
  case 6:
  case 8:
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    return;
  case 2:
    (**(code **)(DAT_00c97b24 + 0x20))(10,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
    return;
  case 3:
    (**(code **)(DAT_00c97b24 + 0x20))(10,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,4);
  }
  return;
}

