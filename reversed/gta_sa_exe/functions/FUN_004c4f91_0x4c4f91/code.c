/*
 * Decompiled function
 * Entry address: 0x4c4f91
 * Signature: undefined FUN_004c4f91(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734880 @ 0x734880 | (global)
 * CALLEE: FUN_00733750 @ 0x733750 | (global)
 * CALLEE: FUN_004c4b80 @ 0x4c4b80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_004c5053 @ 0x4c5053 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004c4f91(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *unaff_EDI;
  
  if (*(undefined4 **)(in_ECX + in_EAX) == (undefined4 *)0x0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = (char)**(undefined4 **)(in_ECX + in_EAX);
  }
  *(char *)((int)unaff_EDI + 0xd) = *(char *)((int)unaff_EDI + 0xd) - cVar2;
  unaff_EDI[7] = param_3;
  if (param_3 != 0) {
    iVar3 = FUN_00734880(param_3);
    if (iVar3 != 0) {
      puVar1 = *(undefined4 **)(DAT_00c3a1e0 + *(int *)(iVar3 + 0x18));
      if (puVar1 == (undefined4 *)0x0) {
        cVar2 = '\0';
      }
      else {
        cVar2 = (char)*puVar1;
      }
      *(char *)((int)unaff_EDI + 0xd) = *(char *)((int)unaff_EDI + 0xd) + cVar2;
    }
  }
  FUN_00733750(unaff_EDI[7]);
  FUN_004c4b80();
  iVar3 = (**(code **)(*unaff_EDI + 0x38))();
  if (iVar3 != -1) {
    uVar4 = (**(code **)(*unaff_EDI + 0x38))();
    FUN_004d3fb0(uVar4);
  }
  FUN_00749b70(param_3,FUN_004c4f30);
  iVar3 = FUN_00734820(param_3);
  if (iVar3 != 0) {
    iVar3 = FUN_007c7550(*(undefined4 *)(iVar3 + 0x18));
    if (iVar3 != 0) {
      if ((*(byte *)((int)unaff_EDI + 0x13) & 2) == 0) {
        FUN_004c5053();
        return;
      }
      FUN_00749b70(param_3,&LAB_004c4ef0,0);
      return;
    }
  }
  return;
}

