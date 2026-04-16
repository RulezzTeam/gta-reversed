/*
 * Decompiled function
 * Entry address: 0x10964f0
 * Signature: undefined FUN_010964f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557842, 4) | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: ? @ (ram, 0x15576ee, 4) | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_010964f0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  char cStack_1430;
  undefined1 auStack_1420 [5127];
  char cStack_19;
  uint uStack_18;
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1792;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x1096512;
  bVar5 = false;
  ExceptionList = &pvStack_10;
  uVar2 = (*DAT_01557842)();
  uStack_14 = uVar2;
  do {
    iVar1 = param_1;
    param_1 = iVar1 + 1;
    if (0x1f < param_1) {
      ExceptionList = pvStack_10;
      return uVar2 & 0xffffff00;
    }
    uStack_18 = 1 << ((byte)param_1 & 0x1f);
    if ((uStack_18 & uStack_14) == 0) {
LAB_010965b3:
      cStack_1430 = '\0';
    }
    else {
      FUN_00d42400(auStack_1420,&DAT_0153fe48,iVar1 + 0x42);
      uStack_8 = 0;
      bVar5 = true;
      uVar3 = FUN_00d42660();
      iVar4 = (*DAT_015576ee)(uVar3);
      if (iVar4 != 5) goto LAB_010965b3;
      cStack_1430 = '\x01';
    }
    cStack_19 = cStack_1430;
    uStack_8 = 0xffffffff;
    uVar2 = 0;
    if (bVar5) {
      bVar5 = false;
      uVar2 = FUN_00d42820();
    }
    if (cStack_19 != '\0') {
      ExceptionList = pvStack_10;
      return iVar1 + 0x42;
    }
  } while( true );
}

