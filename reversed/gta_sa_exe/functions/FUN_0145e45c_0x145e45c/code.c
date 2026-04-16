/*
 * Decompiled function
 * Entry address: 0x145e45c
 * Signature: undefined FUN_0145e45c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xeb30788d, 4) | (global)
 * CALLEE: FUN_0145e58c @ 0x145e58c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: ? @ (const, 0xc3fad9c1, 4) | (global)
 * CALLEE: FUN_0145e5cc @ 0x145e5cc | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: char | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_0145e45c(int param_1)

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
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041c8d2;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x145e47e;
  bVar5 = false;
  ExceptionList = &pvStack_10;
  uVar2 = (*(code *)0xeb30788d)();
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
LAB_0145e51f:
      cStack_1430 = '\0';
    }
    else {
      FUN_0145e58c(auStack_1420,&DAT_0041ded0,iVar1 + 0x42);
      uStack_8 = 0;
      bVar5 = true;
      uVar3 = allocator<>();
      iVar4 = (*(code *)0xc3fad9c1)(uVar3);
      if (iVar4 != 5) goto LAB_0145e51f;
      cStack_1430 = '\x01';
    }
    cStack_19 = cStack_1430;
    uStack_8 = 0xffffffff;
    uVar2 = 0;
    if (bVar5) {
      bVar5 = false;
      uVar2 = FUN_0145e5cc();
    }
    if (cStack_19 != '\0') {
      ExceptionList = pvStack_10;
      return iVar1 + 0x42;
    }
  } while( true );
}

