/*
 * Decompiled function
 * Entry address: 0x6f2e50
 * Signature: undefined FUN_006f2e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_006f2e50(void)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 *in_ECX;
  undefined2 in_stack_00000014;
  short in_stack_00000018;
  short in_stack_0000001c;
  byte in_stack_00000020;
  undefined1 in_stack_00000024;
  undefined1 in_stack_00000028;
  undefined2 in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined1 in_stack_00000034;
  byte in_stack_00000038;
  
  uVar5 = FUN_00821b40();
  in_ECX[2] = uVar5;
  uVar5 = FUN_00821b40();
  in_ECX[3] = uVar5;
  uVar5 = FUN_00821b40();
  in_ECX[4] = uVar5;
  uVar3 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 5) = uVar3;
  *in_ECX = in_stack_00000014;
  if (in_stack_00000018 == -1) {
    *(undefined1 *)(in_ECX + 1) = 0xff;
  }
  else {
    *(char *)(in_ECX + 1) = (char)in_stack_00000018;
  }
  if (in_stack_0000001c == -1) {
    *(undefined1 *)((int)in_ECX + 3) = 0xff;
  }
  else {
    *(char *)((int)in_ECX + 3) = (char)in_stack_0000001c;
  }
  in_ECX[7] = in_stack_0000002c;
  *(undefined1 *)(in_ECX + 6) = in_stack_00000028;
  *(undefined1 *)((int)in_ECX + 0xb) = in_stack_00000024;
  in_ECX[8] = in_stack_00000030;
  bVar1 = *(byte *)((int)in_ECX + 0xd);
  bVar4 = ((in_stack_00000038 & 1) << 3 | in_stack_00000020 & 1) << 1;
  *(byte *)((int)in_ECX + 0xd) = bVar4 | bVar1 & 0xe5;
  in_ECX[0xc] = 0xffff;
  iVar2 = DAT_00b7cb84;
  *(byte *)((int)in_ECX + 0xd) = bVar4 | bVar1 & 0xe4;
  *(int *)(in_ECX + 10) = iVar2 + 1;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0xe) = in_stack_00000034;
  *(undefined1 *)((int)in_ECX + 0x1d) = 1;
  return;
}

