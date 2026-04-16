/*
 * Decompiled function
 * Entry address: 0x115d18c
 * Signature: undefined FUN_0115d18c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

ushort FUN_0115d18c(void)

{
  int iVar1;
  ushort uVar2;
  
  DAT_014caf74 = DAT_014caf74 * 0x343fd + 0x269ec3;
  iVar1 = DAT_014caf74;
  DAT_014caf74._2_2_ = (ushort)((uint)DAT_014caf74 >> 0x10);
  uVar2 = DAT_014caf74._2_2_ & 0x7fff;
  DAT_014caf74 = iVar1;
  return uVar2;
}

