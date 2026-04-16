/*
 * Decompiled function
 * Entry address: 0x684290
 * Signature: undefined FUN_00684290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681e70 @ 0x681e70 | (global)
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00684290(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,undefined1 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  FUN_00681e70(param_1,param_2,param_3,param_4,0,param_5,param_8,param_9,param_10);
  *in_ECX = &PTR_FUN_008707c4;
  in_ECX[0xd] = 0x4b4;
  *(undefined1 *)((int)in_ECX + 0x76) = 0;
  *(char *)(in_ECX + 0x1d) = param_6;
  if (param_6 != '\0') {
    *(undefined1 *)((int)in_ECX + 0x5b) = 4;
  }
  *(undefined1 *)((int)in_ECX + 0x75) = param_7;
  iVar2 = 0x14 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)in_ECX + iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

