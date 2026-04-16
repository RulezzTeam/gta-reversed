/*
 * Decompiled function
 * Entry address: 0x53f3c0
 * Signature: undefined FUN_0053f3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00746060 @ 0x746060 | (global)
 * CALLEE: FUN_00745ca0 @ 0x745ca0 | (global)
 * CALLEE: FUN_007469a0 @ 0x7469a0 | (global)
 * CALLEE: FUN_00746ed0 @ 0x746ed0 | (global)
 * CALLEE: FUN_0053f270 @ 0x53f270 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053f3c0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  byte bStack_8;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  byte bStack_4;
  
  cVar1 = FUN_00746060();
  if (cVar1 != '\0') {
    if (DAT_00c8cfa4 == 0) {
      uStack_18 = 0;
      if ((DAT_00ba67a4 == '\0') && (cVar1 = FUN_00745ca0(), cVar1 != '\0')) {
        uStack_18 = 1;
      }
      FUN_007469a0(uStack_18);
      if (DAT_00c8cfa4 == 0) {
        return;
      }
    }
    iVar2 = FUN_00746ed0(&iStack_14);
    if (-1 < iVar2) {
      iVar2 = 1;
      iVar3 = 1;
      if (DAT_00ba67a4 == '\0') {
        if ((char)((uint)DAT_00ba6744 >> 8) != '\0') {
          iVar3 = -1;
        }
        if ((char)DAT_00ba6744 != '\0') {
          iVar2 = -1;
        }
      }
      DAT_00b73404._0_1_ = bStack_8 & 0x80;
      _DAT_00b73410 = (float)(iStack_14 * iVar2);
      DAT_00b73404._1_1_ = bStack_7 & 0x80;
      DAT_00b73404._2_1_ = bStack_6 & 0x80;
      _DAT_00b73414 = (float)(iStack_10 * iVar3);
      _DAT_00b7340c = (float)iStack_c;
      DAT_00b73408._1_1_ = bStack_5 & 0x80;
      DAT_00b73408._2_1_ = bStack_4 & 0x80;
      DAT_00b73404._3_1_ = 0;
      DAT_00b73408._0_1_ = 0;
      if (iStack_c < 1) {
        if (iStack_c < 0) {
          DAT_00b73408._0_1_ = 1;
        }
      }
      else {
        DAT_00b73404._3_1_ = 1;
      }
      puVar4 = (undefined4 *)&DAT_00b73418;
      puVar5 = (undefined4 *)&DAT_00b7342c;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = &DAT_00b73404;
      puVar5 = (undefined4 *)&DAT_00b73418;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      cVar1 = FUN_0053f270();
      if (cVar1 != '\0') {
        *(undefined4 *)(in_ECX + 0x120) = DAT_00b7cb84;
      }
    }
  }
  return;
}

