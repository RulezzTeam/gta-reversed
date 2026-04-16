/*
 * Decompiled function
 * Entry address: 0x146153c
 * Signature: undefined FUN_0146153c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146372c @ 0x146372c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

bool FUN_0146153c(void *param_1,void *param_2,void *param_3)

{
  int iVar1;
  undefined4 in_ECX;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [16];
  undefined1 auStack_8 [4];
  
  _memset(auStack_28,0,0x24);
  _memset(param_1,0,9);
  _memset(param_2,0,0x11);
  _memset(param_3,0,5);
  iVar1 = FUN_0146372c(0x40adc0,in_ECX,auStack_28);
  if (iVar1 == 0) {
    FUN_0146824c(param_1,auStack_20,8);
    FUN_0146824c(param_2,auStack_18,0x10);
    FUN_0146824c(param_3,auStack_8,4);
  }
  return iVar1 != 0;
}

