/*
 * Decompiled function
 * Entry address: 0x583e50
 * Signature: undefined FUN_00583e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_00583e50(uint param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0xffffffff) {
    uVar2 = param_1 & 0xffff;
    iVar1 = uVar2 * 0x28;
    if (((((short)(param_1 >> 0x10) == (&DAT_00ba8704)[uVar2 * 0x14]) &&
         (((&DAT_00ba8715)[iVar1] & 2) != 0)) && (uVar2 != 0xffffffff)) &&
       ((((&DAT_00ba8716)[iVar1] & 0x3c) == 0x10 && (param_2 < 3)))) {
      (&DAT_00ba8715)[iVar1] = (&DAT_00ba8715)[iVar1] & 0x3f | param_2 << 6;
    }
  }
  return;
}

