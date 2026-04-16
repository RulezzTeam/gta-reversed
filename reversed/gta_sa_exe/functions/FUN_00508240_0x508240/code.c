/*
 * Decompiled function
 * Entry address: 0x508240
 * Signature: undefined FUN_00508240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: char * | char
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_00508240(char *param_1,undefined2 param_2,byte param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  
  iVar3 = DAT_00b6dcc4;
  iVar5 = DAT_00b6dcc4 * 0x18;
  iVar2 = iVar5 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(&DAT_00b6dcd0 + iVar2)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(&DAT_00b6dcd8 + iVar5) = param_2;
  (&DAT_00b6dcda)[iVar3 * 0xc] = (ushort)(param_3 & 1) | (&DAT_00b6dcda)[iVar3 * 0xc] & 0xfffe;
  uVar4 = FUN_00821b40();
  (&DAT_00b6dcdc)[iVar3 * 0xc] = uVar4;
  uVar4 = FUN_00821b40();
  (&DAT_00b6dcde)[iVar3 * 0xc] = uVar4;
  uVar4 = FUN_00821b40();
  (&DAT_00b6dce0)[iVar3 * 0xc] = uVar4;
  uVar4 = FUN_00821b40();
  (&DAT_00b6dce2)[iVar3 * 0xc] = uVar4;
  uVar4 = FUN_00821b40();
  (&DAT_00b6dce4)[iVar3 * 0xc] = uVar4;
  uVar4 = FUN_00821b40();
  (&DAT_00b6dce6)[iVar3 * 0xc] = uVar4;
  DAT_00b6dcc4 = iVar3 + 1;
  return;
}

