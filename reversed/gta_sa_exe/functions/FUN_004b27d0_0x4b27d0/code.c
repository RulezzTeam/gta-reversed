/*
 * Decompiled function
 * Entry address: 0x4b27d0
 * Signature: undefined FUN_004b27d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562410 @ 0x562410 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_004b27d0(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  cVar2 = (**(code **)(*in_ECX + 0x1c))();
  if (cVar2 != '\0') {
    iVar1 = in_ECX[4];
    iVar3 = *(int *)(iVar1 + 0x14);
    if (*(int *)(in_ECX[3] + 0x598) == 6) {
      if (iVar3 == 0) {
        uVar5 = *(undefined4 *)(iVar1 + 0x460);
        iVar3 = iVar1 + 4;
        uVar4 = 0xb;
      }
      else {
        uVar5 = *(undefined4 *)(iVar1 + 0x460);
        iVar3 = iVar3 + 0x30;
        uVar4 = 0xb;
      }
    }
    else {
      if (iVar3 == 0) {
        iVar3 = iVar1 + 4;
      }
      else {
        iVar3 = iVar3 + 0x30;
      }
      uVar5 = *(undefined4 *)(iVar1 + 0x460);
      uVar4 = 10;
    }
    uVar6 = 0;
    FUN_0056e230(0xffffffff,uVar4,iVar3,uVar5,0);
    FUN_00562410(uVar4,iVar3,uVar5,uVar6);
  }
  return;
}

