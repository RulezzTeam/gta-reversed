/*
 * Decompiled function
 * Entry address: 0x4c8d60
 * Signature: undefined FUN_004c8d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004c8d60(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  _eh_vector_constructor_iterator_
            (in_ECX + 0x2d,0x20,0x12,(_func_void_void_ptr *)&LAB_004c73f0,
             (_func_void_void_ptr *)&DAT_004c7400);
  iVar2 = 0xf;
  puVar1 = in_ECX;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    iVar2 = iVar2 + -1;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
  } while (iVar2 != 0);
  puVar1 = in_ECX + 0x34;
  iVar2 = 0x12;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = in_ECX + 0xbd;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  *(undefined1 *)(in_ECX + 0xc3) = 0;
  in_ECX[0xc4] = 0;
  return;
}

