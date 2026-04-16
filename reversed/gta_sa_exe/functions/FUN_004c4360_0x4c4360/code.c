/*
 * Decompiled function
 * Entry address: 0x4c4360
 * Signature: undefined FUN_004c4360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4b80 @ 0x4c4b80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_005d7f40 @ 0x5d7f40 | (global)
 * CALLEE: FUN_005d7f00 @ 0x5d7f00 | (global)
 * CALLEE: FUN_005d5b80 @ 0x5d5b80 | (global)
 * CALLEE: FUN_005d5b60 @ 0x5d5b60 | (global)
 * CALLEE: thunk_FUN_0156f270 @ 0x49ce10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_004c4360(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  if (in_ECX[7] != 0) {
    puVar1 = *(undefined4 **)(DAT_00c3a1e0 + *(int *)(in_ECX[7] + 0x18));
    if (puVar1 == (undefined4 *)0x0) {
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)*puVar1;
    }
    *(char *)((int)in_ECX + 0xd) = *(char *)((int)in_ECX + 0xd) - cVar2;
  }
  in_ECX[7] = param_1;
  puVar1 = *(undefined4 **)(DAT_00c3a1e0 + *(int *)(param_1 + 0x18));
  if (puVar1 == (undefined4 *)0x0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = (char)*puVar1;
  }
  *(char *)((int)in_ECX + 0xd) = *(char *)((int)in_ECX + 0xd) + cVar2;
  FUN_004c4b80();
  iVar3 = (**(code **)(*in_ECX + 0x38))();
  if (iVar3 != -1) {
    uVar4 = (**(code **)(*in_ECX + 0x38))();
    FUN_004d3fb0(uVar4);
  }
  iVar3 = FUN_005d7f40(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_005d5b80(param_1);
    if (iVar3 != 0) {
      FUN_005d5b60(param_1,0);
    }
  }
  else {
    FUN_005d7f00();
  }
  if ((-1 < (short)*(ushort *)((int)in_ECX + 0x12)) &&
     ((*(ushort *)((int)in_ECX + 0x12) & 0x7800) == 0x3000)) {
    thunk_FUN_0156f270(param_1);
  }
  *(byte *)((int)in_ECX + 0x12) = *(byte *)((int)in_ECX + 0x12) | 1;
  return;
}

