/*
 * Decompiled function
 * Entry address: 0x5cc610
 * Signature: undefined FUN_005cc610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005cc0f0 @ 0x5cc0f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_005cc610(int *param_1)

{
  char cVar1;
  
  if ((param_1[0x5f] == 0) && (cVar1 = FUN_005cc0f0(param_1), cVar1 == '\0')) {
    return 0;
  }
  if (param_1[0x5f] == *(int *)(param_1[0x65] + 0x10) + 0xd0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x62;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x65] + 0x10);
    (**(code **)(*param_1 + 4))(param_1,3);
    param_1[0x5f] = 0;
  }
  else {
    cVar1 = (**(code **)(param_1[6] + 0x14))(param_1,*(int *)(param_1[0x65] + 0x10));
    if (cVar1 == '\0') {
      return 0;
    }
  }
  *(uint *)(param_1[0x65] + 0x10) = *(int *)(param_1[0x65] + 0x10) + 1U & 7;
  return 1;
}

