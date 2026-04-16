/*
 * Decompiled function
 * Entry address: 0x5032b0
 * Signature: undefined FUN_005032b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dc1c0 @ 0x4dc1c0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined1 FUN_005032b0(void)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX + 2) = 0;
  iVar1 = FUN_004dc1c0(in_ECX + 4,0x2c);
  if (((iVar1 == 0x2c) && (*(short *)((int)in_ECX + 0x32) == 0x10)) &&
     (*(short *)((int)in_ECX + 0x26) == 2)) {
    *(undefined1 *)(in_ECX + 2) = 1;
    iVar1 = (**(code **)(*in_ECX + 8))();
    if (iVar1 < 7000) {
      *(undefined1 *)(in_ECX + 2) = 0;
    }
  }
  return (char)in_ECX[2];
}

