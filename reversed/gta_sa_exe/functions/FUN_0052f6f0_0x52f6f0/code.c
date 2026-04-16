/*
 * Decompiled function
 * Entry address: 0x52f6f0
 * Signature: undefined FUN_0052f6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052f590 @ 0x52f590 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_0052f6f0(char *param_1)

{
  int in_ECX;
  
  if (*param_1 != '\0') {
    *(undefined1 *)(in_ECX + 0x12e0) = 1;
    FUN_0052f590(0,1);
    FUN_0052f590(0x12,1);
  }
  if (param_1[1] != '\0') {
    FUN_0052f590(0x2d,3);
    FUN_0052f590(0x25,3);
  }
  if (param_1[2] != '\0') {
    FUN_0052f590(0x24,2);
    FUN_0052f590(0xe,2);
  }
  if ((param_1[3] != '\0') || (param_1[4] != '\0')) {
    FUN_0052f590(3,4);
    FUN_0052f590(2,5);
    FUN_0052f590(0x1a,4);
    FUN_0052f590(0x1b,5);
    FUN_0052f590(8,4);
    FUN_0052f590(9,5);
  }
  return;
}

