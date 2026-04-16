/*
 * Decompiled function
 * Entry address: 0x7c2d95
 * Signature: undefined FUN_007c2d95(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x7d, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c2d95(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  uint in_XMM0_Da;
  uint in_XMM0_Db;
  uint in_XMM0_Dc;
  uint in_XMM0_Dd;
  undefined1 auStack_40 [64];
  
  auVar1._4_4_ = -(uint)((float)(in_XMM0_Db & uRam008de714) <= fRam008de6f4);
  auVar1._0_4_ = -(uint)((float)(in_XMM0_Da & _DAT_008de710) <= _DAT_008de6f0);
  auVar1._8_4_ = -(uint)((float)(in_XMM0_Dc & uRam008de718) <= fRam008de6f8);
  auVar1._12_4_ = -(uint)((float)(in_XMM0_Dd & uRam008de71c) <= fRam008de6fc);
  iVar3 = movmskps(auStack_40,auVar1);
  if (iVar3 != 0xf) {
    auVar2._4_4_ = -(uint)((float)(in_XMM0_Db & uRam008de714) <= fRam008de6b4);
    auVar2._0_4_ = -(uint)((float)(in_XMM0_Da & _DAT_008de710) <= _DAT_008de6b0);
    auVar2._8_4_ = -(uint)((float)(in_XMM0_Dc & uRam008de718) <= fRam008de6b8);
    auVar2._12_4_ = -(uint)((float)(in_XMM0_Dd & uRam008de71c) <= fRam008de6bc);
    movmskps(iVar3,auVar2);
  }
  return;
}

