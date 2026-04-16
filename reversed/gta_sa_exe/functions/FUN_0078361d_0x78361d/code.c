/*
 * Decompiled function
 * Entry address: 0x78361d
 * Signature: undefined FUN_0078361d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

void FUN_0078361d(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[0xc];
  *in_ECX = &PTR_FUN_0087af60;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[0xc] = 0;
  }
  FUN_00781ed0();
  return;
}

