/*
 * Decompiled function
 * Entry address: 0x6bcfc0
 * Signature: undefined FUN_006bcfc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_006b6740 @ 0x6b6740 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006bcfc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int in_ECX;
  
  FUN_00563280();
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 4) = param_1;
    *(undefined4 *)(in_ECX + 8) = param_2;
    *(undefined4 *)(in_ECX + 0xc) = param_3;
  }
  else {
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30) = param_1;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x34) = param_2;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x38) = param_3;
  }
  if (param_4 != '\0') {
    FUN_00439a80(0,0,0);
  }
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  FUN_006b6740();
  FUN_00563220();
  return;
}

