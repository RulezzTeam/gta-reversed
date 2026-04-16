/*
 * Decompiled function
 * Entry address: 0x12ac1d7
 * Signature: undefined __inc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __filbuf @ 0x1160bac | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: FILE * | FILE
 * TYPE: int * | int
 */

/* Library Function - Single Match
    __inc
   
   Library: Visual Studio 2003 Release */

uint __inc(void)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  FILE *in_EDX;
  
  piVar1 = &in_EDX->_cnt;
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) {
    bVar2 = *in_EDX->_ptr;
    in_EDX->_ptr = in_EDX->_ptr + 1;
    return (uint)bVar2;
  }
  uVar3 = __filbuf(in_EDX);
  return uVar3;
}

