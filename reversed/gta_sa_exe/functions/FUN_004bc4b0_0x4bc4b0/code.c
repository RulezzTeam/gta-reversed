/*
 * Decompiled function
 * Entry address: 0x4bc4b0
 * Signature: undefined FUN_004bc4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004bc370 @ 0x4bc370 | (global)
 * CALLEE: FUN_004b8bf0 @ 0x4b8bf0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_004bc4b0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_2 + 4))();
  if (iVar2 != 0x20) {
    cVar1 = FUN_004bc370(param_2);
    if (cVar1 == '\0') {
      if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 4))(1);
      }
      uVar3 = (**(code **)(*param_2 + 0x10))();
      *(undefined4 *)(in_ECX + 4) = uVar3;
      if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0xc))(1);
      }
      *(undefined4 *)(in_ECX + 0xc) = 0;
      if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 8))(1);
      }
      *(undefined4 *)(in_ECX + 8) = 0;
      return;
    }
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_004b8bf0();
      *(undefined4 *)(in_ECX + 4) = 0;
    }
    if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 8))(1);
    }
    uVar3 = (**(code **)(*param_2 + 0x10))();
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  return;
}

