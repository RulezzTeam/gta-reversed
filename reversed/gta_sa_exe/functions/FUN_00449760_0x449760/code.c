/*
 * Decompiled function
 * Entry address: 0x449760
 * Signature: undefined FUN_00449760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006d0b70 @ 0x6d0b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 */

void FUN_00449760(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 0x12) = *(undefined2 *)(param_1 + 0x22);
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar2 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *in_ECX = *puVar2;
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar3 = param_1 + 4;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14) + 0x30;
  }
  in_ECX[1] = *(undefined4 *)(iVar3 + 4);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar3 = param_1 + 4;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14) + 0x30;
  }
  in_ECX[2] = *(undefined4 *)(iVar3 + 8);
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 0xf) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)((int)in_ECX + 0x3d) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)((int)in_ECX + 0x3e) = uVar1;
  *(undefined1 *)((int)in_ECX + 0x32) = *(undefined1 *)(param_1 + 0x434);
  *(undefined1 *)((int)in_ECX + 0x33) = *(undefined1 *)(param_1 + 0x435);
  *(undefined1 *)(in_ECX + 0xd) = *(undefined1 *)(param_1 + 0x436);
  *(undefined1 *)((int)in_ECX + 0x35) = *(undefined1 *)(param_1 + 0x437);
  *(undefined1 *)((int)in_ECX + 0x36) = *(undefined1 *)(param_1 + 0x1d2);
  in_ECX[3] = *(undefined4 *)(param_1 + 0x38c);
  *(undefined1 *)((int)in_ECX + 0x37) = *(undefined1 *)(param_1 + 0x438);
  *(undefined1 *)(in_ECX + 0xe) = *(undefined1 *)(param_1 + 0x439);
  *(undefined2 *)(in_ECX + 4) = 0;
  if ((*(uint *)(param_1 + 0x40) & 0x40000) != 0) {
    *(undefined2 *)(in_ECX + 4) = 1;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x80000) != 0) {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 2;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x800000) != 0) {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x100000) != 0) {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 8;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x200000) != 0) {
    *(ushort *)(in_ECX + 4) = *(ushort *)(in_ECX + 4) | 0x10;
  }
  if ((*(byte *)(param_1 + 0x42e) & 0x10) != 0) {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 0x20;
  }
  if ((*(uint *)(param_1 + 0x38c) & 0x20000) != 0) {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 0x40;
  }
  if ((*(uint *)(param_1 + 0x38c) & 0x80000) != 0) {
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 0x80;
  }
  if ((*(int *)(param_1 + 0x590) == 0) || (*(int *)(param_1 + 0x590) == 9)) {
    *(byte *)((int)in_ECX + 0x39) = *(byte *)(param_1 + 0x4a8) & 7;
  }
  puVar2 = in_ECX + 5;
  puVar4 = (undefined2 *)(param_1 + 0x43a);
  iVar3 = 0xf;
  do {
    *(undefined2 *)puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = (undefined4 *)((int)puVar2 + 2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar1 = FUN_006d0b70();
  *(undefined1 *)((int)in_ECX + 0x3a) = uVar1;
  *(undefined1 *)((int)in_ECX + 0x3b) = *(undefined1 *)(param_1 + 0x48a);
  return;
}

