/*
 * Decompiled function
 * Entry address: 0x721dcb
 * Signature: undefined thunk_FUN_00721dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void thunk_FUN_00721dd0(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                       undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int in_EDX;
  
  do {
    if (*in_EAX == in_EDX) {
      iVar1 = in_ECX * 0x54;
      (&DAT_00c7ca0c)[iVar1] = param_2;
      (&DAT_00c7ca0d)[iVar1] = param_3;
      (&DAT_00c7ca0e)[iVar1] = param_4;
      (&DAT_00c7ca0f)[iVar1] = param_5;
      *(undefined4 *)(&DAT_00c7ca10 + iVar1) = param_6;
      *(undefined4 *)(&DAT_00c7ca14 + iVar1) = param_7;
      *(undefined4 *)(&DAT_00c7ca18 + iVar1) = param_8;
      *(undefined4 *)(&DAT_00c7ca34 + iVar1) = param_9;
      *(undefined4 *)(&DAT_00c7ca38 + iVar1) = param_10;
      *(undefined4 *)(&DAT_00c7ca3c + iVar1) = param_11;
      (&DAT_00c7ca58)[iVar1] = 1;
      return;
    }
    in_EAX = in_EAX + 0x15;
    in_ECX = in_ECX + 1;
  } while ((int)in_EAX < 0xc7cb58);
  iVar1 = 0;
  piVar3 = &DAT_00c7ca08;
  do {
    if (*piVar3 == 0) {
      iVar2 = iVar1 * 0x54;
      (&DAT_00c7ca08)[iVar1 * 0x15] = in_EDX;
      (&DAT_00c7ca0c)[iVar2] = param_2;
      (&DAT_00c7ca0d)[iVar2] = param_3;
      (&DAT_00c7ca0e)[iVar2] = param_4;
      (&DAT_00c7ca0f)[iVar2] = param_5;
      *(undefined4 *)(&DAT_00c7ca10 + iVar2) = param_6;
      *(undefined4 *)(&DAT_00c7ca14 + iVar2) = param_7;
      *(undefined4 *)(&DAT_00c7ca18 + iVar2) = param_8;
      *(undefined4 *)(&DAT_00c7ca34 + iVar2) = param_9;
      *(undefined4 *)(&DAT_00c7ca38 + iVar2) = param_10;
      (&DAT_00c7ca58)[iVar2] = 1;
      *(undefined4 *)(&DAT_00c7ca3c + iVar2) = param_11;
      *(undefined2 *)(iVar2 + 0xc7ca59) = 0;
      return;
    }
    piVar3 = piVar3 + 0x15;
    iVar1 = iVar1 + 1;
  } while ((int)piVar3 < 0xc7cb58);
  return;
}

