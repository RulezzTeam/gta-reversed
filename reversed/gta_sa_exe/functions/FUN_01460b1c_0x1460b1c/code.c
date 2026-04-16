/*
 * Decompiled function
 * Entry address: 0x1460b1c
 * Signature: undefined FUN_01460b1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `vector_constructor_iterator' @ 0x146088c | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: ? @ (const, 0xeb30788d, 4) | (global)
 * CALLEE: FUN_01460c2c @ 0x1460c2c | (global)
 * CALLEE: FUN_01460bfc @ 0x1460bfc | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 */

void * FUN_01460b1c(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  char cVar4;
  void *in_ECX;
  int iVar5;
  undefined8 uVar6;
  int iStack_10;
  int iStack_8;
  
  _vector_constructor_iterator_(in_ECX,8,0x20,(_func_void_ptr_void_ptr *)0x40a2e0);
  _memset(in_ECX,0,0x100);
  iStack_8 = 0;
  uVar6 = (*(code *)0xeb30788d)();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  iStack_10 = 0;
  while (iStack_10 < 0x20) {
    if (((uint)uVar6 >> ((byte)iStack_10 & 0x1f) & 1) != 0) {
      cVar4 = (byte)iStack_10 + 0x41;
      cVar2 = FUN_01460c2c(CONCAT31((int3)((uint)iVar5 >> 8),cVar4));
      if (cVar2 != '\0') {
        puVar3 = (undefined4 *)FUN_01460bfc(cVar4);
        uVar1 = puVar3[1];
        *(undefined4 *)((int)in_ECX + iStack_8 * 8) = *puVar3;
        *(undefined4 *)((int)in_ECX + iStack_8 * 8 + 4) = uVar1;
        iStack_8 = iStack_8 + 1;
      }
    }
    iVar5 = iStack_10 + 1;
    iStack_10 = iVar5;
  }
  return in_ECX;
}

