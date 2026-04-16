/*
 * Decompiled function
 * Entry address: 0x536f80
 * Signature: undefined FUN_00536f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005389b0 @ 0x5389b0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined1 * FUN_00536f80(undefined4 param_1)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  
  puVar5 = &DAT_00b71848;
  cVar3 = FUN_005389b0(param_1,&DAT_00b71848,0x200);
  if (cVar3 == '\0') {
    return (undefined1 *)0x0;
  }
  bVar2 = DAT_00b71848;
  if (DAT_00b71848 != 0) {
    pbVar4 = &DAT_00b71848;
    do {
      if ((*pbVar4 < 0x20) || (*pbVar4 == 0x2c)) {
        *pbVar4 = 0x20;
      }
      pbVar1 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      bVar2 = DAT_00b71848;
    } while (*pbVar1 != 0);
  }
  while ((bVar2 < 0x21 && (bVar2 != 0))) {
    pbVar4 = puVar5 + 1;
    puVar5 = puVar5 + 1;
    bVar2 = *pbVar4;
  }
  return puVar5;
}

