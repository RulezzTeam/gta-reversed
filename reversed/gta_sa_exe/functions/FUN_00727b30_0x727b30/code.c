/*
 * Decompiled function
 * Entry address: 0x727b30
 * Signature: undefined FUN_00727b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_00727b30(void)

{
  int *in_ECX;
  
  if ((undefined4 *)*in_ECX == (undefined4 *)0x0) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    return;
  }
  (**(code **)(DAT_00c97b24 + 0x20))(1,*(undefined4 *)*in_ECX);
  return;
}

