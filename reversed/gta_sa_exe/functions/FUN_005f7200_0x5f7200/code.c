/*
 * Decompiled function
 * Entry address: 0x5f7200
 * Signature: undefined FUN_005f7200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_005f7200(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  switch(param_1) {
  case 0:
    return &DAT_00c09908;
  case 1:
    return &DAT_00c0990c;
  case 2:
    return &DAT_00c09910;
  case 3:
    return &DAT_00c09914;
  case 4:
    puVar1 = &DAT_00c0991c;
    break;
  case 5:
    return &DAT_00c09918;
  }
  return puVar1;
}

