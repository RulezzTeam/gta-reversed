/*
 * Decompiled function
 * Entry address: 0x4cc5c0
 * Signature: undefined FUN_004cc5c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cbde0 @ 0x4cbde0 | (global)
 * CALLEE: FUN_004cbe80 @ 0x4cbe80 | (global)
 * CALLEE: thunk_FUN_004cbf8a @ 0x4cbf80 | (global)
 * CALLEE: FUN_004cbe20 @ 0x4cbe20 | (global)
 * CALLEE: FUN_004cbfd0 @ 0x4cbfd0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_004cc5c0(void)

{
  undefined2 uVar1;
  byte bVar2;
  uint in_EAX;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EDI;
  
  bVar2 = (byte)in_EAX & 7;
  *(byte *)(unaff_EDI + 0x20) = bVar2;
  uVar7 = in_EAX & 0xff00;
  *(byte *)(unaff_EDI + 0x21) = (byte)in_EAX & 0xf8;
  uVar4 = (undefined1)(uVar7 >> 8);
  switch(bVar2) {
  case 0:
  case 4:
    uVar6 = in_EAX & 0xf00;
    if (uVar6 == 0) {
      if ((in_EAX & 0x2000) == 0) {
        if ((DAT_00c9bef4 < 0x11) || (iVar3 = FUN_004cbde0(0x15), iVar3 == 0)) {
          iVar3 = FUN_004cbde0(0x1a);
          if (iVar3 == 0) {
            uVar7 = uVar7 | 0x100;
            *(undefined4 *)(unaff_EDI + 0x14) = 0x10;
          }
          else {
            uVar7 = uVar7 | 0x300;
            *(undefined4 *)(unaff_EDI + 0x14) = 0x10;
          }
        }
        else {
          uVar7 = uVar7 | 0x500;
          *(undefined4 *)(unaff_EDI + 0x14) = 0x20;
        }
      }
      else {
        iVar3 = FUN_004cbde0(0x29);
        if (iVar3 == 0) {
          return 0;
        }
        if (DAT_00c9bf3c < '\0') {
          uVar7 = uVar7 | 0x500;
          *(undefined4 *)(unaff_EDI + 0x14) = 8;
        }
        else {
          uVar7 = uVar7 | 0x600;
          *(undefined4 *)(unaff_EDI + 0x14) = 8;
        }
      }
    }
    else {
      if ((in_EAX & 0x4000) != 0) {
        return 0;
      }
      if ((in_EAX & 0x2000) == 0) {
        iVar5 = (uVar7 >> 8 & 0xf) * 8;
        iVar3 = *(int *)(&DAT_0085c670 + iVar5);
        if ((iVar3 < 0x46) || (0x50 < iVar3)) {
          iVar3 = FUN_004cbde0(iVar3);
          if (iVar3 == 0) {
            return 0;
          }
          *(uint *)(unaff_EDI + 0x14) = (uint)(byte)(&DAT_0085c674)[iVar5];
        }
        else {
          iVar3 = FUN_004cbe80(iVar3);
          if (iVar3 == 0) {
            return 0;
          }
          *(uint *)(unaff_EDI + 0x14) = (uint)(byte)(&DAT_0085c674)[iVar5];
        }
      }
      else {
        iVar3 = FUN_004cbde0(0x29);
        if (iVar3 == 0) {
          return 0;
        }
        if (uVar6 != 0x600) {
          if (uVar6 != 0x500) {
            return 0;
          }
          if (-1 < DAT_00c9bf3c) {
            return 0;
          }
        }
        *(undefined4 *)(unaff_EDI + 0x14) = 8;
      }
    }
    if ((((uVar7 & 0x2000) == 0) && ((in_EAX & 0x9000) == 0x9000)) &&
       (iVar3 = thunk_FUN_004cbf8a(*(undefined4 *)(&DAT_0085c670 + (uVar7 >> 8 & 0xf) * 8)),
       iVar3 != 0)) {
      *(byte *)(DAT_00b4e9e0 + 10 + unaff_EDI) = *(byte *)(DAT_00b4e9e0 + 10 + unaff_EDI) & 0xf1 | 1
      ;
      *(char *)(unaff_EDI + 0x23) = (char)(uVar7 >> 8);
      return 1;
    }
    break;
  case 1:
    uVar6 = in_EAX & 0xf00;
    if (uVar6 == 0) {
      if (DAT_00c9befc == 0x10) {
        *(undefined4 *)(unaff_EDI + 0x14) = 0x10;
        *(undefined1 *)(unaff_EDI + 0x23) = 7;
        return 1;
      }
      if (DAT_00c9befc != 0x20) break;
      uVar7 = 0x900;
    }
    else {
      if ((uVar6 == 0x700) && (DAT_00c9befc == 0x10)) {
        *(undefined4 *)(unaff_EDI + 0x14) = 0x10;
        *(undefined1 *)(unaff_EDI + 0x23) = uVar4;
        return 1;
      }
      if (uVar6 != 0x900) {
        return 0;
      }
      if (DAT_00c9befc != 0x20) {
        return 0;
      }
    }
    *(undefined4 *)(unaff_EDI + 0x14) = 0x20;
    break;
  case 2:
    if ((in_EAX & 0xf00) == 0) {
      uVar1 = *(undefined2 *)((int)&DAT_00b4e7e0 + DAT_00c9c048 * 4 + 2);
      *(int *)(unaff_EDI + 0x14) = DAT_00c9bef4;
      *(char *)(unaff_EDI + 0x23) = (char)((ushort)uVar1 >> 8);
      return 1;
    }
    if (*(ushort *)((int)&DAT_00b4e7e0 + DAT_00c9c048 * 4 + 2) == uVar7) {
      *(int *)(unaff_EDI + 0x14) = DAT_00c9bef4;
      *(undefined1 *)(unaff_EDI + 0x23) = uVar4;
      return 1;
    }
  default:
    return 0;
  case 5:
    if ((in_EAX & 0xf00) == 0) {
      uVar6 = 0x10;
      if ((DAT_00c9bef4 == 0x10) || (iVar3 = FUN_004cbe20(0x16), iVar3 == 0)) {
        uVar7 = uVar7 | 0x200;
        goto LAB_004cc805;
      }
      uVar7 = uVar7 | 0x600;
      *(undefined4 *)(unaff_EDI + 0x14) = 0x20;
    }
    else {
      iVar3 = (uVar7 >> 8 & 0xf) * 8;
      uVar6 = (uint)(byte)(&DAT_0085c674)[iVar3];
      iVar3 = FUN_004cbe20(*(undefined4 *)(&DAT_0085c670 + iVar3));
      if (iVar3 == 0) {
        return 0;
      }
LAB_004cc805:
      *(uint *)(unaff_EDI + 0x14) = uVar6;
    }
    if (((in_EAX & 0x9000) == 0x9000) &&
       (iVar3 = FUN_004cbfd0(*(undefined4 *)(&DAT_0085c670 + (uVar7 >> 8 & 0xf) * 8)), iVar3 != 0))
    {
      *(byte *)(DAT_00b4e9e0 + 10 + unaff_EDI) = *(byte *)(DAT_00b4e9e0 + 10 + unaff_EDI) & 0xf1 | 1
      ;
      *(char *)(unaff_EDI + 0x23) = (char)(uVar7 >> 8);
      return 1;
    }
  }
  *(char *)(unaff_EDI + 0x23) = (char)(uVar7 >> 8);
  return 1;
}

