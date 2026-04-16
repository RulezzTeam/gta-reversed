/*
 * Decompiled function
 * Entry address: 0x536fe0
 * Signature: undefined FUN_00536fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00536fe0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_1;
  pbVar4 = (byte *)&DAT_00c8e0c8;
  if ((*param_2 < 1) || (*pbVar5 == 0)) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    do {
      bVar3 = *pbVar5;
      if ((bVar3 == 10) || (bVar3 == 0)) break;
      if ((bVar3 < 0x20) || (bVar3 == 0x2c)) {
        *pbVar4 = 0x20;
      }
      else {
        *pbVar4 = bVar3;
      }
      iVar1 = *param_2;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
      *param_2 = iVar1 + -1;
    } while (0 < iVar1 + -1);
    *param_1 = pbVar5 + 1;
    *pbVar4 = 0;
    puVar2 = &DAT_00c8e0c8;
    bVar3 = (byte)DAT_00c8e0c8;
    if ((byte)DAT_00c8e0c8 < 0x21) {
      while (bVar3 != 0) {
        pbVar5 = (byte *)((int)puVar2 + 1);
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        bVar3 = *pbVar5;
        if (0x20 < *pbVar5) {
          return puVar2;
        }
      }
    }
  }
  return puVar2;
}

