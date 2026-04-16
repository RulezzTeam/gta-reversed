/*
 * Decompiled function
 * Entry address: 0x1207c50
 * Signature: undefined FUN_01207c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1207c8c | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined3 | undefined3
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: void *[4] | void *[4
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x01207cb2) overlaps instruction at (ram,0x01207cae)
    */

uint FUN_01207c50(void)

{
  char cVar1;
  int iVar2;
  undefined3 uVar4;
  undefined4 *puVar5;
  void **ppvVar6;
  byte bVar7;
  void *apvStack_18 [4];
  undefined4 uStack_8;
  char *pcVar3;
  
  puVar5 = (undefined4 *)&stack0xfffffffc;
  uStack_8 = 0xffffffff;
  apvStack_18[3] = &DAT_012d8403;
  apvStack_18[2] = ExceptionList;
  bVar7 = 0;
                    /* WARNING: Call to offcut address within same function */
  apvStack_18[1] = (void *)0x1207c84;
  ExceptionList = apvStack_18 + 2;
  iVar2 = func_0x01207c8c();
  ppvVar6 = apvStack_18 + 1;
  cVar1 = '\x1d';
  do {
    puVar5 = puVar5 + -1;
    ppvVar6 = ppvVar6 + -1;
    *ppvVar6 = (void *)*puVar5;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  iVar2 = iVar2 + -0x7e21b2ff + (uint)bVar7;
  uVar4 = (undefined3)((uint)iVar2 >> 8);
  cVar1 = (char)iVar2 + '$';
  pcVar3 = (char *)CONCAT31(uVar4,cVar1);
  *pcVar3 = *pcVar3 + cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT31(uVar4,cVar1) ^ 0x24;
}

