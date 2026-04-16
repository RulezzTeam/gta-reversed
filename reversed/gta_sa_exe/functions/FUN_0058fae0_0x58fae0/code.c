/*
 * Decompiled function
 * Entry address: 0x58fae0
 * Signature: undefined FUN_0058fae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0058e020 @ 0x58e020 | (global)
 * CALLEE: FUN_0058eaf0 @ 0x58eaf0 | (global)
 * CALLEE: FUN_0058d9a0 @ 0x58d9a0 | (global)
 * CALLEE: FUN_0058aea0 @ 0x58aea0 | (global)
 * CALLEE: FUN_0058b180 @ 0x58b180 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005408b0 @ 0x5408b0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00589650 @ 0x589650 | (global)
 * CALLEE: FUN_0058a330 @ 0x58a330 | (global)
 * CALLEE: thunk_FUN_01564860 @ 0x4415c0 | (global)
 * CALLEE: FUN_0058a160 @ 0x58a160 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_00585bf0 @ 0x585bf0 | (global)
 * CALLEE: FUN_00582630 @ 0x582630 | (global)
 * CALLEE: FUN_0058c080 @ 0x58c080 | (global)
 * CALLEE: FUN_0058c250 @ 0x58c250 | (global)
 * CALLEE: FUN_0058b6e0 @ 0x58b6e0 | (global)
 * CALLEE: FUN_0058cc80 @ 0x58cc80 | (global)
 * CALLEE: FUN_0058c6a0 @ 0x58c6a0 | (global)
 * CALLEE: FUN_0058ca50 @ 0x58ca50 | (global)
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0058fae0(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (DAT_00a43088 == '\x01') {
    return;
  }
  if (DAT_00c8a7c0._1_1_ != '\0') {
    return;
  }
  if (DAT_00ba677b != '\0') {
    return;
  }
  if (DAT_00b6ec40 != DAT_00b7cb4c) {
    (**(code **)(DAT_00c97b24 + 0x20))(9,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(9,2);
    (**(code **)(DAT_00c97b24 + 0x20))(2,3);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(7,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1d,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
    if (DAT_00b6f065 == '\0') {
      FUN_0058e020();
      if ((DAT_00ba6769 != '\0') && (DAT_00a444a0 != '\0')) {
        FUN_0058eaf0();
        FUN_0058d9a0();
      }
      if (DAT_00baa3f9 == '\0') {
        FUN_0058aea0();
      }
      FUN_0058b180();
    }
    if ((DAT_00baa3fb == '\0') && (DAT_00b6f065 == '\0')) {
      uVar3 = FUN_0056e210(0xffffffff);
      FUN_0053fb70(0,uVar3);
      sVar2 = FUN_005408b0(uVar3);
      if ((sVar2 == 0) || (iVar4 = FUN_0056e0d0(0xffffffff,0), iVar4 != 0)) {
        DAT_00bab1de = '\0';
        FUN_0058a330();
      }
      else {
        DAT_00bab1de = '\x01';
        FUN_00589650();
      }
      cVar1 = thunk_FUN_01564860();
      if ((cVar1 == '\0') || (DAT_00bab1de != '\0')) {
        DAT_00bab229 = '\0';
      }
      else {
        FUN_0058a160();
        if (DAT_00bab229 == '\0') {
          uVar3 = FUN_006a0050("SKIP_1",1,0,0);
          FUN_00588be0(uVar3);
          DAT_00bab229 = '\x01';
        }
      }
    }
    if ((DAT_00baa45c == '\x01') && (DAT_00b6f065 == '\0')) {
      FUN_00585bf0();
    }
    if (DAT_00b7cb49 != '\0') {
      return;
    }
    if (DAT_00baacc0 == '\0') {
      if (DAT_00ba82e3 != '\0') {
        FUN_00582630(0xffffff9d);
      }
      FUN_0058c080(1);
    }
    if (DAT_00a44488 != '\0') {
      FUN_0058c250();
    }
    FUN_0058b6e0();
    FUN_0058cc80(1);
    FUN_0058c6a0();
    FUN_0058ca50();
    return;
  }
  return;
}

