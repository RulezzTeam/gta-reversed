/*
 * Decompiled function
 * Entry address: 0x409953
 * Signature: undefined FUN_00409953(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: short | short
 * TYPE: int * | int
 */

undefined4 FUN_00409953(void)

{
  int *piVar1;
  short in_AX;
  int iVar2;
  int *unaff_EBX;
  int iVar3;
  int in_stack_00000014;
  
  while( true ) {
    piVar1 = (int *)*unaff_EBX;
    unaff_EBX = (int *)unaff_EBX[1];
    if (((((short)piVar1[0xb] != in_AX) &&
         (*(short *)(piVar1 + 0xb) = in_AX, in_AX = DAT_00b7cd78, (piVar1[7] & 0x2400U) == 0)) &&
        (piVar1[6] != 0)) &&
       (((iVar3 = (int)*(short *)((int)piVar1 + 0x22),
         *(short *)(&DAT_008e4cc0 + iVar3 * 0x14) != -1 &&
         (iVar2 = FUN_0056e210(0xffffffff), in_AX = DAT_00b7cd78, *(int **)(iVar2 + 0x584) != piVar1
         )) && (((**(code **)(*piVar1 + 0x20))(), in_AX = DAT_00b7cd78,
                *(short *)((&DAT_00a9b0c8)[iVar3] + 8) == 0 &&
                (FUN_004089a0(iVar3), in_AX = DAT_00b7cd78, DAT_008e4cb4 < in_stack_00000014))))))
    break;
    if (unaff_EBX == (int *)0x0) {
      return 0;
    }
  }
  return 1;
}

