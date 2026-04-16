/*
 * Decompiled function
 * Entry address: 0x612f98
 * Signature: undefined FUN_00612f98(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00610720 @ 0x610720 | (global)
 * CALLEE: FUN_006110e0 @ 0x6110e0 | (global)
 * CALLEE: FUN_00610f50 @ 0x610f50 | (global)
 * CALLEE: FUN_00611760 @ 0x611760 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

int FUN_00612f98(undefined4 param_1,undefined4 param_2,char param_3,char param_4,int param_5,
                int param_6,int param_7,char param_8,char param_9,char param_10,undefined4 param_11)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  
  iVar4 = 3;
  if ((in_EAX != 0) && (0x14 < DAT_008d253c)) {
    iVar4 = 5;
  }
  if (param_9 == '\0') {
    iVar4 = 7;
  }
  param_1 = 0;
  if (iVar4 != 0) {
    do {
      piVar3 = &DAT_008e4c00;
      do {
        iVar1 = *piVar3;
        if ((((((-1 < iVar1) && ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01')) &&
              (*(short *)((&DAT_00a9b0c8)[iVar1] + 8) == param_1)) && (iVar1 != param_6)) &&
            ((((((cVar2 = FUN_00610720(iVar1), cVar2 != '\0' || (DAT_00b72914 != 0)) &&
                ((param_8 == '\0' || ((*(byte *)((&DAT_00a9b0c8)[iVar1] + 0x31) & 0x10) != 0)))) &&
               ((param_3 == '\0' || (*(int *)((&DAT_00a9b0c8)[iVar1] + 0x28) == 4)))) &&
              ((param_4 == '\0' || (*(int *)((&DAT_00a9b0c8)[iVar1] + 0x28) == 5)))) &&
             (((param_5 < 0 || (param_5 == *(int *)((&DAT_00a9b0c8)[iVar1] + 0x24))) &&
              ((param_10 == '\0' ||
               (((*(int *)((&DAT_00a9b0c8)[iVar1] + 0x28) < 0x11 ||
                 (0x16 < *(int *)((&DAT_00a9b0c8)[iVar1] + 0x28))) &&
                (cVar2 = FUN_006110e0(iVar1,param_11), cVar2 != '\0')))))))))) &&
           ((((DAT_00b72914 == 0 || (*(int *)((&DAT_00a9b0c8)[iVar1] + 0x28) < 6)) ||
             (0x16 < *(int *)((&DAT_00a9b0c8)[iVar1] + 0x28))) &&
            (((param_7 < 0 ||
              (cVar2 = FUN_00610f50(*(undefined4 *)((&DAT_00a9b0c8)[iVar1] + 0x2c),param_7),
              cVar2 != '\0')) &&
             ((DAT_00c81324 < 0.1 || (cVar2 = FUN_00611760(iVar1), cVar2 == '\0')))))))) {
          return iVar1;
        }
        piVar3 = piVar3 + 1;
      } while ((int)piVar3 < 0x8e4c20);
      param_1 = param_1 + 1;
    } while (param_1 < iVar4);
  }
  if (param_9 != '\0') {
    return -1;
  }
  return 7;
}

