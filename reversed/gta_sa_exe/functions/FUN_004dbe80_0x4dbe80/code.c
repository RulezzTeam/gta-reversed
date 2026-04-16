/*
 * Decompiled function
 * Entry address: 0x4dbe80
 * Signature: undefined FUN_004dbe80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_004dbe80(void)

{
  int iVar1;
  undefined1 *in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    *(undefined4 *)(in_ECX + 8) = 4;
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  return;
}

