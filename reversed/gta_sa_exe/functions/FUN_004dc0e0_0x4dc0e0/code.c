/*
 * Decompiled function
 * Entry address: 0x4dc0e0
 * Signature: undefined FUN_004dc0e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8f60 @ 0x4d8f60 | (global)
 * CALLEE: FUN_004dbfb0 @ 0x4dbfb0 | (global)
 * CALLEE: FUN_004d9870 @ 0x4d9870 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_004dc0e0(short param_1,char param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xc) = (int)param_1;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  if (param_2 != '\0') {
    do {
      uVar1 = FUN_004d8f60();
      FUN_004dbfb0(uVar1);
      FUN_004d9870();
    } while (*(int *)(in_ECX + 8) != 2);
  }
  return;
}

