/*
 * Decompiled function
 * Entry address: 0x4b2950
 * Signature: undefined FUN_004b2950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_004b2950(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00571a00(in_ECX);
    *in_ECX = 0;
  }
  if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[1])(1);
    in_ECX[1] = 0;
  }
  in_ECX[2] = -1;
  return;
}

