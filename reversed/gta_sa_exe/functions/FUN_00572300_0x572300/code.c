/*
 * Decompiled function
 * Entry address: 0x572300
 * Signature: undefined FUN_00572300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572270 @ 0x572270 | (global)
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 */

undefined1 FUN_00572300(undefined4 param_1)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  
  uVar1 = DAT_00ba1900;
  uVar3 = 1;
  if (1 < DAT_00ba1900) {
    do {
      cVar2 = FUN_00572270(param_1,&DAT_00ba1908 + (uint)uVar3 * 8);
      if (cVar2 != '\0') {
        return (&DAT_00ba1927)[(uint)uVar3 * 0x20];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return DAT_00ba1927;
}

