/*
 * Decompiled function
 * Entry address: 0x6935e0
 * Signature: undefined thunk_FUN_00691630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void thunk_FUN_00691630(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008472a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00870b2c;
  uStack_4 = 0;
  if (*(char *)((int)in_ECX + 0x35) == '\0') {
    piVar1 = in_ECX + 2;
    if (in_ECX[2] != 0) {
      puVar2 = (uint *)(in_ECX[2] + 0x1c);
      *puVar2 = *puVar2 & 0xfffffbff;
      FUN_00571a00(piVar1);
      *(uint *)(*piVar1 + 0x1c) = *(uint *)(*piVar1 + 0x1c) | 0x800;
      *piVar1 = 0;
    }
  }
  if (in_ECX[0xe] != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
  }
  if (in_ECX[0xb] != 0) {
    FUN_004d3fd0(in_ECX[0xb] + -0xb5d4a0 >> 5);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

