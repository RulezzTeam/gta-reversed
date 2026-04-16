/*
 * Decompiled function
 * Entry address: 0x4ef4d0
 * Signature: undefined FUN_004ef4d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_004ef4d0(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0xc);
  iVar2 = 300;
  do {
    if (((short)piVar1[0x14] != 0) && (*(undefined2 *)(piVar1 + 0x18) = 1, *piVar1 != 0)) {
      FUN_00571a00(piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 0x1d;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

