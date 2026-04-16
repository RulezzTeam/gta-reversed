/*
 * Decompiled function
 * Entry address: 0x1158380
 * Signature: undefined FUN_01158380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _toupper @ 0x115c4d8 | (global)
 * CALLEE: ? @ (ram, 0x15576ee, 4) | (global)
 * CALLEE: FUN_01157310 @ 0x1157310 | (global)
 * CALLEE: FUN_01157f00 @ 0x1157f00 | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * CALLEE: FUN_01158330 @ 0x1158330 | (global)
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte * | byte
 */

int FUN_01158380(char *param_1,undefined4 param_2)

{
  undefined *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  pcVar2 = param_1;
  iVar4 = _toupper((int)*param_1);
  param_1 = (char *)(uint)CONCAT12(0x5c,CONCAT11(0x3a,(char)iVar4));
  iVar4 = (*DAT_015576ee)(&param_1);
  if (iVar4 != 5) {
    return -0x7ffff800;
  }
  iVar4 = 0;
  pbVar5 = &DAT_01421224;
  do {
    if ((uint)pbVar5[-0x7c] == (int)*pcVar2) break;
    if ((uint)*pbVar5 == (int)*pcVar2) {
      iVar4 = iVar4 + 1;
      break;
    }
    pbVar5 = pbVar5 + 0xf8;
    iVar4 = iVar4 + 2;
  } while ((int)pbVar5 < 0x1421ebc);
  if (iVar4 == 0x1a) {
    return -0x7ffff7ff;
  }
  puVar1 = &DAT_01421198 + iVar4 * 0x7c;
  iVar4 = FUN_01157310(puVar1);
  uVar3 = param_2;
  pcVar2 = param_1;
  if (iVar4 == 0) {
    if ((((param_1 == (char *)0x0) || (*param_1 != 'M')) || (param_1[1] != 'Q')) ||
       ((param_1[2] != 'C' || (param_1[3] != 'D')))) {
      iVar4 = 0;
      do {
        iVar6 = FUN_01158330(puVar1,pcVar2,param_2);
        if (-1 < iVar6) {
          return iVar6;
        }
        (*DAT_0155767e)(300);
        iVar4 = iVar4 + 1;
      } while (iVar4 < 1);
    }
    else {
      iVar4 = 0;
      do {
        iVar6 = FUN_01157f00(puVar1,0x51272,uVar3);
        if (-1 < iVar6) {
          return iVar6;
        }
        (*DAT_0155767e)(300);
        iVar4 = iVar4 + 1;
      } while (iVar4 < 5);
      iVar4 = 0;
      while (iVar6 = FUN_01157f00(puVar1,0x57a73,uVar3), iVar6 < 0) {
        (*DAT_0155767e)(300);
        iVar4 = iVar4 + 1;
        if (4 < iVar4) {
          return iVar6;
        }
      }
    }
    return iVar6;
  }
  if (iVar4 == -1) {
    return -0x7ffff7fe;
  }
  return (iVar4 != -3) + 0x80000803;
}

