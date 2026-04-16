/*
 * Decompiled function
 * Entry address: 0x6fb630
 * Signature: undefined FUN_006fb630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040a196 @ 0x70cfb0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0070e4a0 @ 0x70e4a0 | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc3e00c | DAT_00c3e00c | read | type:— | value:../../data/globals/DAT_00c3e00c/code.c | xrefs:../../data/globals/DAT_00c3e00c/references.md
 */

void FUN_006fb630(void)

{
  float fVar1;
  char cVar2;
  short sVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStack_68 [4];
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [8];
  float fStack_24;
  
  if (DAT_00c81308 < 0.0 != (DAT_00c81308 == 0.0)) {
    pbVar4 = &DAT_00c3e08e;
    do {
      *pbVar4 = *pbVar4 & 0xfb;
      pbVar4 = pbVar4 + 0x3c;
    } while ((int)pbVar4 < 0xc3ef8e);
    return;
  }
  thunk_FUN_0040a196();
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,2);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c3e00c);
  iVar7 = 0;
  pcVar8 = &DAT_00c3e088;
  do {
    if ((*(int *)(pcVar8 + -0x24) != 0) &&
       (((*pcVar8 != '\0' || (pcVar8[-1] != '\0')) && (pcVar8[3] != '\0')))) {
      iVar6 = *(int *)(pcVar8 + 8);
      if (iVar6 == 0) {
        uStack_5c = *(undefined4 *)(pcVar8 + -0x30);
        uStack_58 = *(undefined4 *)(pcVar8 + -0x2c);
        fStack_54 = *(float *)(pcVar8 + -0x28);
      }
      else {
        if (*(int *)(iVar6 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar6 + 0x14));
        }
        puVar5 = (undefined4 *)FUN_0059c890(auStack_38,*(undefined4 *)(iVar6 + 0x14),pcVar8 + -0x30)
        ;
        uStack_5c = *puVar5;
        uStack_58 = puVar5[1];
        fStack_54 = (float)puVar5[2];
      }
      if ((pcVar8[6] & 4U) == 0) {
        cVar2 = FUN_005674e0(&uStack_5c,0xc47a0000,auStack_2c,auStack_68,1,0,0,0,1,0,0);
        if (cVar2 != '\0') {
          pcVar8[6] = pcVar8[6] | 4;
          goto LAB_006fb7d1;
        }
      }
      else if (((DAT_00b7cb4c + iVar7 & 0xfU) == 0) &&
              (cVar2 = FUN_005674e0(&uStack_5c,0xc47a0000,auStack_2c,auStack_68,1,0,0,0,1,0,0),
              cVar2 != '\0')) {
LAB_006fb7d1:
        *(float *)(pcVar8 + -0xc) = fStack_54 - fStack_24;
      }
      if (((pcVar8[6] & 4U) != 0) && (fVar1 = *(float *)(pcVar8 + -0xc), fVar1 < 20.0)) {
        if (DAT_00b6f03c == 0) {
          puVar5 = &DAT_00b6f02c;
        }
        else {
          puVar5 = (undefined4 *)(DAT_00b6f03c + 0x30);
        }
        if (fStack_54 - fVar1 < (float)puVar5[2] != (fStack_54 - fVar1 == (float)puVar5[2])) {
          fStack_3c = fStack_54 - (fVar1 + fVar1);
          uStack_44 = uStack_5c;
          uStack_40 = uStack_58;
          cVar2 = FUN_0070ce30(&uStack_44,&uStack_50,&fStack_60,&fStack_64,1,1);
          if (cVar2 != '\0') {
            fVar1 = *(float *)(pcVar8 + -0x14) * 0.75;
            if (55.0 < fVar1) {
              fVar1 = 55.0;
            }
            if (fStack_48 < fVar1) {
              sVar3 = FUN_00821b40();
              iVar6 = (int)sVar3;
              FUN_0070e4a0(uStack_50,uStack_4c,*(undefined4 *)(DAT_00c97b24 + 0x18),
                           fStack_60 * *(float *)(pcVar8 + -0x1c) * 0.75,
                           fStack_64 * *(float *)(pcVar8 + -0x1c) +
                           fStack_64 * *(float *)(pcVar8 + -0x1c),
                           (int)((uint)(byte)pcVar8[-4] * iVar6) >> 8,
                           (int)((uint)(byte)pcVar8[-3] * iVar6) >> 8,
                           (int)((uint)(byte)pcVar8[-2] * iVar6) >> 8,0x80,
                           1.0 / *(float *)(DAT_00c1703c + 0x80),0xff);
            }
          }
        }
      }
    }
    pcVar8 = pcVar8 + 0x3c;
    iVar7 = iVar7 + 1;
    if (0xc3ef87 < (int)pcVar8) {
      FUN_0070cf20();
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
      (**(code **)(DAT_00c97b24 + 0x20))(8,1);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
      return;
    }
  } while( true );
}

