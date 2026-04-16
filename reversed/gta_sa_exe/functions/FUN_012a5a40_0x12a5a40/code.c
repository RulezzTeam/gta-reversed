/*
 * Decompiled function
 * Entry address: 0x12a5a40
 * Signature: undefined FUN_012a5a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_012a5a40(uint param_1,int param_2,int param_3)

{
  uint uStack_14;
  uint uStack_c;
  int iStack_8;
  
  uStack_14 = 0xffffffff;
  iStack_8 = 0;
  for (uStack_c = 0; uStack_c < param_1; uStack_c = uStack_c + 1) {
    if ((((param_3 != 0) && (1 < uStack_c)) && (*(char *)(param_2 + uStack_c + -2) == -1)) &&
       (*(char *)(param_2 + uStack_c + -1) == '\x15')) {
      iStack_8 = 4;
    }
    if (iStack_8 == 0) {
      uStack_14 = uStack_14 >> 8 ^
                  *(uint *)(&DAT_01535810 + ((*(byte *)(param_2 + uStack_c) ^ uStack_14) & 0xff) * 4
                           );
    }
    else {
      iStack_8 = iStack_8 + -1;
    }
  }
  return uStack_14 ^ 0xffffffff;
}

