/*
 * Decompiled function
 * Entry address: 0x499500
 * Signature: undefined FUN_00499500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 */

void FUN_00499500(undefined1 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar1 = DAT_00a957fc;
  if (DAT_00a957fc < 0xd2) {
    iVar3 = DAT_00a957fc * 0x20;
    (&DAT_00a95834)[iVar3] = param_1;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a9581c + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a9581e + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a95820 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a95822 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a95824 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a95826 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a9582c + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a9582e + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a95828 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a9582a + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00a95830 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    DAT_00a957fc = iVar1 + 1;
    *(undefined2 *)(&DAT_00a95832 + iVar3) = uVar2;
  }
  return;
}

