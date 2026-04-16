/*
 * Decompiled function
 * Entry address: 0x483b30
 * Signature: undefined thunk_FUN_0156e050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00483720 @ 0x483720 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void thunk_FUN_0156e050(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00a91268 != '\0') {
    uVar2 = 0;
    iVar3 = 0;
    do {
      if (0x17f < uVar2) break;
      pcVar1 = &DAT_00a91280 + uVar2;
      uVar2 = uVar2 + 0x18;
      iVar3 = iVar3 + 1;
    } while (*pcVar1 != '\0');
  }
  (&DAT_00a9126c)[iVar3 * 6] = param_1 + iVar3;
  (&DAT_00a91270)[iVar3 * 6] = param_2;
  (&DAT_00a91274)[iVar3 * 6] = param_3;
  (&DAT_00a91278)[iVar3 * 6] = param_4;
  (&DAT_00a91268)[iVar3 * 0x18] = 1;
  (&DAT_00a9127c)[iVar3 * 6] = param_5;
  FUN_00483720(iVar3,0);
  return;
}

