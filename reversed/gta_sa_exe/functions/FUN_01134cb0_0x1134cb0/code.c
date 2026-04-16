/*
 * Decompiled function
 * Entry address: 0x1134cb0
 * Signature: undefined FUN_01134cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: size_t * | size_t
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

size_t * FUN_01134cb0(size_t *param_1,size_t *param_2,size_t param_3)

{
  size_t sStack_1014;
  byte abStack_100c [4096];
  int iStack_c;
  size_t *psStack_8;
  
  psStack_8 = param_1 + 1;
  sStack_1014 = *param_1;
  if (((int)sStack_1014 < 0x1000) && (-1 < (int)sStack_1014)) {
    _memset(abStack_100c,0,0x1000);
    _memcpy(abStack_100c,psStack_8,sStack_1014);
    for (iStack_c = sStack_1014 - 2; -1 < iStack_c; iStack_c = iStack_c + -1) {
      abStack_100c[iStack_c] = abStack_100c[iStack_c] ^ abStack_100c[iStack_c + 1];
    }
    sStack_1014 = sStack_1014 + 1;
    if ((int)param_3 < (int)sStack_1014) {
      sStack_1014 = param_3;
    }
    _memcpy(param_2,abStack_100c,sStack_1014);
    param_1 = param_2;
  }
  return param_1;
}

