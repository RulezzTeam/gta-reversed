/*
 * Decompiled function
 * Entry address: 0x1157f00
 * Signature: undefined FUN_01157f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01157470 @ 0x1157470 | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * CALLEE: FUN_01156b40 @ 0x1156b40 | (global)
 * CALLEE: FUN_01159360 @ 0x1159360 | (global)
 * CALLEE: FUN_011577d0 @ 0x11577d0 | (global)
 * CALLEE: FUN_01157d60 @ 0x1157d60 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: byte * | byte
 * TYPE: byte[1800] | byte[1800
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_01157f00(int param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  char cStack_22b5;
  uint uStack_22b4;
  int iStack_22b0;
  int iStack_22ac;
  uint uStack_22a8;
  undefined1 auStack_22a4 [4];
  byte abStack_22a0 [1800];
  undefined4 auStack_1b98 [1763];
  undefined4 uStack_c;
  
  uStack_c = 0x1157f10;
  iStack_22ac = 0;
  pbVar6 = abStack_22a0;
  for (iVar2 = 0x1c2; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6 = pbVar6 + 4;
  }
  iStack_22b0 = 0;
  do {
    puVar5 = auStack_1b98;
    for (iVar2 = 0x6e4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar2 = 0;
    while (uVar1 = FUN_01157470(param_1,iStack_22b0 + param_2), uVar1 != 0) {
      (*DAT_0155767e)(0xfa);
      iVar2 = iVar2 + 1;
      if (2 < iVar2) {
        return uVar1;
      }
    }
    uVar4 = 0;
    iVar2 = 0;
    uVar1 = uVar4;
    if (0 < DAT_014cac60) {
      do {
        uVar4 = FUN_01156b40();
        if ((int)uVar4 < 0) break;
        uVar4 = uVar1 * 2 | uVar4;
        iVar2 = iVar2 + 1;
        uVar1 = uVar4;
      } while (iVar2 < DAT_014cac60);
    }
    if ((int)uVar4 < 0) {
      if (iStack_22b0 != 0) {
        return uVar4;
      }
      if (iStack_22ac != 0) {
        return uVar4;
      }
      if (*(int *)(param_1 + 8) != 2) {
        return uVar4;
      }
      iStack_22ac = 1;
      pbVar6 = abStack_22a0;
      for (iVar2 = 0x1c2; iVar2 != 0; iVar2 = iVar2 + -1) {
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6 = pbVar6 + 4;
      }
      FUN_01159360(param_1,3);
      puVar5 = auStack_1b98;
      for (iVar2 = 0x6e4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      iVar2 = 0;
      while (uVar1 = FUN_01157470(param_1,param_2), uVar1 != 0) {
        (*DAT_0155767e)(0xfa);
        iVar2 = iVar2 + 1;
        if (2 < iVar2) {
          FUN_01159360(param_1,2);
          return uVar1;
        }
      }
      uVar4 = 0;
      iVar2 = 0;
      uVar1 = uVar4;
      if (0 < DAT_014cac60) {
        do {
          uVar4 = FUN_01156b40();
          if ((int)uVar4 < 0) break;
          uVar4 = uVar1 * 2 | uVar4;
          iVar2 = iVar2 + 1;
          uVar1 = uVar4;
        } while (iVar2 < DAT_014cac60);
      }
      if ((int)uVar4 < 0) {
        FUN_01159360(param_1,2);
        return uVar4;
      }
      abStack_22a0[0] = abStack_22a0[0] << 4 | (byte)uVar4;
    }
    else {
      abStack_22a0[iStack_22b0 / 2] = abStack_22a0[iStack_22b0 / 2] << 4 | (byte)uVar4;
    }
    iStack_22b0 = iStack_22b0 + 1;
  } while (iStack_22b0 < 0x1e);
  uStack_22b4 = FUN_011577d0(&iStack_22ac,auStack_22a4);
  if ((int)uStack_22b4 < 0) {
    return 0x80001001;
  }
  cVar3 = (char)iStack_22ac;
  if (cVar3 == '\0') {
    uStack_22b4 = 6;
  }
  else if (cVar3 == '\x01') {
    uStack_22b4 = 0x10;
  }
  else if ((cVar3 == '\x02') || (cVar3 == '\x03')) {
    uStack_22b4 = ((int)uStack_22b4 >> 4) * 0x12;
  }
  pbVar6 = abStack_22a0;
  for (iVar2 = 0x1c2; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6 = pbVar6 + 4;
  }
  iStack_22b0 = 0;
  if (0 < (int)(uStack_22b4 * 2)) {
    param_2 = param_2 + 0x1e;
    do {
      puVar5 = auStack_1b98;
      for (iVar2 = 0x6e4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      iVar2 = 0;
      uStack_22a8 = param_2;
      while (uVar1 = FUN_01157470(param_1,param_2), uVar1 != 0) {
        (*DAT_0155767e)(0xfa);
        iVar2 = iVar2 + 1;
        if (2 < iVar2) {
          return uVar1;
        }
      }
      uVar4 = 0;
      iVar2 = 0;
      uVar1 = uVar4;
      if (0 < DAT_014cac60) {
        do {
          uVar4 = FUN_01156b40();
          if ((int)uVar4 < 0) break;
          uVar4 = uVar1 * 2 | uVar4;
          iVar2 = iVar2 + 1;
          uVar1 = uVar4;
        } while (iVar2 < DAT_014cac60);
      }
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      abStack_22a0[iStack_22b0 / 2] = abStack_22a0[iStack_22b0 / 2] << 4 | (byte)uVar4;
      iStack_22b0 = iStack_22b0 + 1;
      param_2 = uStack_22a8 + 1;
    } while (iStack_22b0 < (int)(uStack_22b4 * 2));
  }
  cStack_22b5 = (char)iStack_22ac;
  if ((cStack_22b5 == '\x02') || (cStack_22b5 == '\x03')) {
    uStack_22b4 = ((int)uStack_22b4 / 0x12) * 0x10;
  }
  puVar5 = auStack_1b98;
  for (iVar2 = 0x6e4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (cStack_22b5 == '\x03') {
    cStack_22b5 = '\x02';
  }
  uStack_22a8 = uStack_22b4;
  iVar2 = FUN_01157d60(uStack_22b4,iStack_22ac,auStack_22a4);
  *(uint *)(param_3 + 4) = uStack_22b4;
  param_3[2] = 0;
  param_3[1] = 0;
  *param_3 = 0;
  if (iVar2 == 0) {
    param_3[3] = cStack_22b5;
    puVar5 = auStack_1b98;
    puVar7 = (undefined4 *)(param_3 + 8);
    for (uVar1 = uStack_22b4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar1 = uStack_22b4 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    return uStack_22b4 + 8;
  }
  param_3[3] = cStack_22b5;
  puVar5 = auStack_1b98;
  puVar7 = (undefined4 *)(param_3 + 8);
  for (uVar1 = uStack_22b4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uStack_22b4 = uStack_22b4 & 3; uStack_22b4 != 0; uStack_22b4 = uStack_22b4 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  return 0x80001002;
}

