/*
 * Decompiled function
 * Entry address: 0x6b5fb0
 * Signature: undefined FUN_006b5fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c3ef0 @ 0x6c3ef0 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0060a8d0 @ 0x60a8d0 | (global)
 * CALLEE: FUN_004afcf0 @ 0x4afcf0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004afe70 @ 0x4afe70 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: uint * | uint
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

void FUN_006b5fb0(void)

{
  uint *puVar1;
  float fVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_8c [56];
  undefined1 auStack_54 [10];
  undefined1 uStack_4a;
  undefined1 auStack_48 [60];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084821f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar3 = FUN_006c3ef0(in_ECX,*(undefined4 *)(in_ECX + 0xa0),&uStack_ac,&uStack_b8);
  if (cVar3 == '\0') {
    *(byte *)(in_ECX + 0x42b) = *(byte *)(in_ECX + 0x42b) & 0xbf;
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xf7fffeff;
  }
  else {
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x8000000;
    FUN_005429f0(uStack_b8,uStack_b4,fStack_b0);
    FUN_00542a50(uStack_b8,uStack_b4,fStack_b0,uStack_ac,uStack_a8,uStack_a4);
    fVar2 = DAT_00b7cb5c;
    if (DAT_00b7cb5c < 0.01) {
      fVar2 = 0.01;
    }
    fStack_c0 = fStack_b0 / (fVar2 * *(float *)(in_ECX + 0x8c) * 0.008);
    fVar2 = *(float *)(in_ECX + 0x8c) * 0.008;
    if (*(float *)(in_ECX + 0xa0) < fVar2) {
      fStack_c0 = (fVar2 / *(float *)(in_ECX + 0xa0)) * fStack_c0 * 1.05;
    }
    if ((*(byte *)(in_ECX + 0x40) & 1) != 0) {
      fStack_c0 = fStack_c0 * 1.5;
    }
    fVar6 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x44) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x44));
    *(float *)(in_ECX + 0x48) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x48));
    *(float *)(in_ECX + 0x4c) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x4c));
    *(float *)(in_ECX + 0x50) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x50));
    *(float *)(in_ECX + 0x54) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x54));
    *(float *)(in_ECX + 0x58) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x58));
    if ((0.8 < fStack_c0) ||
       ((0.4 < fStack_c0 &&
        ((((*(float *)(in_ECX + 0x710) == 1.0 || (*(float *)(in_ECX + 0x714) == 1.0)) ||
          (*(float *)(in_ECX + 0x718) == 1.0)) || (*(float *)(in_ECX + 0x71c) == 1.0)))))) {
      *(byte *)(in_ECX + 0x42b) = *(byte *)(in_ECX + 0x42b) | 0x40;
      *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x100;
      if (*(float *)(in_ECX + 0x4c) < -0.1) {
        *(undefined4 *)(in_ECX + 0x4c) = 0xbdcccccd;
      }
      iVar4 = 0;
      if (*(int *)(in_ECX + 0x460) == 0) {
        *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xef;
      }
      else {
        puVar1 = (uint *)(*(int *)(in_ECX + 0x460) + 0x40);
        *puVar1 = *puVar1 | 0x8000000;
        cVar3 = FUN_005df8f0();
        if ((cVar3 != '\0') || ((*(byte *)(in_ECX + 0x614) & 4) == 0)) {
          cVar3 = FUN_005df8f0();
          if (cVar3 != '\0') {
            FUN_0060a8d0(1,0x3f800000);
          }
          if (((*(float *)(in_ECX + 0x710) < 1.0) || (*(float *)(in_ECX + 0x714) < 1.0)) ||
             ((*(float *)(in_ECX + 0x718) < 1.0 || (*(float *)(in_ECX + 0x71c) < 1.0)))) {
            cVar3 = FUN_005df8f0();
            if (cVar3 == '\0') {
              FUN_004ad3f0(in_ECX,DAT_00b7cb5c,0x35,3,0);
              uStack_4 = 0;
              FUN_004ad830();
              uStack_4 = CONCAT31(uStack_4._1_3_,1);
              cVar3 = FUN_004b35a0(*(undefined4 *)(in_ECX + 0x460));
              if (cVar3 == '\0') {
                uStack_4a = 1;
              }
              else {
                FUN_004b5ac0(*(undefined4 *)(in_ECX + 0x460),auStack_54,1);
              }
              FUN_004ab420(auStack_8c,0);
              uStack_4 = uStack_4 & 0xffffff00;
              FUN_004ad960();
              uStack_4 = 0xffffffff;
              FUN_004ad420();
            }
          }
          else {
            FUN_004afcf0();
            uStack_4 = 2;
            FUN_004ab420(auStack_8c,0);
            *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xef;
            uStack_4 = 0xffffffff;
            FUN_004afe70();
          }
        }
      }
      if (*(char *)(in_ECX + 0x488) != '\0') {
        piVar5 = (int *)(in_ECX + 0x464);
        do {
          if (*piVar5 != 0) {
            puVar1 = (uint *)(*piVar5 + 0x40);
            *puVar1 = *puVar1 | 0x8000000;
            cVar3 = FUN_005df8f0();
            if (cVar3 != '\0') {
              FUN_0060a8d0(1,0x3f800000);
            }
            cVar3 = FUN_005df8f0();
            if ((cVar3 != '\0') || ((*(byte *)(in_ECX + 0x614) & 4) == 0)) {
              if ((*(float *)(in_ECX + 0x710) < 1.0) ||
                 (((*(float *)(in_ECX + 0x714) < 1.0 || (*(float *)(in_ECX + 0x718) < 1.0)) ||
                  (*(float *)(in_ECX + 0x71c) < 1.0)))) {
                cVar3 = FUN_005df8f0();
                if (cVar3 == '\0') {
                  FUN_004ad3f0(in_ECX,DAT_00b7cb5c,0x35,3,0);
                  uStack_4 = 3;
                  FUN_004ad830();
                  uStack_4 = CONCAT31(uStack_4._1_3_,4);
                  cVar3 = FUN_004b35a0(*piVar5);
                  if (cVar3 == '\0') {
                    uStack_4a = 1;
                  }
                  else {
                    FUN_004b5ac0(*piVar5,auStack_54,1);
                  }
                  FUN_004ab420(auStack_8c,0);
                  uStack_4 = CONCAT31(uStack_4._1_3_,3);
                  FUN_004ad960();
                  uStack_4 = 0xffffffff;
                  FUN_004ad420();
                }
              }
              else {
                FUN_004afcf0();
                uStack_4 = 5;
                FUN_004ab420(auStack_48,0);
                uStack_4 = 0xffffffff;
                FUN_004afe70();
              }
            }
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < (int)(uint)*(byte *)(in_ECX + 0x488));
      }
    }
    else {
      *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffffeff;
      *(byte *)(in_ECX + 0x42b) = *(byte *)(in_ECX + 0x42b) & 0xbf;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

