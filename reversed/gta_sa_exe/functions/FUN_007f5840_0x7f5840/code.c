/*
 * Decompiled function
 * Entry address: 0x7f5840
 * Signature: undefined FUN_007f5840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_007f5840(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  DAT_00c97b94 = 0;
  uVar3 = 0;
  iVar4 = DAT_00c97b8c;
  do {
    *(undefined4 *)((int)&DAT_00c97b98 + uVar3) = 0;
    *(undefined4 *)((int)&DAT_00c97ba8 + uVar3) = 0;
    iVar2 = iVar4;
    if (*(int *)((int)&DAT_00c97bb8 + uVar3) != 0) {
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
        if (*(int *)(iVar2 + 8) == *(int *)((int)&DAT_00c97bb8 + uVar3)) {
          *(undefined4 *)(iVar2 + 4) = 0;
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar4 = DAT_00c97b8c;
          break;
        }
      }
      *(undefined4 *)((int)&DAT_00c97bb8 + uVar3) = 0;
    }
    uVar3 = uVar3 + 4;
    if (0xf < uVar3) {
      if ((DAT_00c9bf1c & 0x10000) != 0) {
        while (iVar2 = iVar4, iVar2 != 0) {
          piVar1 = *(int **)(iVar2 + 8);
          iVar4 = *(int *)(iVar2 + 0x10);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 8) = 0;
            if (*(undefined4 **)(iVar2 + 0xc) != (undefined4 *)0x0) {
              **(undefined4 **)(iVar2 + 0xc) = 0;
            }
          }
        }
      }
      return;
    }
  } while( true );
}

