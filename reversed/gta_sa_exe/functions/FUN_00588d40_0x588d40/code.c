/*
 * Decompiled function
 * Entry address: 0x588d40
 * Signature: undefined FUN_00588d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069dbd0 @ 0x69dbd0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00588d40(char param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((((DAT_00baaec0 == '\0') && (DAT_0096c014 == '\0')) && (DAT_00a43088 != '\x01')) &&
     (DAT_00b5f852 == '\0')) {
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
    if ((DAT_00baa474 == 0) ||
       (cVar1 = FUN_0069dbd0(&DAT_00baa7a0,&DAT_00baa480,400), cVar1 == '\0')) {
      puVar3 = &DAT_00baa610;
      for (iVar2 = 100; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      DAT_00baa474 = 0;
      DAT_00baa472 = 0;
      DAT_00baa464 = 0;
      DAT_00baa470 = param_2;
      _DAT_00baa468 = param_3;
      DAT_00baa46c = FUN_00821b40();
      _s__00b71670 = (ushort)(param_1 == '\0') * 2 + 0x2b;
      FUN_00718600(s__00b71670,&DAT_00baa7a0);
    }
  }
  return;
}

