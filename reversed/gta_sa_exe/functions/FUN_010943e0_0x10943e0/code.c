/*
 * Decompiled function
 * Entry address: 0x10943e0
 * Signature: undefined FUN_010943e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `vector_constructor_iterator' @ 0x1094150 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: ? @ (ram, 0x1557842, 4) | (global)
 * CALLEE: FUN_010944f0 @ 0x10944f0 | (global)
 * CALLEE: FUN_010944c0 @ 0x10944c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 */

void * FUN_010943e0(void)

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
  
  _vector_constructor_iterator_(in_ECX,8,0x20,FUN_010944a0);
  _memset(in_ECX,0,0x100);
  iStack_8 = 0;
  uVar6 = (*DAT_01557842)();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  iStack_10 = 0;
  while (iStack_10 < 0x20) {
    if (((uint)uVar6 >> ((byte)iStack_10 & 0x1f) & 1) != 0) {
      cVar4 = (byte)iStack_10 + 0x41;
      cVar2 = FUN_010944f0(CONCAT31((int3)((uint)iVar5 >> 8),cVar4));
      if (cVar2 != '\0') {
        puVar3 = (undefined4 *)FUN_010944c0(cVar4);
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

