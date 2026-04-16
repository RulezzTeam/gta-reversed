/*
 * Decompiled function
 * Entry address: 0x4b50b0
 * Signature: undefined FUN_004b50b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00608a40 @ 0x608a40 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562410 @ 0x562410 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_004b50b0(uint param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *in_ECX;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_1;
  cVar1 = (**(code **)(*in_ECX + 0x1c))();
  if ((cVar1 != '\0') && (in_ECX[6] != 0)) {
    bVar2 = FUN_00608a40(*(undefined4 *)(param_1 + 0x598));
    param_1 = (uint)bVar2;
    if (*(int *)(iVar5 + 0x598) == 6) {
      iVar3 = *(int *)(in_ECX[6] + 0x14);
      if (iVar3 == 0) {
        iVar3 = in_ECX[6] + 4;
      }
      else {
        iVar3 = iVar3 + 0x30;
      }
      uVar4 = 8;
      FUN_0056e230(0xffffffff,8,iVar3,iVar5,param_1);
      FUN_00562410(uVar4,iVar3,iVar5,param_1);
    }
  }
  return;
}

