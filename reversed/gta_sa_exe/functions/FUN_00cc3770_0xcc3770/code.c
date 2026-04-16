/*
 * Decompiled function
 * Entry address: 0xcc3770
 * Signature: undefined FUN_00cc3770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 */

void FUN_00cc3770(char *param_1)

{
  size_t sVar1;
  uint uStack_c;
  
  sVar1 = _strlen(param_1);
  for (uStack_c = 0; uStack_c < sVar1; uStack_c = uStack_c + 1) {
    if (((param_1[uStack_c] < 'n') || ('z' < param_1[uStack_c])) &&
       ((param_1[uStack_c] < 'N' || ('Z' < param_1[uStack_c])))) {
      if ((('`' < param_1[uStack_c]) && (param_1[uStack_c] < 'n')) ||
         (('@' < param_1[uStack_c] && (param_1[uStack_c] < 'N')))) {
        param_1[uStack_c] = param_1[uStack_c] + '\r';
      }
    }
    else {
      param_1[uStack_c] = param_1[uStack_c] + -0xd;
    }
  }
  return;
}

