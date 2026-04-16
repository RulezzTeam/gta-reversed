/*
 * Decompiled function
 * Entry address: 0x40118b
 * Signature: undefined thunk_FUN_0156e43b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: thunk_FUN_0156736a @ 0x40104a | (global)
 * CALLEE: thunk_FUN_01567bf9 @ 0x4012e9 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: byte | byte
 */

void thunk_FUN_0156e43b(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint *puStack_64;
  int iStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint auStack_44 [14];
  uint uStack_c;
  uint uStack_8;
  
  uStack_c = *param_1;
  uStack_8 = param_1[1];
  uVar2 = *param_1 >> 3 & 0x3f;
  uVar1 = uVar2 - 0x38;
  if (uVar2 < 0x38) {
    puStack_48 = (uint *)(0x38 - uVar2);
  }
  else {
    puStack_64 = (uint *)((uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(uVar2,0x38) * 0x800 |
                          (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                          (uint)((int)uVar1 < 0) * 0x80 | (uint)(uVar1 == 0) * 0x40 |
                          (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(uVar1 & 0xff) & 1U) == 0) * 4
                          | (uint)(uVar2 < 0x38) | (uint)(in_ID & 1) * 0x200000 |
                          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                         (uint)(in_AC & 1) * 0x40000);
    iVar3 = FUN_00cb73e0(&DAT_01560088,&puStack_64);
    puStack_48 = (uint *)(iVar3 - uVar2);
  }
  puStack_64 = puStack_48;
  thunk_FUN_0156736a(param_1,&DAT_00c9e068);
  iStack_50 = 0;
  for (uStack_4c = 0; uStack_4c < 0xe; uStack_4c = uStack_4c + 1) {
    auStack_44[uStack_4c] =
         (uint)*(byte *)(iStack_50 + 0x1a + (int)param_1) << 0x10 |
         (uint)*(byte *)(iStack_50 + 0x1b + (int)param_1) << 0x18 |
         (uint)*(byte *)(iStack_50 + 0x19 + (int)param_1) << 8 |
         (uint)*(byte *)(iStack_50 + 0x18 + (int)param_1);
    iStack_50 = iStack_50 + 4;
  }
  puStack_64 = auStack_44;
  thunk_FUN_01567bf9(param_1 + 2);
  iStack_50 = 0;
  for (uStack_4c = 0; uStack_4c < 4; uStack_4c = uStack_4c + 1) {
    *(char *)(iStack_50 + 0x58 + (int)param_1) = (char)param_1[uStack_4c + 2];
    *(char *)(iStack_50 + 0x59 + (int)param_1) = (char)(param_1[uStack_4c + 2] >> 8);
    *(char *)(iStack_50 + 0x5a + (int)param_1) = (char)(param_1[uStack_4c + 2] >> 0x10);
    *(char *)(iStack_50 + 0x5b + (int)param_1) = (char)(param_1[uStack_4c + 2] >> 0x18);
    iStack_50 = iStack_50 + 4;
  }
  return;
}

