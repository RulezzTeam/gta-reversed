/*
 * Decompiled function
 * Entry address: 0x6c69c0
 * Signature: undefined FUN_006c69c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_006c4760 @ 0x6c4760 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_00556b40 @ 0x556b40 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00659470 @ 0x659470 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00460c80 @ 0x460c80 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

undefined4 FUN_006c69c0(void)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  float10 fVar11;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_008484f2;
  pvStack_c = ExceptionList;
  iVar8 = *(int *)(*(int *)(in_ECX + 0x41c) + 0x14);
  if (iVar8 == 0) {
    pfVar4 = (float *)(*(int *)(in_ECX + 0x41c) + 4);
  }
  else {
    pfVar4 = (float *)(iVar8 + 0x30);
  }
  fStack_78 = *pfVar4;
  fStack_74 = pfVar4[1];
  fStack_70 = pfVar4[2];
  if ((((*(char *)(in_ECX + 0x9b9) != '\0') && ((*(uint *)(in_ECX + 0x40) & 0x100) == 0)) &&
      (DAT_008e6314 == '\x01')) &&
     (ExceptionList = &pvStack_c, uVar5 = _rand(), (uVar5 & 0x7f) == 0)) {
    iVar8 = *(int *)(in_ECX + 0x14);
    pfVar4 = (float *)(iVar8 + 0x30);
    if (iVar8 == 0) {
      pfVar4 = (float *)(in_ECX + 4);
    }
    if (SQRT((pfVar4[2] - fStack_70) * (pfVar4[2] - fStack_70) +
             (pfVar4[1] - fStack_74) * (pfVar4[1] - fStack_74) +
             (*pfVar4 - fStack_78) * (*pfVar4 - fStack_78)) <= 50.0) {
      fVar11 = (float10)FUN_004082c0();
      if (fVar11 <= (float10)0.1) {
        FUN_0059bcf0(iVar8);
        iStack_4 = 0;
        uVar6 = FUN_006c4760(auStack_6c,*(byte *)(in_ECX + 0x9b9) - 1);
        puVar7 = (undefined4 *)FUN_0059c790(auStack_60,auStack_54,uVar6);
        uStack_84 = *puVar7;
        uStack_80 = puVar7[1];
        uStack_7c = puVar7[2];
        if (*(int *)(in_ECX + 0x14) == 0) {
          iVar8 = in_ECX + 4;
        }
        else {
          iVar8 = *(int *)(in_ECX + 0x14) + 0x30;
        }
        FUN_00411a00(iVar8);
        fVar11 = (float10)FUN_005696c0(uStack_84,uStack_80,uStack_7c,0,0);
        fVar1 = fStack_70 - (float)fVar11;
        if (fVar1 < 0.0) {
          fVar1 = -fVar1;
        }
        if (((fVar1 < 2.5) &&
            ((cVar2 = FUN_006e8580(uStack_84,uStack_80,uStack_7c,&fStack_88,0,0), cVar2 == '\0' ||
             (fStack_88 < (float)fVar11)))) &&
           (iVar8 = FUN_00556b40((*(byte *)(in_ECX + 0x9b9) - 1) + in_ECX,8,uStack_84,uStack_80,
                                 uStack_7c,0,0,0,0,20000), -1 < iVar8)) {
          iVar8 = thunk_FUN_004018c3(6,3,&uStack_84,1);
          iVar9 = FUN_0061a5a0(0x40);
          iStack_4._0_1_ = 1;
          if (iVar9 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_00632bd0();
          }
          iStack_4._0_1_ = 0;
          iVar9 = FUN_0061a5a0(0x1c);
          iStack_4._0_1_ = 2;
          if (iVar9 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = FUN_00659470((*(byte *)(in_ECX + 0x9b9) - 1) + in_ECX,in_ECX);
          }
          iStack_4._0_1_ = 0;
          FUN_00632d10(uVar10);
          iVar9 = FUN_0061a5a0(0x50);
          iStack_4._0_1_ = 3;
          if (iVar9 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = FUN_00407180(0,8);
            uVar10 = FUN_00460c80(4,uVar10);
          }
          iStack_4 = (uint)iStack_4._1_3_ << 8;
          FUN_00632d10(uVar10);
          FUN_00681af0(uVar6,3,0);
          *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) & 0xfffffffe;
          bVar3 = *(char *)(in_ECX + 0x9b9) - 1;
          *(byte *)(in_ECX + 0x9b9) = bVar3;
          *(undefined1 *)(bVar3 + 0x9ba + in_ECX) = 0xaa;
          FUN_004d4610(*(undefined4 *)(iVar8 + 0x18),0,0x98,0x40800000);
          iStack_4 = 0xffffffff;
          FUN_0059acd0();
          ExceptionList = pvStack_c;
          return 1;
        }
        iStack_4 = 0xffffffff;
        FUN_0059acd0();
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

