/*
 * Decompiled function
 * Entry address: 0x459f80
 * Signature: undefined thunk_FUN_0156f110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int thunk_FUN_0156f110(char *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = 0x352;
  iVar1 = _sscanf(param_1,"carrec%d",&uStack_4);
  if (iVar1 == 0) {
    _sscanf(param_1,"CARREC%d",&uStack_4);
  }
  iVar1 = DAT_0097f630;
  (&DAT_0097d880)[DAT_0097f630 * 4] = uStack_4;
  (&DAT_0097d884)[DAT_0097f630 * 4] = 0;
  DAT_0097f630 = DAT_0097f630 + 1;
  return iVar1;
}

