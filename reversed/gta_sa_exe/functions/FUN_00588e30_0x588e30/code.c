/*
 * Decompiled function
 * Entry address: 0x588e30
 * Signature: undefined FUN_00588e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0069db50 @ 0x69db50 | (global)
 * CALLEE: FUN_0069db70 @ 0x69db70 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00588e30(undefined4 param_1,undefined4 param_2,undefined1 param_3,char param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_320 [800];
  
  if ((((DAT_00baaec0 == '\0') && (DAT_0096c014 == '\0')) && (DAT_00a43088 != '\x01')) &&
     (DAT_00b5f852 == '\0')) {
    FUN_0069de90(param_1,param_2,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,auStack_320)
    ;
    FUN_0069db50(auStack_320);
    FUN_0069db70(&DAT_00baa7a0,auStack_320,400);
    FUN_0069e160(&DAT_00baa7a0);
    puVar2 = &DAT_00baa610;
    for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    if (param_4 == '\0') {
      DAT_00baa474 = 0;
    }
    else {
      DAT_00baa474 = 1;
      FUN_0069db70(&DAT_00baa480,&DAT_00baa7a0,400);
      FUN_0069db70(&DAT_00baa610,&DAT_00baa7a0,400);
    }
    DAT_00baa464 = param_4;
    DAT_00baa472 = param_3;
    DAT_00baa470 = 0;
    DAT_00baa46c = 1000;
    _DAT_00baa468 = 0;
  }
  return;
}

