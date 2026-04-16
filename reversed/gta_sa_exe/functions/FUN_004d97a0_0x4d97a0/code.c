/*
 * Decompiled function
 * Entry address: 0x4d97a0
 * Signature: undefined FUN_004d97a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f1590 @ 0x4f1590 | (global)
 * CALLEE: FUN_004eea30 @ 0x4eea30 | (global)
 * CALLEE: FUN_004f1220 @ 0x4f1220 | (global)
 * CALLEE: FUN_004eea40 @ 0x4eea40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004dfb20 @ 0x4dfb20 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_004e0940 @ 0x4e0940 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_004d97a0(void)

{
  void *pvVar1;
  undefined1 *in_ECX;
  int iVar2;
  int *piVar3;
  
  *in_ECX = 0;
  FUN_004f1590();
  FUN_004eea30();
  FUN_004f1220();
  FUN_004eea40();
  piVar3 = (int *)(in_ECX + 0xe64);
  iVar2 = 0x40;
  do {
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)(1);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pvVar1 = *(void **)(in_ECX + 0xd98);
  if (pvVar1 != (void *)0x0) {
    FUN_004dfb20();
                    /* WARNING: Subroutine does not return */
    _free(pvVar1);
  }
  pvVar1 = *(void **)(in_ECX + 0xd9c);
  if (pvVar1 != (void *)0x0) {
    FUN_004e0940();
                    /* WARNING: Subroutine does not return */
    _free(pvVar1);
  }
  piVar3 = *(int **)(in_ECX + 0xe0c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(in_ECX + 0xda0);
  *(undefined4 *)(in_ECX + 0xe0c) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(undefined4 *)(in_ECX + 0xda0) = 0;
  return;
}

