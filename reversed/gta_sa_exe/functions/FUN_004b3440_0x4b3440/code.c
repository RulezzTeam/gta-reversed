/*
 * Decompiled function
 * Entry address: 0x4b3440
 * Signature: undefined FUN_004b3440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00608a40 @ 0x608a40 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562410 @ 0x562410 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_004b3440(uint param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int *in_ECX;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = param_1;
  cVar2 = (**(code **)(*in_ECX + 0x1c))();
  if ((cVar2 != '\0') && (in_ECX[5] != 0)) {
    bVar3 = FUN_00608a40(*(undefined4 *)(param_1 + 0x598));
    param_1 = (uint)bVar3;
    iVar4 = in_ECX[7];
    if (iVar4 < 10) {
      iVar1 = in_ECX[5];
      iVar4 = *(int *)(iVar1 + 0x14);
      if (*(int *)(iVar6 + 0x598) == 6) {
        if (iVar4 == 0) {
          iVar4 = iVar1 + 4;
          uVar5 = 3;
        }
        else {
          iVar4 = iVar4 + 0x30;
          uVar5 = 3;
        }
      }
      else if (iVar4 == 0) {
        iVar4 = iVar1 + 4;
        uVar5 = 2;
      }
      else {
        iVar4 = iVar4 + 0x30;
        uVar5 = 2;
      }
    }
    else if ((iVar4 < 0x29) || (iVar4 == 0x29)) {
      iVar1 = in_ECX[5];
      iVar4 = *(int *)(iVar1 + 0x14);
      if (*(int *)(iVar6 + 0x598) == 6) {
        if (iVar4 == 0) {
          iVar4 = iVar1 + 4;
          uVar5 = 5;
        }
        else {
          iVar4 = iVar4 + 0x30;
          uVar5 = 5;
        }
      }
      else {
        if (iVar4 == 0) {
          iVar4 = iVar1 + 4;
        }
        else {
          iVar4 = iVar4 + 0x30;
        }
        uVar5 = 4;
      }
    }
    else {
      if ((iVar4 != 0x31) && (iVar4 != 0x32)) {
        return;
      }
      iVar1 = in_ECX[5];
      iVar4 = *(int *)(iVar1 + 0x14);
      if (*(int *)(iVar6 + 0x598) == 6) {
        if (iVar4 == 0) {
          iVar4 = iVar1 + 4;
          uVar5 = 0xb;
        }
        else {
          iVar4 = iVar4 + 0x30;
          uVar5 = 0xb;
        }
      }
      else if (iVar4 == 0) {
        iVar4 = iVar1 + 4;
        uVar5 = 10;
      }
      else {
        iVar4 = iVar4 + 0x30;
        uVar5 = 10;
      }
    }
    FUN_0056e230(0xffffffff,uVar5,iVar4,iVar6,param_1);
    FUN_00562410(uVar5,iVar4,iVar6,param_1);
  }
  return;
}

