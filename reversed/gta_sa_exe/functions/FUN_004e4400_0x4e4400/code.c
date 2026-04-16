/*
 * Decompiled function
 * Entry address: 0x4e4400
 * Signature: undefined FUN_004e4400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9cc0 @ 0x4d9cc0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_004e4400(void)

{
  int in_ECX;
  int iStack_8;
  int iStack_4;
  
  *(undefined2 *)(in_ECX + 0xa6) = 0xffff;
  *(undefined2 *)(in_ECX + 0xa4) = 0xffff;
  iStack_8 = -1;
  iStack_4 = -1;
  FUN_004d9cc0(&stack0x00000004,&iStack_8,&iStack_4,0xffffffff);
  if ((-1 < iStack_8) && (-1 < iStack_4)) {
    *(short *)(in_ECX + 0xa6) = (short)iStack_8;
    *(short *)(in_ECX + 0xa4) = (short)iStack_4;
    return 1;
  }
  return 0;
}

