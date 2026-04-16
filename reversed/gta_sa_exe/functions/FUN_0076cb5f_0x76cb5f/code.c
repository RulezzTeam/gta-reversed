/*
 * Decompiled function
 * Entry address: 0x76cb5f
 * Signature: undefined FUN_0076cb5f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076c756 @ 0x76c756 | (global)
 * CALLEE: FUN_0076b4fd @ 0x76b4fd | (global)
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: int * | int
 */

undefined4 FUN_0076cb5f(byte *param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int extraout_ECX;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar3 = FUN_0076c756(param_1);
  piVar1 = (int *)(extraout_ECX + 0x4c + iVar3 * 4);
  iVar3 = *piVar1;
  do {
    if (iVar3 == 0) {
      return 0;
    }
    pbVar4 = *(byte **)*piVar1;
    pbVar5 = param_1;
    do {
      bVar2 = *pbVar5;
      bVar6 = bVar2 < *pbVar4;
      if (bVar2 != *pbVar4) {
LAB_0076cb9e:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0076cba3;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar6 = bVar2 < pbVar4[1];
      if (bVar2 != pbVar4[1]) goto LAB_0076cb9e;
      pbVar5 = pbVar5 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar2 != 0);
    iVar3 = 0;
LAB_0076cba3:
    if (iVar3 < 0) {
      return 0;
    }
    if (iVar3 == 0) {
      iVar3 = *piVar1;
      *piVar1 = *(int *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      FUN_0076b4fd(1);
      return 0;
    }
    piVar1 = (undefined4 *)*piVar1 + 3;
    iVar3 = *piVar1;
  } while( true );
}

