/*
 * Decompiled function
 * Entry address: 0x407fb0
 * Signature: undefined FUN_00407fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_00407fb0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    uVar2 = iVar3 + param_1 & 0x80000007;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
    }
    iVar1 = (&DAT_008e4c00)[uVar2];
    if ((-1 < iVar1) && ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01')) break;
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      return 7;
    }
  }
  return iVar1;
}

