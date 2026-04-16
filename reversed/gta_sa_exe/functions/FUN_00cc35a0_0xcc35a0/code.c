/*
 * Decompiled function
 * Entry address: 0xcc35a0
 * Signature: undefined FUN_00cc35a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: parse_digit @ 0xcc3540 | __crt_strtox
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_00cc35a0(int param_1,char *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_c;
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    param_1 = 0;
  }
  else {
    sVar1 = _strlen(param_2);
    if ((sVar1 >> 1) * 2 - sVar1 == 0) {
      for (uStack_c = 0; uStack_c < sVar1 >> 1; uStack_c = uStack_c + 1) {
        uVar2 = __crt_strtox::parse_digit(param_2[uStack_c * 2]);
        uVar3 = __crt_strtox::parse_digit(param_2[uStack_c * 2 + 1]);
        if (((int)uVar2 < 0) || ((int)uVar3 < 0)) {
          return 0;
        }
        *(byte *)(param_1 + uStack_c) = (byte)(uVar2 << 4) | (byte)uVar3;
      }
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}

