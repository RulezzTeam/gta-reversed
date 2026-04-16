/*
 * Decompiled function
 * Entry address: 0x69de90
 * Signature: undefined FUN_0069de90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_0069de90(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 *param_8)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  char cStack_21;
  int iStack_20;
  uint uStack_1c;
  char acStack_18 [12];
  undefined4 auStack_c [3];
  
  if (param_1 == (char *)0x0) {
    *param_8 = 0;
    return;
  }
  cStack_21 = '\0';
  FUN_00821bb5(acStack_18,&DAT_00859508,param_2);
  pcVar3 = acStack_18;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  uVar4 = (int)pcVar3 - (int)(acStack_18 + 1);
  FUN_00718600(acStack_18,auStack_c);
  uStack_1c = 0;
  if (*param_1 != '\0') {
    uStack_1c = 0;
    pcVar3 = param_1;
    do {
      pcVar1 = pcVar3 + 1;
      uStack_1c = uStack_1c + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
  }
  uVar7 = 0;
  iStack_20 = 0;
  iVar6 = 0;
  if (uStack_1c != 0) {
    do {
      if (((param_1[uVar7] == '~') && (param_1[uVar7 + 1] == '1')) && (param_1[uVar7 + 2] == '~')) {
        uVar7 = uVar7 + 3;
        if (uVar4 != 0) {
          puVar8 = auStack_c;
          puVar9 = (undefined4 *)(param_8 + iStack_20);
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          iStack_20 = iStack_20 + uVar4;
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        cStack_21 = cStack_21 + '\x01';
        switch(cStack_21) {
        case '\x01':
          uVar10 = param_3;
          break;
        case '\x02':
          uVar10 = param_4;
          break;
        case '\x03':
          uVar10 = param_5;
          break;
        case '\x04':
          uVar10 = param_6;
          break;
        case '\x05':
          uVar10 = param_7;
          break;
        default:
          goto switchD_0069df7f_default;
        }
        FUN_00821bb5(acStack_18,&DAT_00859508,uVar10);
switchD_0069df7f_default:
        pcVar3 = acStack_18;
        do {
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        uVar4 = (int)pcVar3 - (int)(acStack_18 + 1);
        FUN_00718600(acStack_18,auStack_c);
      }
      else {
        param_8[iStack_20] = param_1[uVar7];
        iStack_20 = iStack_20 + 1;
        uVar7 = uVar7 + 1;
      }
      iVar6 = iStack_20;
    } while (uVar7 < uStack_1c);
  }
  param_8[iVar6] = 0;
  return;
}

