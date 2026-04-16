/*
 * Decompiled function
 * Entry address: 0x583d20
 * Signature: undefined FUN_00583d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

void FUN_00583d20(uint param_1,byte param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0xffffffff) {
    uVar1 = param_1 & 0xffff;
    iVar2 = uVar1 * 0x28;
    if ((((short)(param_1 >> 0x10) == (&DAT_00ba8704)[uVar1 * 0x14]) &&
        (((&DAT_00ba8715)[iVar2] & 2) != 0)) && (uVar1 != 0xffffffff)) {
      (&DAT_00ba8716)[iVar2] = (&DAT_00ba8716)[iVar2] ^ ((&DAT_00ba8716)[iVar2] ^ param_2) & 3;
    }
  }
  return;
}

