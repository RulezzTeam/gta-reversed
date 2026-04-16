/*
 * Decompiled function
 * Entry address: 0x722230
 * Signature: undefined FUN_00722230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * TYPE: uint * | uint
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_00722230(undefined4 param_1,ushort param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined2 param_8,
            undefined4 param_9,undefined2 param_10)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  FUN_0059ae70();
  uVar3 = param_2;
  param_1 = 0;
  uVar5 = DAT_00c7c6e0;
  if ((param_2 != 2) && (uVar5 = DAT_00c7c6dc, param_2 != 3)) {
    uVar5 = (&DAT_00c7c6dc)[param_2];
  }
  FUN_00749b70(uVar5,&LAB_00722220,&param_1);
  iVar4 = FUN_00749e60(param_1);
  uVar5 = FUN_007f0410();
  FUN_0074bf20(iVar4,uVar5);
  FUN_007328a0(iVar4,0);
  iVar2 = *(int *)(iVar4 + 0x18);
  puVar1 = (uint *)(iVar2 + 8);
  *puVar1 = *puVar1 | 0x40;
  *(int *)(in_ECX + 0x48) = iVar4;
  FUN_0059bd10(*(int *)(iVar4 + 4) + 0x10,0);
  *(undefined4 *)(in_ECX + 0x4c) = **(undefined4 **)(iVar2 + 0x20);
  *(undefined4 *)(in_ECX + 0x6c) = param_3;
  *(undefined4 *)(in_ECX + 0x68) = param_3;
  *(undefined1 *)(in_ECX + 0x58) = param_4;
  *(undefined1 *)(in_ECX + 0x59) = param_5;
  *(undefined1 *)(in_ECX + 0x5a) = param_6;
  *(undefined1 *)(in_ECX + 0x5b) = param_7;
  *(undefined2 *)(in_ECX + 0x5c) = param_8;
  *(undefined4 *)(in_ECX + 100) = param_9;
  *(undefined2 *)(in_ECX + 0x5e) = param_10;
  *(undefined4 *)(in_ECX + 0x60) = DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(ushort *)(in_ECX + 0x50) = uVar3;
  *(undefined4 *)(in_ECX + 0x8c) = 0x477fff00;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = DAT_00b7cb84;
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x48) >> 8),*(int *)(in_ECX + 0x48) != 0);
}

