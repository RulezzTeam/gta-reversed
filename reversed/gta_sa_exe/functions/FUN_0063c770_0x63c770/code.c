/*
 * Decompiled function
 * Entry address: 0x63c770
 * Signature: undefined FUN_0063c770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006817d0 @ 0x6817d0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_006513a0 @ 0x6513a0 | (global)
 * CALLEE: FUN_0064fc00 @ 0x64fc00 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_005df910 @ 0x5df910 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0063c770(int param_1)

{
  void *_Memory;
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if ((*(byte *)(in_ECX + 0x5c) & 8) != 0) {
    iVar1 = FUN_006817d0(4,0x2c5);
    if (((iVar1 != 0) && (iVar1 != in_ECX)) && (*(int *)(iVar1 + 0x10) != 0)) {
      *(int *)(in_ECX + 0x10) = *(int *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) & 0xf7;
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    if (((*(int *)(in_ECX + 8) != 0) && (*(int *)(param_1 + 0x58c) == *(int *)(in_ECX + 8))) &&
       ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
      FUN_005df910();
    }
    return 1;
  }
  puVar2 = &DAT_008d2e9c;
  do {
    iVar1 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),*puVar2);
    if (iVar1 != 0) break;
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x8d2ecc);
  FUN_006513a0(param_1,*(undefined4 *)(in_ECX + 8),iVar1);
  _Memory = *(void **)(in_ECX + 0x10);
  if (_Memory != (void *)0x0) {
    FUN_0064fc00();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return 1;
}

