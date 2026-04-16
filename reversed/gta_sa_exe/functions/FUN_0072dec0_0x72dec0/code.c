/*
 * Decompiled function
 * Entry address: 0x72dec0
 * Signature: undefined FUN_0072dec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0072d970 @ 0x72d970 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00609f30 @ 0x609f30 | (global)
 * CALLEE: FUN_0050ae50 @ 0x50ae50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_0072dec0(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_c [12];
  
  if ((DAT_00b7cb4c & 7) == 2) {
    puVar2 = (undefined4 *)FUN_0050ae50();
    DAT_00c87abc = FUN_0072d970(*puVar2,puVar2[1],puVar2[2]);
  }
  else if ((DAT_00b7cb4c & 7) == 6) {
    puVar2 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
    DAT_00c87ab8 = FUN_0072d970(*puVar2,puVar2[1],puVar2[2]);
    if ((DAT_00c87acd == '\0') && ((DAT_00c87ab8 & 0x1000) != 0)) {
      FUN_0056e210(0xffffffff);
      cVar1 = FUN_005e0170();
      if (cVar1 != '\0') {
        uVar3 = 5;
        FUN_0056e210(0xffffffff,5);
        FUN_00609f30(uVar3);
        return;
      }
    }
  }
  return;
}

