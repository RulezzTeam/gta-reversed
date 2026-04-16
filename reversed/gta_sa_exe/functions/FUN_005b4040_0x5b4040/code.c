/*
 * Decompiled function
 * Entry address: 0x5b4040
 * Signature: undefined FUN_005b4040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004c6740 @ 0x4c6740 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4 FUN_005b4040(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  uStack_34 = 0xffffffff;
  iVar1 = _sscanf(param_1,"%d %s %s",&uStack_34,auStack_30,auStack_18);
  if (iVar1 != 3) {
    return 0xffffffff;
  }
  iVar1 = FUN_004c6740(uStack_34);
  uVar2 = FUN_0053cf30(auStack_30);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  FUN_004c4b40(auStack_18);
  FUN_004c4bc0(&DAT_00968a00,0);
  return uStack_34;
}

