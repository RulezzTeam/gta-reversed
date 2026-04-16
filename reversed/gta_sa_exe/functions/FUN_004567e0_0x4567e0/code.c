/*
 * Decompiled function
 * Entry address: 0x4567e0
 * Signature: undefined FUN_004567e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00550080 @ 0x550080 | (global)
 * CALLEE: FUN_005a1ef0 @ 0x5a1ef0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_005a1f60 @ 0x5a1f60 | (global)
 * CALLEE: FUN_004549a0 @ 0x4549a0 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00454d20 @ 0x454d20 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: char | char
 */

void FUN_004567e0(int *param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined1 auStack_c [12];
  
  *param_1 = 0;
  if (DAT_00b5f84c == 2) {
    return;
  }
  cVar5 = (**(code **)(*(int *)(&DAT_00a9b0c8)[*(ushort *)(in_ECX + 0x18)] + 0x10))();
  if (cVar5 == '\x04') {
    FUN_00743c60(*(undefined4 *)((&DAT_00a9b0c8)[*(ushort *)(in_ECX + 0x18)] + 0x24),1);
  }
  if (param_2 < 0) {
    iVar6 = FUN_005a1f60(*(undefined2 *)(in_ECX + 0x18),0);
  }
  else {
    FUN_00550080(param_2);
    iVar6 = *param_1;
    if (iVar6 != 0) goto LAB_00456885;
    iVar6 = FUN_005a1ef0(0x17c,param_2 << 8);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_005a1d70(*(undefined2 *)(in_ECX + 0x18),0);
    }
  }
  *param_1 = iVar6;
  if (iVar6 == 0) {
    return;
  }
LAB_00456885:
  *(undefined1 *)(iVar6 + 0x13c) = 5;
  puVar7 = (undefined4 *)FUN_004549a0(auStack_c);
  uVar2 = puVar7[2];
  uVar3 = puVar7[1];
  iVar6 = *param_1;
  if (*(int *)(iVar6 + 0x14) == 0) {
    *(undefined4 *)(iVar6 + 4) = *puVar7;
    *(undefined4 *)(iVar6 + 8) = uVar3;
    *(undefined4 *)(iVar6 + 0xc) = uVar2;
  }
  else {
    *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x30) = *puVar7;
    *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x34) = uVar3;
    *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x38) = uVar2;
  }
  if ((int)*(short *)(*param_1 + 0x22) == (uint)DAT_008cd750) {
    puVar1 = (uint *)(*param_1 + 0x1c);
    *puVar1 = *puVar1 | 0x100000;
  }
  FUN_00439a80(0,0,0xbfc90fdb);
  iVar6 = *(int *)(*param_1 + 0x18);
  if (iVar6 != 0) {
    iVar6 = *(int *)(iVar6 + 4) + 0x10;
    if (*(int *)(*param_1 + 0x14) == 0) {
      FUN_0054ef40(iVar6);
    }
    else {
      FUN_0059ad70(iVar6);
    }
  }
  FUN_00532b00();
  *(uint *)(*param_1 + 0x40) = *(uint *)(*param_1 + 0x40) & 0xfffffffd;
  *(uint *)(*param_1 + 0x40) = *(uint *)(*param_1 + 0x40) | 0x800000;
  *(uint *)(*param_1 + 0x1c) = *(uint *)(*param_1 + 0x1c) & 0xfffffffe;
  *(uint *)(*param_1 + 0x140) = *(uint *)(*param_1 + 0x140) | 1;
  uVar4 = *(uint *)(*param_1 + 0x140);
  *(uint *)(*param_1 + 0x140) = uVar4 ^ (*(byte *)(in_ECX + 0x1d) ^ uVar4) & 2;
  *(uint *)(*param_1 + 0x1c) = *(uint *)(*param_1 + 0x1c) | 0x200000;
  iVar6 = FUN_00454d20();
  uVar4 = *(uint *)(*param_1 + 0x140);
  *(uint *)(*param_1 + 0x140) = uVar4 ^ (iVar6 << 0x19 ^ uVar4) & 0x2000000;
  *(uint *)(*param_1 + 0x1c) = *(uint *)(*param_1 + 0x1c) | 0x80000000;
  FUN_00571b70(param_1);
  if (*(short *)(in_ECX + 0x18) == DAT_008cd5cc) {
    *(undefined1 *)(*param_1 + 0x13d) = *(undefined1 *)(in_ECX + 8);
  }
  else if (*(short *)(in_ECX + 0x18) == DAT_008cd5f0) {
    *(undefined1 *)(*param_1 + 0x13d) = *(undefined1 *)(in_ECX + 8);
  }
  else {
    *(undefined1 *)(*param_1 + 0x13d) = 0;
  }
  if (*(char *)(in_ECX + 0x1c) == '\a') {
    *(uint *)(*param_1 + 0x140) = *(uint *)(*param_1 + 0x140) | 8;
    *(uint *)(*param_1 + 0x40) = *(uint *)(*param_1 + 0x40) | 0x20000000;
  }
  else if (*(char *)(in_ECX + 0x1c) == '\x12') {
    *(uint *)(*param_1 + 0x140) = *(uint *)(*param_1 + 0x140) | 4;
    iVar6 = *(int *)(in_ECX + 8);
    *(short *)(*param_1 + 0x13e) =
         ((short)(iVar6 / 5) + (short)(iVar6 >> 0x1f)) -
         (short)((longlong)iVar6 * 0x66666667 >> 0x3f);
    return;
  }
  return;
}

