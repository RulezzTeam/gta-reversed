/*
 * Decompiled function
 * Entry address: 0x4f23fa
 * Signature: undefined FUN_004f23fa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004eeaa0 @ 0x4eeaa0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004f1e20 @ 0x4f1e20 | (global)
 * CALLEE: FUN_004d7a70 @ 0x4d7a70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

undefined4 FUN_004f23fa(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_ECX;
  uint uVar5;
  undefined1 uVar6;
  int *unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar7;
  byte in_stack_00000014;
  undefined1 *puVar8;
  int *piVar9;
  
  if (((in_EAX == -3) || (in_EAX == -4)) || (in_EAX == -1)) {
    cVar1 = FUN_004eeaa0(in_ECX,0xc2c80000,0x23,1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(unaff_ESI + 8) + 0x48))(*(int **)(unaff_ESI + 8));
    }
  }
  *(undefined4 *)(unaff_ESI + 0x60074) = 0xfffffffa;
  if (*(int **)(unaff_ESI + 0x6006c) != unaff_EBX) {
    (**(code **)(**(int **)(unaff_ESI + 0x6006c) + 0x18))(1);
    *(int **)(unaff_ESI + 0x6006c) = unaff_EBX;
  }
  puVar8 = &stack0x00000018;
  *(byte *)(unaff_ESI + 0x61) = in_stack_00000014 & 1;
  *(undefined4 *)(unaff_ESI + 0x6006c) = unaff_EDI;
  piVar9 = unaff_EBX;
  iVar2 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x2c))(*(int **)(unaff_ESI + 8));
  uVar6 = SUB41(unaff_EBX,0);
  if (-1 < iVar2) {
    piVar3 = (int *)FUN_004f1e20(puVar8,piVar9);
    if (piVar3 == piVar9) {
      *(undefined1 *)(unaff_ESI + 100) = uVar6;
    }
    else {
      puVar7 = (undefined4 *)(puVar8 + (int)piVar3);
      for (uVar5 = (uint)((int)piVar9 - (int)piVar3) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = (int)piVar9 - (int)piVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      *(undefined1 *)(unaff_ESI + 100) = 1;
    }
    uVar5 = 0;
    if (((uint)piVar9 & 0xfffffffc) != 0) {
      do {
        *(uint *)(puVar8 + uVar5 * 4) = *(uint *)(puVar8 + uVar5 * 4) | 0x10001;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)piVar9 >> 2);
    }
    (**(code **)(**(int **)(unaff_ESI + 8) + 0x4c))(*(int **)(unaff_ESI + 8),puVar8,piVar9);
  }
  iVar2 = *(int *)(unaff_ESI + 0x60074);
  if (((iVar2 != -3) && (iVar2 != -1)) && (iVar2 != -7)) {
    *(undefined4 *)(unaff_ESI + 0x60074) = 0xfffffffe;
  }
  *(undefined1 *)(unaff_ESI + 0x66) = uVar6;
  uVar4 = (**(code **)(**(int **)(unaff_ESI + 0x6006c) + 0x14))();
  FUN_004d7a70(uVar4);
  *(undefined1 *)(unaff_ESI + 99) = uVar6;
  *(undefined1 *)(unaff_ESI + 0x62) = uVar6;
  *(undefined1 *)(unaff_ESI + 0x45) = uVar6;
  (**(code **)(**(int **)(unaff_ESI + 8) + 0x34))(*(int **)(unaff_ESI + 8));
  return 0;
}

