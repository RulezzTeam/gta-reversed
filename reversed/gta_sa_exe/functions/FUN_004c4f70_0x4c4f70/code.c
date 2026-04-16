/*
 * Decompiled function
 * Entry address: 0x4c4f70
 * Signature: undefined FUN_004c4f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734880 @ 0x734880 | (global)
 * CALLEE: FUN_00401307 @ 0x401307 | (global)
 * CALLEE: FUN_00733750 @ 0x733750 | (global)
 * CALLEE: FUN_004c4b80 @ 0x4c4b80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_004c5053 @ 0x4c5053 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_004c4f70(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 unaff_ESI;
  
  if (in_ECX[7] != 0) {
    iVar3 = FUN_00734880(in_ECX[7]);
    if (iVar3 != 0) {
      FUN_00401307();
      return;
    }
  }
  in_ECX[7] = param_1;
  if (param_1 != 0) {
    iVar3 = FUN_00734880(param_1);
    if (iVar3 != 0) {
      puVar1 = *(undefined4 **)(DAT_00c3a1e0 + *(int *)(iVar3 + 0x18));
      if (puVar1 == (undefined4 *)0x0) {
        cVar2 = '\0';
      }
      else {
        cVar2 = (char)*puVar1;
      }
      *(char *)((int)in_ECX + 0xd) = *(char *)((int)in_ECX + 0xd) + cVar2;
    }
  }
  FUN_00733750(in_ECX[7]);
  FUN_004c4b80();
  iVar3 = (**(code **)(*in_ECX + 0x38))();
  if (iVar3 != -1) {
    uVar4 = (**(code **)(*in_ECX + 0x38))();
    FUN_004d3fb0(uVar4);
  }
  FUN_00749b70(param_1,FUN_004c4f30);
  iVar3 = FUN_00734820(param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_007c7550(*(undefined4 *)(iVar3 + 0x18));
    if (iVar3 != 0) {
      if ((*(byte *)((int)in_ECX + 0x13) & 2) == 0) {
        FUN_004c5053(unaff_ESI);
        return;
      }
      FUN_00749b70(param_1,&LAB_004c4ef0,0);
      return;
    }
  }
  return;
}

