/*
 * Decompiled function
 * Entry address: 0x11d2da0
 * Signature: undefined FUN_011d2da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: size_t * | size_t
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

void * FUN_011d2da0(size_t *param_1)

{
  size_t _Size;
  int iVar1;
  undefined1 auStack_8c [128];
  undefined4 uStack_c;
  void *pvStack_8;
  
  *param_1 = 0;
  _memset(auStack_8c,0,0x80);
  _Size = _strlen(PTR_s_Software_SecuROM_0150bac8);
  _memcpy(auStack_8c,PTR_s_Software_SecuROM_0150bac8,_Size);
  FUN_0115b470(auStack_8c,&DAT_0154a29c);
  FUN_0115b470(auStack_8c,PTR_DAT_0150bacc);
  FUN_0115b470(auStack_8c,&DAT_0154a2a0);
  FUN_0115b470(auStack_8c,PTR_DAT_0150bad0);
  iVar1 = (*DAT_0155794e)(DAT_0150bac4,auStack_8c,0,0x20019,&uStack_c);
  if (iVar1 == 0) {
    iVar1 = (*DAT_01557952)(uStack_c,PTR_DAT_0150bad8,0,0,0,param_1);
    if (iVar1 == 0) {
      if (*param_1 == 0) {
        pvStack_8 = (void *)0x0;
      }
      else {
        pvStack_8 = _malloc(*param_1 + 5);
        if (pvStack_8 != (void *)0x0) {
          _memset(pvStack_8,0,*param_1);
          iVar1 = (*DAT_01557952)(uStack_c,PTR_DAT_0150bad8,0,0,pvStack_8,param_1);
          if (iVar1 != 0) {
            pvStack_8 = (void *)0x0;
          }
        }
      }
    }
    else {
      pvStack_8 = (void *)0x0;
    }
    (*DAT_01557946)(uStack_c);
  }
  else {
    pvStack_8 = (void *)0x0;
  }
  return pvStack_8;
}

