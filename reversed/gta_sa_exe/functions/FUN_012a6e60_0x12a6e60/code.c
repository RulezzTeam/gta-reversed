/*
 * Decompiled function
 * Entry address: 0x12a6e60
 * Signature: undefined FUN_012a6e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012aa470 @ 0x12aa470 | (global)
 * CALLEE: FUN_012a68d0 @ 0x12a68d0 | (global)
 * CALLEE: FUN_012a69a0 @ 0x12a69a0 | (global)
 * CALLEE: FUN_012a6ce0 @ 0x12a6ce0 | (global)
 * CALLEE: FUN_012a6e50 @ 0x12a6e50 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a6e60(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  char cStack_11;
  int iStack_c;
  int iStack_8;
  
  iStack_c = param_1;
  iStack_8 = 0;
  while( true ) {
    iStack_c = FUN_012aa470(iStack_c,param_2,&iStack_8);
    if (iStack_c == 0) {
      return 0;
    }
    cStack_11 = '\x01';
    uVar1 = FUN_012a68d0(iStack_c);
    if (iStack_8 == *(int *)(in_ECX + 0x54)) {
      cStack_11 = FUN_012a69a0(uVar1,iStack_c,param_3);
    }
    else if (iStack_8 == *(int *)(in_ECX + 0x58)) {
      cStack_11 = FUN_012a6ce0(uVar1,iStack_c,param_3);
    }
    else if (iStack_8 == *(int *)(in_ECX + 0x5c)) {
      cStack_11 = FUN_012a6e50(uVar1,iStack_c,param_3);
    }
    if (cStack_11 == '\0') break;
    iStack_c = iStack_c + 1;
  }
  return 0;
}

