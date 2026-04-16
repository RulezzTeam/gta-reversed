/*
 * Decompiled function
 * Entry address: 0x1087e70
 * Signature: undefined FUN_01087e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc32c8 @ 0xcc32c8 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 */

undefined8 FUN_01087e70(void)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined1 *puVar3;
  undefined4 unaff_ESI;
  short *psVar4;
  uint uVar5;
  undefined4 unaff_EDI;
  undefined8 uVar6;
  void *pvStack_28;
  void *pvStack_24;
  code *pcStack_20;
  
  puVar3 = &stack0xfffffffc;
  DAT_01480920 = 0x1087ee5;
  pcStack_20 = FUN_01087f0b;
  pvStack_24 = ExceptionList;
  pvStack_28 = (void *)0x0;
  ExceptionList = &pvStack_24;
  uVar6 = FUN_00cc32c8();
  do {
    psVar4 = (short *)uVar6;
    if ((*psVar4 == 0x5a4d) &&
       (piVar1 = (int *)(*(int *)(psVar4 + 0x1e) + (int)psVar4), *piVar1 == 0x4550)) {
      if (((*(ushort *)((int)piVar1 + 0x16) & 0x2000) != 0) && (piVar1[0x1e] != 0)) {
        iVar2 = *(int *)(piVar1[0x1e] + (int)psVar4 + 0xc);
        if ((short)iVar2 != 0) {
          iVar2 = iVar2 + (int)psVar4;
        }
        (**(code **)(puVar3 + 8))
                  (iVar2,piVar1[0x14],psVar4,unaff_EDI,psVar4,puVar3,&pvStack_28,
                   piVar1[0x1e] + (int)psVar4,(int)((ulonglong)uVar6 >> 0x20),iVar2);
      }
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),(int)uVar6 + piVar1[0x14]);
    }
    uVar5 = ((uint)uVar6 & 0xffff0000) + 0x10000;
    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uVar5);
  } while (uVar5 < 0xc0000000);
  ExceptionList = pvStack_28;
  return CONCAT44(unaff_ESI,unaff_EBX);
}

