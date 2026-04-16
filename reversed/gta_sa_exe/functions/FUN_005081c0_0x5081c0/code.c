/*
 * Decompiled function
 * Entry address: 0x5081c0
 * Signature: undefined FUN_005081c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 */

void FUN_005081c0(char *param_1,undefined2 param_2,byte param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_00b6dcc8;
  iVar4 = DAT_00b6dcc8 * 0x1c;
  iVar2 = iVar4 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(&DAT_00b6eba8 + iVar2)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(&DAT_00b6ebb0 + iVar4) = param_2;
  (&DAT_00b6ebb2)[iVar3 * 0xe] = (ushort)(param_3 & 1) | (&DAT_00b6ebb2)[iVar3 * 0xe] & 0xfffe;
  (&DAT_00b6ebb4)[iVar3 * 7] = param_4;
  (&DAT_00b6ebb8)[iVar3 * 7] = param_5;
  (&DAT_00b6ebbc)[iVar3 * 7] = param_6;
  (&DAT_00b6ebc0)[iVar3 * 7] = param_7;
  DAT_00b6dcc8 = DAT_00b6dcc8 + 1;
  return;
}

