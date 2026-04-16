/*
 * Decompiled function
 * Entry address: 0x736010
 * Signature: undefined FUN_00736010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 */

uint FUN_00736010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_00c8874c != '\0') {
    puVar2 = &DAT_00c8874c;
    do {
      if (0xc888ab < (int)puVar2) break;
      pcVar1 = puVar2 + 0x2c;
      puVar2 = puVar2 + 0x2c;
      iVar4 = iVar4 + 1;
    } while (*pcVar1 != '\0');
    if (iVar4 == 8) {
      return (uint)puVar2 & 0xffffff00;
    }
  }
  (&DAT_00c88744)[iVar4 * 0xb] = param_1;
  (&DAT_00c88740)[iVar4 * 0xb] = param_2;
  iVar3 = FUN_00743c60(param_2,1);
  (&DAT_00c88768)[iVar4 * 0x16] = *(undefined2 *)(iVar3 + 0x22);
  (&DAT_00c88750)[iVar4 * 0xb] = param_3;
  (&DAT_00c88754)[iVar4 * 0xb] = param_4;
  (&DAT_00c88758)[iVar4 * 0xb] = param_5;
  (&DAT_00c8875c)[iVar4 * 0xb] = param_6;
  (&DAT_00c88760)[iVar4 * 0xb] = param_7;
  iVar3 = DAT_00b7cb84 + 1000;
  (&DAT_00c8874c)[iVar4 * 0x2c] = 1;
  (&DAT_00c88764)[iVar4 * 0xb] = param_8;
  (&DAT_00c88748)[iVar4 * 0xb] = (float)iVar3;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

