/*
 * Decompiled function
 * Entry address: 0x598430
 * Signature: undefined FUN_00598430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * TYPE: int | int
 */

void FUN_00598430(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (&DAT_00a9b0c8)[*(short *)(*param_1 + 0x22)];
  iVar3 = 0;
  if (*(char *)(iVar1 + 0xd) != '\0') {
    do {
      if ((((iVar3 != param_1[10]) &&
           (iVar2 = FUN_004c4c70(iVar3), *(char *)(iVar2 + 0xc) == '\x05')) &&
          (*(char *)(param_1[2] + 0x11) == *(char *)(iVar2 + 0x11))) && (param_1[1] < 8)) {
        param_1[param_1[1] + 2] = iVar2;
        param_1[param_1[1] + 10] = iVar3;
        param_1[1] = param_1[1] + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(iVar1 + 0xd));
  }
  return;
}

