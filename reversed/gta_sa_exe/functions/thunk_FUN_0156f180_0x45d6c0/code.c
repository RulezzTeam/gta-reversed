/*
 * Decompiled function
 * Entry address: 0x45d6c0
 * Signature: undefined thunk_FUN_0156f180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045c850 @ 0x45c850 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 */

void thunk_FUN_0156f180(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *extraout_ECX;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar4 = 0;
  pcVar2 = &DAT_0097fb88;
  do {
    if ((&DAT_0097fb7c)[iVar4] != '\0') {
      iVar3 = 0;
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        if (cVar1 == '\x05') {
          *param_1 = *(undefined4 *)(pcVar2 + iVar3 + 0x4c);
          param_1[1] = *(undefined4 *)(pcVar2 + iVar3 + 0x50);
          param_1[2] = *(undefined4 *)(pcVar2 + iVar3 + 0x54);
          return;
        }
        uVar5 = FUN_0045c850(cVar1);
        iVar3 = (int)((ulonglong)uVar5 >> 0x20) + (int)uVar5;
        pcVar2 = extraout_ECX;
        cVar1 = extraout_ECX[iVar3];
      }
    }
    pcVar2 = pcVar2 + 100000;
    iVar4 = iVar4 + 1;
  } while ((int)pcVar2 < 0xa43088);
  return;
}

