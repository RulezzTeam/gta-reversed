/*
 * Decompiled function
 * Entry address: 0x5e4880
 * Signature: undefined FUN_005e4880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532ae0 @ 0x532ae0 | (global)
 * CALLEE: FUN_004d6720 @ 0x4d6720 | (global)
 * CALLEE: FUN_004d64a0 @ 0x4d64a0 | (global)
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_00610210 @ 0x610210 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_004c6d90 @ 0x4c6d90 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_005e4880(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  short sVar5;
  
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x80;
  FUN_00532ae0(param_1);
  FUN_004d6720(*(undefined4 *)(in_ECX + 0x18));
  FUN_004d64a0(*(undefined4 *)(in_ECX + 0x18),in_ECX + 0x488);
  iVar1 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  iVar4 = DAT_00c0bbec + *(int *)(iVar1 + 0x2c) * 0x34;
  *(int *)(in_ECX + 0x59c) = iVar4;
  *(undefined4 *)(in_ECX + 0x560) = *(undefined4 *)(iVar4 + 0x20);
  if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
    iVar4 = -2;
  }
  else if (*(char *)(in_ECX + 0x484) == '\x02') {
    iVar4 = -1;
  }
  else {
    iVar4 = (int)*(char *)(*(int *)(in_ECX + 0x59c) + 0x32);
  }
  FUN_00600b50(iVar4);
  cVar3 = FUN_00610210((int)*(short *)(in_ECX + 0x22),1);
  if (cVar3 == '\0') {
    cVar3 = FUN_00610210((int)*(short *)(in_ECX + 0x22),6);
    if (cVar3 == '\0') {
      iVar4 = _rand();
      sVar5 = (short)(iVar4 % 0x19);
      goto LAB_005e4953;
    }
  }
  iVar4 = _rand();
  sVar5 = (short)(iVar4 % 0x32) + 0x14;
LAB_005e4953:
  *(short *)(in_ECX + 0x756) = sVar5;
  _rand();
  iVar4 = FUN_00821b40();
  if (iVar4 < 3) {
    *(undefined2 *)(in_ECX + 0x756) = 400;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(in_ECX + 0x4d4) = uVar2;
  FUN_004d3aa0(*(undefined4 *)(in_ECX + 0x18),uVar2,3);
  if (((*(int *)(in_ECX + 0x530) == 0x32) || (*(int *)(in_ECX + 0x530) == 0x3a)) ||
     ((*(uint *)(in_ECX + 0x46c) & 0x4000000) != 0)) {
    *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) | 2;
  }
  *(int *)(*(int *)(DAT_00b5f878 + *(int *)(in_ECX + 0x18)) + 0xc) = in_ECX + 0x4d8;
  if (*(int *)(iVar1 + 0x34) == 0) {
    FUN_004c6d90(*(undefined4 *)(in_ECX + 0x18));
  }
  FUN_00532b20();
  return;
}

