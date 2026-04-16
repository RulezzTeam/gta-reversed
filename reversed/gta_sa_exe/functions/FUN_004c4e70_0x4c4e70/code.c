/*
 * Decompiled function
 * Entry address: 0x4c4e70
 * Signature: undefined FUN_004c4e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734880 @ 0x734880 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_004c4b90 @ 0x4c4b90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_004c4c40 @ 0x4c4c40 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_004c4e70(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  if (in_ECX[7] != 0) {
    iVar3 = FUN_00734880(in_ECX[7]);
    if (iVar3 != 0) {
      puVar1 = *(undefined4 **)(DAT_00c3a1e0 + *(int *)(iVar3 + 0x18));
      if (puVar1 == (undefined4 *)0x0) {
        cVar2 = '\0';
      }
      else {
        cVar2 = (char)*puVar1;
      }
      *(char *)((int)in_ECX + 0xd) = *(char *)((int)in_ECX + 0xd) - cVar2;
    }
    FUN_0074a310(in_ECX[7]);
    in_ECX[7] = 0;
    FUN_004c4b90();
    iVar3 = (**(code **)(*in_ECX + 0x38))();
    if (iVar3 != -1) {
      uVar4 = (**(code **)(*in_ECX + 0x38))();
      FUN_004d3fd0(uVar4);
    }
    if ((*(byte *)((int)in_ECX + 0x13) & 8) != 0) {
      FUN_004c4c40();
      return;
    }
  }
  return;
}

