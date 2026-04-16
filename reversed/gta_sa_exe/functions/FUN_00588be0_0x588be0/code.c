/*
 * Decompiled function
 * Entry address: 0x588be0
 * Signature: undefined FUN_00588be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069db70 @ 0x69db70 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_0069dbd0 @ 0x69dbd0 | (global)
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00588be0(int param_1,undefined1 param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((((DAT_00baaec0 == '\0') && (DAT_0096c014 == '\0')) && (DAT_00a43088 != '\x01')) &&
     (DAT_00b5f851 == '\0')) {
    puVar3 = (undefined4 *)&DAT_00baa480;
    for (iVar2 = 100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar3 = &DAT_00baa610;
    for (iVar2 = 100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar3 = (undefined4 *)&DAT_00baa7a0;
    for (iVar2 = 100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    FUN_0069db70(&DAT_00baa7a0,param_1,400);
    FUN_0069e160(&DAT_00baa7a0);
    if ((DAT_00baa474 == 0) ||
       (cVar1 = FUN_0069dbd0(&DAT_00baa7a0,&DAT_00baa480,400), cVar1 == '\0')) {
      puVar3 = &DAT_00baa610;
      for (iVar2 = 100; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      if (param_1 == 0) {
        DAT_00baa7a0 = 0;
        DAT_00baa480 = 0;
      }
      if (param_3 == '\0') {
        DAT_00baa474 = 0;
      }
      else {
        DAT_00baa474 = 1;
        FUN_0069db70(&DAT_00baa480,&DAT_00baa7a0,400);
        FUN_0069db70(&DAT_00baa610,&DAT_00baa7a0,400);
      }
      if (param_4 != '\0') {
        FUN_0069dd50(param_1,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
      }
      DAT_00baa464 = param_3;
      DAT_00baa472 = param_2;
      DAT_00baa470 = 0;
      DAT_00baa46c = 1000;
      _DAT_00baa468 = 0;
    }
  }
  return;
}

