/*
 * Decompiled function
 * Entry address: 0x7460a0
 * Signature: undefined FUN_007460a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: Direct3DCreate9 @ 0x807c2b | D3D9.DLL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_007460a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint unaff_EBX;
  int iVar3;
  int unaff_EBP;
  uint uVar4;
  int unaff_ESI;
  int iVar5;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  piVar1 = (int *)Direct3DCreate9(0x1f);
  uVar4 = 0x7fffffff;
  if (param_3 == 0x20) {
    iVar3 = 0x16;
  }
  else {
    iVar3 = ((param_3 != 0x18) - 1 & 0xfffffffd) + 0x17;
  }
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,DAT_00c920f4,iVar3);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(*piVar1 + 0x1c))(piVar1,DAT_00c920f4,iVar3,iVar5,&stack0xffffffe4);
      if (((unaff_ESI == iStack_8) && (unaff_EBP == iStack_4)) && (iStack_10 == iVar3)) {
        if (unaff_EBX == 0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          return 0;
        }
        if ((unaff_EBX < uVar4) && (0x3b < unaff_EBX)) {
          uVar4 = unaff_EBX;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  if (uVar4 != 0x7fffffff) {
    return uVar4;
  }
  return 0xffffffff;
}

