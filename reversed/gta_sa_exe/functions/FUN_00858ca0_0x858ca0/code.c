/*
 * Decompiled function
 * Entry address: 0x858ca0
 * Signature: undefined FUN_00858ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x3f1999 | (global)
 * CALLEE: ? @ (const, 0x2, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7d400, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: undefined2 | undefined2
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 * TYPE: undefined3 | undefined3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00858ca0(void)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  char *in_EAX;
  undefined3 uVar6;
  int in_ECX;
  undefined4 in_EDX;
  uint uVar7;
  int iVar8;
  uint *unaff_EBX;
  undefined1 *puVar9;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  undefined2 in_CS;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  undefined8 uVar14;
  char *pcVar5;
  
  cVar3 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar3;
  *in_EAX = *in_EAX + cVar3;
  cVar3 = cVar3 + (char)((uint)in_EDX >> 8);
  pcVar5 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar3);
  piVar11 = (int *)(unaff_EDI + 0x3d + (in_ECX + 1) * 4);
  *piVar11 = *piVar11 - (int)unaff_EBX;
  puVar10 = (uint *)CONCAT22((short)((uint)unaff_EDI >> 0x10),0x3333);
  piVar11 = (int *)((uint)puVar10 ^ *puVar10);
  *pcVar5 = *pcVar5 + cVar3;
  *piVar11 = (int)in_ST0;
  *piVar11 = (int)in_ST1;
  *piVar11 = (int)in_ST2;
  *(undefined2 *)(unaff_EBP + -1) = in_CS;
  puVar9 = (undefined1 *)(unaff_EBP + -5);
  *(undefined **)(unaff_EBP + -5) = &UNK_00858ccf;
  uVar14 = func_0x003f1999();
  uVar12 = (uint)piVar11 ^ *(uint *)((int)piVar11 + 0x3916feb5);
  uVar7 = (uint)((ulonglong)uVar14 >> 0x20) | uVar12;
  pcVar13 = (char *)(uVar12 & *unaff_EBX);
  out(*(undefined4 *)(unaff_ESI ^ *unaff_EBX),(short)uVar7);
  bVar1 = (char)uVar14 + *(char *)((int)unaff_EBX + -0x73ffffc6);
  uVar6 = (undefined3)((ulonglong)uVar14 >> 8);
  pcVar5 = (char *)CONCAT31(uVar6,bVar1);
  iVar8 = uVar7 + 1;
  *pcVar5 = *pcVar5 + bVar1;
  *(char **)(puVar9 + -4) = pcVar5;
  *pcVar5 = *pcVar5 + bVar1;
  *pcVar13 = *pcVar13 >> 10;
  cVar4 = *(char *)((int)unaff_EBX + (uint)bVar1);
  pcVar5 = (char *)CONCAT31(uVar6,cVar4);
  pcVar13 = pcVar5 + 1;
  pcRam6666663b = pcVar5;
  *pcVar13 = *pcVar13 + (char)pcVar13;
  *pcVar5 = *pcVar5 + cVar4;
  pcVar5 = (char *)(CONCAT31((int3)((uint)iVar8 >> 8),(byte)iVar8 | (byte)((uint)unaff_EBX >> 8)) +
                    1 + (int)pcVar5 * 2);
  cVar3 = *pcVar5;
  *pcVar5 = *pcVar5 + cVar4;
  pcVar2 = (code *)swi(4);
  if (SCARRY1(cVar3,cVar4)) {
    (*pcVar2)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

