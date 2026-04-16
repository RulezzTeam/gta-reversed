/*
 * Decompiled function
 * Entry address: 0x6043a0
 * Signature: undefined FUN_006043a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_005f7340 @ 0x5f7340 | (global)
 * TYPE: int * | int
 * TYPE: undefined * | undefined
 */

void FUN_006043a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  
  piVar1 = DAT_00b74490;
  if ((&DAT_00c0b01c)[param_1] != '\0') {
    if ((&DAT_00c0afe0)[param_1] == '\0') {
      iVar3 = DAT_00b74490[2];
      if (iVar3 != 0) {
        iVar5 = iVar3 * 0x7c4;
        do {
          iVar2 = iVar3 + -1;
          iVar3 = iVar3 + -1;
          iVar5 = iVar5 + -0x7c4;
          if (((-1 < *(char *)(iVar2 + piVar1[1])) && (iVar2 = *piVar1 + iVar5, iVar2 != 0)) &&
             (*(int *)(*(int *)(iVar2 + 0x47c) + 0xb4) == param_1)) {
            FUN_00600b50((int)*(char *)(*(int *)(iVar2 + 0x59c) + 0x32));
          }
        } while (iVar3 != 0);
      }
      (&DAT_00c0b01c)[param_1] = 0;
      (&DAT_00c0afe0)[param_1] = 0;
      *in_ECX = *in_ECX + -1;
      return;
    }
    iVar3 = 0;
    puVar4 = &DAT_00c09950;
    do {
      if (((&DAT_00c098e0)[iVar3] != '\0') && (param_1 == *(int *)(puVar4 + 0x298))) {
        FUN_005f7340(0xffffffff);
      }
      puVar4 = puVar4 + 0x2d4;
      iVar3 = iVar3 + 1;
    } while ((int)puVar4 < 0xc0aff0);
    (&DAT_00c0b01c)[param_1] = 0;
    (&DAT_00c0afe0)[param_1] = 0;
    *in_ECX = *in_ECX + -1;
  }
  return;
}

