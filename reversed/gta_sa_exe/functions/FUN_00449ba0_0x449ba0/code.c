/*
 * Decompiled function
 * Entry address: 0x449ba0
 * Signature: undefined FUN_00449ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: longlong | longlong
 */

undefined4 FUN_00449ba0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *extraout_ECX;
  longlong lVar2;
  
  puVar1 = &DAT_0096c048;
  while (*(byte *)(puVar1 + 0x13) < 0x17) {
    lVar2 = (ulonglong)param_3 << 0x20;
    switch(*(byte *)(puVar1 + 0x13)) {
    case 0:
switchD_00449bc3_caseD_0:
      param_3 = (uint)((ulonglong)lVar2 >> 0x20);
      puVar1 = puVar1 + 0x36;
      if (0x96ea77 < (int)puVar1) {
        return 0;
      }
      break;
    default:
      goto switchD_00449bc3_caseD_1;
    }
  }
switchD_00449bc3_caseD_1:
  lVar2 = FUN_004487d0(param_1,param_2,param_3,0x3f000000);
  puVar1 = extraout_ECX;
  if ((char)lVar2 != '\0') {
    return 1;
  }
  goto switchD_00449bc3_caseD_0;
}

