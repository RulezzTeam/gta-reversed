/*
 * Decompiled function
 * Entry address: 0x7f5d20
 * Signature: undefined FUN_007f5d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801b80 @ 0x801b80 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_007f5d20(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  DAT_00c97b94 = 0;
  uVar5 = 0;
  iVar4 = DAT_00c97b8c;
  do {
    *(undefined4 *)((int)&DAT_00c97b98 + uVar5) = 0;
    *(undefined4 *)((int)&DAT_00c97ba8 + uVar5) = 0;
    iVar2 = iVar4;
    if (*(int *)((int)&DAT_00c97bb8 + uVar5) != 0) {
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
        if (*(int *)(iVar2 + 8) == *(int *)((int)&DAT_00c97bb8 + uVar5)) {
          *(undefined4 *)(iVar2 + 4) = 0;
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar4 = DAT_00c97b8c;
          break;
        }
      }
      *(undefined4 *)((int)&DAT_00c97bb8 + uVar5) = 0;
    }
    uVar5 = uVar5 + 4;
    if (0xf < uVar5) {
      while (iVar4 != 0) {
        piVar1 = *(int **)(iVar4 + 8);
        iVar2 = *(int *)(iVar4 + 0x10);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(DAT_00c97b8c + 8) = 0;
          iVar4 = DAT_00c97b8c;
          if (*(undefined4 **)(DAT_00c97b8c + 0xc) != (undefined4 *)0x0) {
            **(undefined4 **)(DAT_00c97b8c + 0xc) = 0;
            iVar4 = DAT_00c97b8c;
          }
        }
        (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c97b90,iVar4);
        iVar4 = iVar2;
        DAT_00c97b8c = iVar2;
      }
      uVar3 = 0;
      if (DAT_00c97b90 != 0) {
        FUN_00801b80(DAT_00c97b90);
        DAT_00c97b90 = 0;
        uVar3 = DAT_00c97b90;
      }
      while (DAT_00c97b90 = uVar3, DAT_00c97b7c != 0) {
        iVar2 = *(int *)(DAT_00c97b7c + 0xc);
        iVar4 = *(int *)(DAT_00c97b7c + 4);
        while (iVar4 != 0) {
          uVar3 = *(undefined4 *)(iVar4 + 0xc);
          (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c97b84,iVar4);
          *(undefined4 *)(DAT_00c97b7c + 4) = uVar3;
          iVar4 = *(int *)(DAT_00c97b7c + 4);
        }
        piVar1 = *(int **)(DAT_00c97b7c + 8);
        while (piVar1 != (int *)0x0) {
          iVar4 = piVar1[1];
          piVar1 = (int *)*piVar1;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
          }
          (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c97b88,*(undefined4 *)(DAT_00c97b7c + 8));
          *(int *)(DAT_00c97b7c + 8) = iVar4;
          piVar1 = *(int **)(DAT_00c97b7c + 8);
        }
        (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c97b80,DAT_00c97b7c);
        DAT_00c97b7c = iVar2;
        uVar3 = DAT_00c97b90;
      }
      if (DAT_00c97b88 != 0) {
        FUN_00801b80(DAT_00c97b88);
        DAT_00c97b88 = 0;
      }
      if (DAT_00c97b84 != 0) {
        FUN_00801b80(DAT_00c97b84);
        DAT_00c97b84 = 0;
      }
      if (DAT_00c97b80 != 0) {
        FUN_00801b80(DAT_00c97b80);
        DAT_00c97b80 = 0;
      }
      return;
    }
  } while( true );
}

