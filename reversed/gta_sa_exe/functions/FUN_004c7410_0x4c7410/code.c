/*
 * Decompiled function
 * Entry address: 0x4c7410
 * Signature: undefined FUN_004c7410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004c7410(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if ('\0' < *(char *)(in_ECX + 0x30c)) {
    piVar3 = (int *)(in_ECX + 0x2f4);
    do {
      uVar1 = *(undefined4 *)(*piVar3 + 4);
      FUN_00749dc0(*piVar3);
      FUN_007f05a0(uVar1);
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(char *)(in_ECX + 0x30c));
  }
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 0xb4),0x20,0x12,(_func_void_void_ptr *)&DAT_004c7400);
  return;
}

