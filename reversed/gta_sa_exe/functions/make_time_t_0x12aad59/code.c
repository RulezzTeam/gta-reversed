/*
 * Decompiled function
 * Entry address: 0x12aad59
 * Signature: undefined __make_time_t(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___tzset @ 0x12ab4be | (global)
 * CALLEE: _localtime @ 0x12ab4d3 | (global)
 * CALLEE: _gmtime @ 0x12ad054 | (global)
 * TYPE: uint | uint
 * TYPE: tm * | tm
 * TYPE: int | int
 */

/* Library Function - Single Match
    __make_time_t
   
   Library: Visual Studio 2003 Release */

int __make_time_t(int param_1)

{
  int iVar1;
  int *in_EAX;
  tm *ptVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iStack_8;
  
  uVar3 = in_EAX[5];
  if ((0x44 < (int)uVar3) && ((int)uVar3 < 0x8c)) {
    iVar5 = in_EAX[4];
    if ((iVar5 < 0) || (0xb < iVar5)) {
      iVar4 = iVar5 % 0xc;
      uVar3 = uVar3 + iVar5 / 0xc;
      in_EAX[4] = iVar4;
      if (iVar4 < 0) {
        in_EAX[4] = iVar4 + 0xc;
        uVar3 = uVar3 - 1;
      }
      if ((int)uVar3 < 0x45) {
        return -1;
      }
      if (0x8b < (int)uVar3) {
        return -1;
      }
    }
    iVar5 = (&DAT_01535d4c)[in_EAX[4]];
    if (((uVar3 & 3) == 0) && (1 < in_EAX[4])) {
      iVar5 = iVar5 + 1;
    }
    iVar4 = uVar3 * 0x16d + -0x63df + ((int)(uVar3 - 1) >> 2) + iVar5;
    iVar1 = in_EAX[3];
    iVar5 = iVar4 + iVar1;
    if (iVar4 < 0) {
      if ((iVar1 < 0) && (-1 < iVar5)) {
        return -1;
      }
    }
    else if ((-1 < iVar1) && (iVar5 < 0)) {
      return -1;
    }
    iVar4 = iVar5 * 0x18;
    if (iVar5 != 0 && iVar4 / iVar5 != 0x18) {
      return -1;
    }
    iVar1 = in_EAX[2];
    iVar5 = iVar1 + iVar4;
    if (iVar4 < 0) {
      if ((iVar1 < 0) && (-1 < iVar5)) {
        return -1;
      }
    }
    else if ((-1 < iVar1) && (iVar5 < 0)) {
      return -1;
    }
    iVar4 = iVar5 * 0x3c;
    if (iVar5 != 0 && iVar4 / iVar5 != 0x3c) {
      return -1;
    }
    iVar1 = in_EAX[1];
    iVar5 = iVar1 + iVar4;
    if (iVar4 < 0) {
      if ((iVar1 < 0) && (-1 < iVar5)) {
        return -1;
      }
    }
    else if ((-1 < iVar1) && (iVar5 < 0)) {
      return -1;
    }
    iVar4 = iVar5 * 0x3c;
    if (iVar5 != 0 && iVar4 / iVar5 != 0x3c) {
      return -1;
    }
    iVar5 = *in_EAX;
    iStack_8 = iVar5 + iVar4;
    if (iVar4 < 0) {
      if ((iVar5 < 0) && (-1 < iStack_8)) {
        return -1;
      }
    }
    else if ((-1 < iVar5) && (iStack_8 < 0)) {
      return -1;
    }
    if (param_1 == 0) {
      ptVar2 = _gmtime((time_t *)&iStack_8);
    }
    else {
      ___tzset();
      iStack_8 = iStack_8 + DAT_01535c80;
      ptVar2 = _localtime((time_t *)&iStack_8);
      if (ptVar2 == (tm *)0x0) {
        return -1;
      }
      if ((in_EAX[8] < 1) && ((-1 < in_EAX[8] || (ptVar2->tm_isdst < 1)))) goto LAB_012aaf0a;
      iStack_8 = iStack_8 + DAT_01535c88;
      ptVar2 = _localtime((time_t *)&iStack_8);
    }
    if (ptVar2 != (tm *)0x0) {
LAB_012aaf0a:
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *in_EAX = ptVar2->tm_sec;
        ptVar2 = (tm *)&ptVar2->tm_min;
        in_EAX = in_EAX + 1;
      }
      return iStack_8;
    }
  }
  return -1;
}

