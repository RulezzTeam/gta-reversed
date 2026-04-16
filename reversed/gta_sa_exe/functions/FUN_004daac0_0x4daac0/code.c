/*
 * Decompiled function
 * Entry address: 0x4daac0
 * Signature: undefined FUN_004daac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004daac0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x210);
  do {
    if (*piVar2 == 0) {
      *(undefined4 *)(in_ECX + (iVar1 * 5 + 0x82) * 4) = param_1;
      iVar1 = in_ECX + iVar1 * 0x14;
      *(undefined4 *)(iVar1 + 0x20c) = param_2;
      *(undefined1 *)(iVar1 + 0x219) = param_3;
      *(undefined1 *)(iVar1 + 0x21a) = param_4;
      *(undefined4 *)(iVar1 + 0x210) = param_5;
      *(char *)(iVar1 + 0x218) = (char)param_6;
      if (param_6 == 2) {
        *(int *)(iVar1 + 0x214) = DAT_00b7cb84 + 100;
        *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
        return;
      }
      *(undefined4 *)(iVar1 + 0x214) = 0;
      *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + 1;
      return;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 300);
  return;
}

