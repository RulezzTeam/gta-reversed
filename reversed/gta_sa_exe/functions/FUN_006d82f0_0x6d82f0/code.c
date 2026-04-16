/*
 * Decompiled function
 * Entry address: 0x6d82f0
 * Signature: undefined FUN_006d82f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: char | char
 */

void FUN_006d82f0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_50 [56];
  undefined1 auStack_18 [10];
  undefined1 uStack_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar1 = DAT_00b74490;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848760;
  pvStack_c = ExceptionList;
  iVar5 = DAT_00b74490[2];
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0x7c4;
    ExceptionList = &pvStack_c;
    do {
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0x7c4;
      if (((((*(byte *)(piVar1[1] + iVar5) & 0x80) == 0) && (iVar6 = *piVar1 + iVar3, iVar6 != 0))
          && ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) && ((*(byte *)(iVar6 + 0x1c) & 1) == 0)) {
        iVar7 = 0;
        iVar4 = FUN_00681740(0x2bd);
        if ((iVar4 != 0) || (iVar4 = FUN_00681740(700), iVar4 != 0)) {
          iVar7 = *(int *)(iVar4 + 0xc);
        }
        if (iVar7 == in_ECX) {
          FUN_004ad3f0(iVar6,0x447a0000,0x33,3,0);
          uStack_4 = 0;
          FUN_004ad830(iVar6,DAT_00b7cb84,0x33,3,0,0,*(uint *)(iVar6 + 0x46c) >> 8 & 0xffffff01);
          uStack_4 = CONCAT31(uStack_4._1_3_,1);
          cVar2 = FUN_004b35a0(iVar6);
          if (cVar2 == '\0') {
            uStack_e = 1;
          }
          else {
            FUN_004b5ac0(iVar6,auStack_18,1);
          }
          FUN_004ab420(auStack_50,0);
          uStack_4 = uStack_4 & 0xffffff00;
          FUN_004ad960();
          uStack_4 = 0xffffffff;
          FUN_004ad420();
        }
      }
    } while (iVar5 != 0);
  }
  ExceptionList = pvStack_c;
  return;
}

