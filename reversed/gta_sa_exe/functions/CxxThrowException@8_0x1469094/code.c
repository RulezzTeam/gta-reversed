/*
 * Decompiled function
 * Entry address: 0x1469094
 * Signature: undefined __CxxThrowException@8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8a000003, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined4[4] | undefined4[4
 * TYPE: int | int
 */

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 2003 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_24 [4];
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar2 = &DAT_004210b4;
  puVar3 = auStack_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_c = param_1;
  uStack_8 = param_2;
  (*(code *)0x8a000003)(auStack_24[0],auStack_24[1],uStack_14,auStack_10);
  return;
}

