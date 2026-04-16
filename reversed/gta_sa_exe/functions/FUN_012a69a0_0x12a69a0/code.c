/*
 * Decompiled function
 * Entry address: 0x12a69a0
 * Signature: undefined FUN_012a69a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011402e0 @ 0x11402e0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_012a5a40 @ 0x12a5a40 | (global)
 * CALLEE: FUN_012a6a70 @ 0x12a6a70 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_012a69a0(undefined4 param_1,int param_2)

{
  size_t sVar1;
  int in_ECX;
  char *_Str;
  undefined4 uVar2;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_c = *(int *)(param_2 + 2);
  iStack_8 = iStack_c - *(int *)(*(int *)(in_ECX + 0x24) + 0x34);
  iStack_14 = FUN_011402e0(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),iStack_8,
                           &iStack_18,&iStack_10);
  if (iStack_14 != 0) {
    _Str = *(char **)(*(int *)(*(int *)(*(int *)(in_ECX + 0x30) + iStack_18 * 4) + 0x10) + 0xc +
                     iStack_10 * 0x18);
    uVar2 = 0;
    sVar1 = _strlen(_Str);
    uStack_1c = FUN_012a5a40(sVar1,_Str,uVar2);
    puStack_20 = (undefined4 *)0x0;
    FUN_012a6a70(param_1,iStack_8,&puStack_20);
    if (puStack_20 != (undefined4 *)0x0) {
      puStack_20[2] = uStack_1c;
      *puStack_20 = 0;
    }
  }
  return 1;
}

