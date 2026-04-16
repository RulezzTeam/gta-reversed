/*
 * Decompiled function
 * Entry address: 0x40a400
 * Signature: undefined thunk_FUN_01570230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: byte | byte
 * TYPE: uint3 | uint3
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_01570230(char param_1)

{
  int iVar1;
  uint3 extraout_var;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_10;
  int iStack_c;
  
  iVar1 = DAT_00ba6718;
  iStack_c = 0x1570242;
  FUN_00409c10();
  iStack_c = *(short *)((&DAT_00a9b0c8)[DAT_008a5ae8] + 10) + 20000;
  uStack_10 = 0x157025e;
  FUN_00409c10();
  uStack_10 = DAT_008a5aec;
  FUN_00409c10();
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5aec] + 10) + 20000);
  FUN_00409c10(DAT_008a5af0);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5af0] + 10) + 20000);
  FUN_00409c10(DAT_008a5ad8);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5ad8] + 10) + 20000);
  FUN_00409c10(DAT_008a5adc);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5adc] + 10) + 20000);
  FUN_00409c10(DAT_008a5ae0);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5ae0] + 10) + 20000);
  if (iVar1 != 0) {
    if (param_1 != '\0') {
      iStack_c = *(int *)(&DAT_008a5ae4 + iVar1 * 4);
      uStack_10 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100
                  | (uint)(param_1 < '\0') * 0x80 | (uint)(in_AF & 1) * 0x10 |
                  (uint)((POPCOUNT(param_1) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                  (uint)(in_AC & 1) * 0x40000;
      FUN_00cb73e0(&DAT_015600c4,&uStack_10);
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      return iStack_c;
    }
  }
  return (uint)extraout_var << 8;
}

