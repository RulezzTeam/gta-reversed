/*
 * Decompiled function
 * Entry address: 0x648e90
 * Signature: undefined FUN_00648e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00648e90(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x14) == 10) || (*(int *)(in_ECX + 0x14) == 0xb)) {
    *param_2 = 0x183;
  }
  else {
    *param_2 = 0x184;
  }
  uVar1 = FUN_006e3b00(*param_2);
  *param_1 = uVar1;
  return;
}

