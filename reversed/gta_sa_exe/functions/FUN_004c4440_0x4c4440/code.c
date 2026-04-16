/*
 * Decompiled function
 * Entry address: 0x4c4440
 * Signature: undefined FUN_004c4440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_004c4b90 @ 0x4c4b90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_004c4440(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int *in_ECX;
  
  iVar2 = in_ECX[7];
  if (iVar2 != 0) {
    puVar1 = *(undefined4 **)(DAT_00c3a1e0 + *(int *)(iVar2 + 0x18));
    if (puVar1 == (undefined4 *)0x0) {
      cVar4 = '\0';
    }
    else {
      cVar4 = (char)*puVar1;
    }
    *(char *)((int)in_ECX + 0xd) = *(char *)((int)in_ECX + 0xd) - cVar4;
    uVar3 = *(undefined4 *)(iVar2 + 4);
    FUN_00749dc0(iVar2);
    FUN_007f05a0(uVar3);
    in_ECX[7] = 0;
    FUN_004c4b90();
    iVar2 = (**(code **)(*in_ECX + 0x38))();
    if (iVar2 != -1) {
      uVar3 = (**(code **)(*in_ECX + 0x38))();
      FUN_004d3fd0(uVar3);
    }
  }
  return;
}

