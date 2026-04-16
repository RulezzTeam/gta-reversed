/*
 * Decompiled function
 * Entry address: 0x6a9d70
 * Signature: undefined FUN_006a9d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_006d1e60 @ 0x6d1e60 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_006f4540 @ 0x6f4540 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_006f4040 @ 0x6f4040 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * CALLEE: FUN_004f7580 @ 0x4f7580 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float[4] | float[4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a9d70(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int in_ECX;
  float10 fVar9;
  float afStack_fc [4];
  float fStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float afStack_d8 [15];
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [60];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848093;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  bVar2 = FUN_006c2230(param_2);
  iVar4 = *(int *)(in_ECX + 0x648 + param_1 * 4);
  if ((iVar4 != 0) &&
     (((bVar2 == 1 || (bVar2 == 3)) ||
      (((bVar2 < 3 && ((100.0 < *(float *)(in_ECX + 0xd8) && (0 < param_2)))) &&
       ((*(byte *)(in_ECX + 0x36) >> 3 == 0 || (*(byte *)(in_ECX + 0x36) >> 3 == 3)))))))) {
    FUN_0059c050(iVar4 + 0x10,0);
    uStack_4 = 0;
    uStack_e4 = uStack_24;
    uStack_e0 = uStack_20;
    uStack_dc = uStack_1c;
    if ((bVar2 == 0) || (bVar2 == 2)) {
      cVar3 = FUN_006d1e60();
      if (cVar3 != '\0') {
        FUN_0059c790(afStack_fc + 3,*(undefined4 *)(in_ECX + 0x14),&uStack_e4);
        cVar3 = FUN_006f4540(in_ECX,in_ECX + 0x8b4,in_ECX + 0x8c0,afStack_fc + 3);
        if (cVar3 != '\0') {
          bVar2 = bVar2 + 1;
          FUN_006c21c0(param_2,bVar2);
        }
      }
    }
    if ((bVar2 == 1) || (bVar2 == 3)) {
      FUN_0059c050(*(int *)(in_ECX + 0x648 + param_1 * 4) + 0x10,0);
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      afStack_fc[3] = fStack_9c;
      fStack_ec = fStack_98;
      fStack_e8 = fStack_94;
      afStack_fc[0] = 0.0;
      afStack_fc[1] = 0.0;
      afStack_fc[2] = 0.0;
      if ((param_2 == 0) && ((*(byte *)(in_ECX + 0x5c0) & 0xf) == 1)) {
        iVar4 = *(int *)(in_ECX + 0x14);
        fVar9 = (float10)fsin((float10)*(float *)(in_ECX + 0x5c4));
        fVar9 = (fVar9 + (float10)0.1) * (float10)_DAT_008d31cc;
        *(float *)(in_ECX + 0x5cc) =
             (float)(fVar9 * (float10)*(float *)(iVar4 + 0x10) * (float10)*(float *)(in_ECX + 0x44)
                     + fVar9 * (float10)*(float *)(iVar4 + 0x18) *
                       (float10)*(float *)(in_ECX + 0x4c) +
                       fVar9 * (float10)*(float *)(iVar4 + 0x14) *
                       (float10)*(float *)(in_ECX + 0x48) + (float10)*(float *)(in_ECX + 0x5cc));
      }
      FUN_0059c790(auStack_78,*(undefined4 *)(in_ECX + 0x14),afStack_fc + 3);
      cVar3 = FUN_006f4040();
      if (cVar3 != '\0') {
        FUN_006c21c0(param_2,bVar2 - 1);
        FUN_004f6420(param_2 + 0x54,0);
      }
      afStack_fc[*(byte *)(in_ECX + 0x5c2 + param_2 * 0x18)] =
           *(float *)(in_ECX + 0x5c4 + param_2 * 0x18);
      FUN_0059b120(afStack_fc[0],afStack_fc[1],afStack_fc[2]);
      fStack_9c = fStack_9c + afStack_fc[3];
      fStack_98 = fStack_98 + fStack_ec;
      fStack_94 = fStack_94 + fStack_e8;
      FUN_0059bbb0();
      if ((param_2 == 0) && (*(char *)(in_ECX + 0x5c3) == '\x01')) {
        iVar4 = *(int *)(in_ECX + 0x14);
        pfVar7 = (float *)(in_ECX + 0x44);
        if (0.4 < *pfVar7 * *(float *)(iVar4 + 0x10) +
                  *(float *)(in_ECX + 0x48) * *(float *)(iVar4 + 0x14) +
                  *(float *)(in_ECX + 0x4c) * *(float *)(iVar4 + 0x18)) {
          iVar4 = FUN_006a8580(0x10,2);
          FUN_004f7580(0x5d,iVar4);
          FUN_006d2700(*(undefined4 *)(in_ECX + 0x688),0);
          FUN_006c21c0(0,4);
          if (iVar4 != 0) {
            uVar5 = _rand();
            iVar1 = *(int *)(in_ECX + 0x14);
            if ((uVar5 & 1) == 0) {
              uVar6 = FUN_0040fe90(afStack_d8,0x3f000000,iVar1 + 0x20);
              uVar6 = FUN_0040fe90(auStack_60,0x3dcccccd,iVar1,uVar6);
              uVar6 = FUN_0040fe90(auStack_6c,0x3ecccccd,pfVar7,uVar6);
              uVar6 = FUN_0040fe60(auStack_84,uVar6);
              pfVar7 = afStack_fc;
            }
            else {
              uVar6 = FUN_0040fe90(afStack_fc,0x3f000000,iVar1 + 0x20);
              uVar6 = FUN_0040fe90(auStack_84,0x3dcccccd,iVar1,uVar6);
              uVar6 = FUN_0040fe90(auStack_6c,0x3ecccccd,pfVar7,uVar6);
              uVar6 = FUN_0040fe30(auStack_60,uVar6);
              pfVar7 = afStack_d8;
            }
            puVar8 = (undefined4 *)FUN_0040fe30(pfVar7,uVar6);
            *(undefined4 *)(iVar4 + 0x44) = *puVar8;
            *(undefined4 *)(iVar4 + 0x48) = puVar8[1];
            *(undefined4 *)(iVar4 + 0x4c) = puVar8[2];
            iVar4 = *(int *)(in_ECX + 0x14);
            puVar8 = (undefined4 *)FUN_0040fe90(afStack_d8,0x41200000,iVar4 + 0x20);
            FUN_00542a50(*puVar8,puVar8[1],puVar8[2],*(undefined4 *)(iVar4 + 0x10),
                         *(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
          }
        }
      }
      uStack_4 = uStack_4 & 0xffffff00;
      FUN_0059acd0();
    }
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

