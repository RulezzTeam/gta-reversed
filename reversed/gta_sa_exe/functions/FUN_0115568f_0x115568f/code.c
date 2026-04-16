/*
 * Decompiled function
 * Entry address: 0x115568f
 * Signature: undefined FUN_0115568f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

uint FUN_0115568f(void)

{
  byte bVar1;
  uint uVar2;
  int unaff_EBP;
  
  uVar2 = *(uint *)(unaff_EBP + 8) & 0xff;
  bVar1 = (byte)*(uint *)(unaff_EBP + 8);
  if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
    uVar2 = (uint)(byte)(bVar1 - 0x20);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}

