/*
 * Decompiled function
 * Entry address: 0x508320
 * Signature: undefined FUN_00508320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: ushort * | ushort
 * TYPE: char * | char
 */

void FUN_00508320(char *param_1,byte param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_00b6dcc8) {
    puVar2 = &DAT_00b6ebb2;
    do {
      iVar1 = __stricmp(param_1,(char *)(puVar2 + -5));
      if (iVar1 == 0) {
        *puVar2 = (ushort)(param_2 & 1) | *puVar2 & 0xfffe;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xe;
    } while (iVar3 < DAT_00b6dcc8);
  }
  iVar3 = 0;
  if (0 < DAT_00b6dcc4) {
    puVar2 = &DAT_00b6dcda;
    do {
      iVar1 = __stricmp(param_1,(char *)(puVar2 + -5));
      if (iVar1 == 0) {
        *puVar2 = (ushort)(param_2 & 1) | *puVar2 & 0xfffe;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xc;
    } while (iVar3 < DAT_00b6dcc4);
  }
  return;
}

