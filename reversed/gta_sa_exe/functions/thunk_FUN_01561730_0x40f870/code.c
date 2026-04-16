/*
 * Decompiled function
 * Entry address: 0x40f870
 * Signature: undefined thunk_FUN_01561730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined2 * | undefined2
 */

void thunk_FUN_01561730(int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  undefined2 *puVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  uVar2 = param_1 * 0x14 + 0x30;
  *(byte *)(in_ECX + 0x29) = *(byte *)(in_ECX + 0x29) | 2;
  if (param_6 == 0) {
    iVar3 = param_3 << 5;
  }
  else {
    iVar3 = param_3 * 0x24;
  }
  puVar1 = (undefined2 *)
           FUN_0072f420((uVar2 + iVar3 + 3 + param_4 * 6 + param_2 * 0x1c & 0xfffffffc) +
                        param_5 * 8,0);
  *(undefined2 **)(in_ECX + 0x2c) = puVar1;
  *puVar1 = (undefined2)param_1;
  *(char *)(*(int *)(in_ECX + 0x2c) + 6) = (char)param_3;
  *(undefined2 *)(*(int *)(in_ECX + 0x2c) + 2) = (undefined2)param_2;
  *(undefined2 *)(*(int *)(in_ECX + 0x2c) + 4) = (undefined2)param_5;
  *(int *)(*(int *)(in_ECX + 0x2c) + 8) = *(int *)(in_ECX + 0x2c) + 0x30;
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (param_3 == 0) {
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  else {
    *(uint *)(iVar3 + 0x10) = uVar2 + iVar3;
    if (param_6 == 0) {
      uVar2 = uVar2 + param_3 * 0x20;
    }
    else {
      uVar2 = uVar2 + param_3 * 0x24;
    }
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (param_2 == 0) {
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar2 + iVar3;
    uVar2 = uVar2 + param_2 * 0x1c;
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (param_4 == 0) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
  }
  else {
    *(uint *)(iVar3 + 0x14) = uVar2 + iVar3;
    uVar2 = param_4 * 6 + 3 + uVar2 & 0xfffffffc;
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (param_5 == 0) {
    *(undefined4 *)(iVar3 + 0x18) = 0;
  }
  else {
    *(uint *)(iVar3 + 0x18) = uVar2 + iVar3;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x1c) = 0;
  iVar3 = *(int *)(in_ECX + 0x2c);
  *(byte *)(iVar3 + 7) = *(byte *)(iVar3 + 7) ^ (*(byte *)(iVar3 + 7) ^ param_6) & 1;
  return;
}

