/*
 * Decompiled function
 * Entry address: 0x4ac160
 * Signature: undefined FUN_004ac160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_004ac160(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    if (DAT_00b7cb84 <= (uint)in_ECX[2]) {
      return;
    }
    FUN_004ab420(in_ECX[1],0);
    if (*in_ECX != 0) {
      FUN_00571a00(in_ECX);
      *in_ECX = 0;
    }
  }
  if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[1])(1);
    in_ECX[1] = 0;
  }
  in_ECX[2] = -1;
  return;
}

