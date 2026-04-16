/*
 * Decompiled function
 * Entry address: 0x42f870
 * Signature: undefined thunk_FUN_0156a4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004515d0 @ 0x4515d0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ 0x44e4f0 | (global)
 * CALLEE: thunk_FUN_01562000 @ 0x41b950 | (global)
 * CALLEE: FUN_0042b470 @ 0x42b470 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* WARNING: Instruction at (ram,0x0156a590) overlaps instruction at (ram,0x0156a58f)
    */

undefined4 thunk_FUN_0156a4a0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  short *psStack_14;
  
  *(undefined4 *)(param_1 + 0x3ec) = *param_2;
  *(undefined4 *)(param_1 + 0x3f0) = param_2[1];
  *(undefined4 *)(param_1 + 0x3f4) = param_2[2];
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  psStack_14 = (short *)param_4;
  puStack_18 = (undefined4 *)
               CONCAT31((int3)((uint)param_4 >> 8),*(short *)(param_1 + 0x22) == 0x21b);
  psVar1 = (short *)(param_1 + 0x418);
  puVar2 = (undefined4 *)(param_1 + 0x3f8);
  uStack_1c = DAT_008a5f44;
  uStack_20 = *(byte *)(param_1 + 0x3db) >> 6 & 0xffffff01;
  uStack_24 = 0x497423fe;
  uStack_28 = 0;
  uStack_2c = 0x497423fe;
  FUN_004515d0(0,*puVar3,puVar3[1],puVar3[2],DAT_008a5f44,*param_2,param_2[1],param_2[2],puVar2,
               psVar1,8,0);
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  uStack_24 = *puVar3;
  uStack_20 = puVar3[1];
  uStack_2c = puVar3[2];
  uStack_28 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&puStack_18,0xc) * 0x800 |
              (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
              (uint)((int)&uStack_24 < 0) * 0x80 |
              (uint)(&stack0x00000000 == (undefined1 *)0x24) * 0x40 | (uint)(in_AF & 1) * 0x10 |
              (uint)((POPCOUNT((uint)&uStack_24 & 0xff) & 1U) == 0) * 4 |
              (uint)(&puStack_18 < (undefined1 *)0xc) | (uint)(in_ID & 1) * 0x200000 |
              (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
              (uint)(in_AC & 1) * 0x40000;
  uStack_1c = uStack_2c;
  puStack_18 = puVar2;
  psStack_14 = psVar1;
  FUN_00cb73e0(&DAT_0155ffec,&uStack_2c);
  func_0x0044e4f0();
  if (1 < *psVar1) {
    *(undefined4 *)(param_1 + 0x390) = *puVar2;
    *(undefined2 *)(param_1 + 0x398) = 0xffff;
    thunk_FUN_01562000();
    *(undefined4 *)(param_1 + 0x394) = *puVar2;
    thunk_FUN_01562000();
    FUN_0042b470(param_1);
    *(undefined1 *)(param_1 + 0x3b7) = 0;
    *(undefined1 *)(param_1 + 0x3b8) = 0;
    return 0;
  }
  FUN_0042f5a0(param_1);
  *psVar1 = 0;
  return 1;
}

