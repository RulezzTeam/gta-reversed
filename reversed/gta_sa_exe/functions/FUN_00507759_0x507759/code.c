/*
 * Decompiled function
 * Entry address: 0x507759
 * Signature: undefined FUN_00507759(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dd4a0 @ 0x4dd4a0 | (global)
 * CALLEE: FUN_004d8f60 @ 0x4d8f60 | (global)
 * CALLEE: FUN_004d8820 @ 0x4d8820 | (global)
 * CALLEE: FUN_004e9800 @ 0x4e9800 | (global)
 * CALLEE: thunk_FUN_00405b0e @ 0x4f4ed0 | (global)
 * CALLEE: thunk_FUN_004eb557 @ 0x4eb550 | (global)
 * CALLEE: FUN_004dbfb0 @ 0x4dbfb0 | (global)
 * CALLEE: FUN_004d76c0 @ 0x4d76c0 | (global)
 * CALLEE: FUN_004eb9a0 @ 0x4eb9a0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004df210 @ 0x4df210 | (global)
 * CALLEE: FUN_004da2c0 @ 0x4da2c0 | (global)
 * CALLEE: FUN_004d9550 @ 0x4d9550 | (global)
 * CALLEE: FUN_004d9560 @ 0x4d9560 | (global)
 * CALLEE: FUN_004d95b0 @ 0x4d95b0 | (global)
 * CALLEE: FUN_004ec900 @ 0x4ec900 | (global)
 * CALLEE: FUN_004e3710 @ 0x4e3710 | (global)
 * CALLEE: FUN_004f0000 @ 0x4f0000 | (global)
 * CALLEE: FUN_004e7630 @ 0x4e7630 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00507759(void)

{
  char cVar1;
  int iVar2;
  char *unaff_ESI;
  undefined4 uVar3;
  
  FUN_004dd4a0(0x1f,0);
  if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
    FUN_004dd4a0(0x24,0,0x3f800000);
  }
  iVar2 = FUN_004d8f60();
  FUN_004d8820(*(undefined2 *)(unaff_ESI + 4),0);
  if ((*unaff_ESI == '\0') || (iVar2 != -4)) {
    if ((unaff_ESI[1] != '\0') && (iVar2 == -6)) {
      unaff_ESI[1] = '\0';
      cVar1 = FUN_004e9800();
      if (cVar1 != '\0') {
        uVar3 = thunk_FUN_00405b0e();
        thunk_FUN_004eb557(uVar3);
      }
    }
  }
  else {
    unaff_ESI[1] = '\x01';
  }
  FUN_004dbfb0(iVar2);
  FUN_004d76c0(iVar2);
  FUN_004eb9a0(iVar2);
  iVar2 = FUN_0056e210(0);
  if (iVar2 != 0) {
    FUN_004df210();
  }
  FUN_004da2c0();
  if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
    if (DAT_00b5f851 != '\0') {
      uVar3 = 0;
      goto LAB_0050787a;
    }
  }
  else {
    FUN_004d9550(0x3f800000);
    FUN_004d9560(0x3f800000);
  }
  uVar3 = 0x3f800000;
LAB_0050787a:
  FUN_004d95b0(uVar3);
  FUN_004ec900();
  FUN_004e3710();
  FUN_004f0000();
  FUN_004e7630();
  return;
}

