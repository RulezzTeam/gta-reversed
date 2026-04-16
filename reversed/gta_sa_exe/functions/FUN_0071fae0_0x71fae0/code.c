/*
 * Decompiled function
 * Entry address: 0x71fae0
 * Signature: undefined FUN_0071fae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534290 @ 0x534290 | (global)
 * CALLEE: FUN_0071da00 @ 0x71da00 | (global)
 * CALLEE: FUN_0071e580 @ 0x71e580 | (global)
 * CALLEE: FUN_0071fa40 @ 0x71fa40 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0071dab0 @ 0x71dab0 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined * | undefined
 */

undefined4 FUN_0071fae0(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined *puVar8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_90;
  int iStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  FUN_00534290(&uStack_84);
  if ((DAT_00c73cc0 != 0) &&
     (cVar5 = FUN_0071da00(&uStack_84,&uStack_78,&fStack_90,&fStack_a0), cVar5 != '\0')) {
    fVar3 = fStack_a0;
    if (fStack_a0 < fStack_90) {
      fVar3 = fStack_90;
    }
    fStack_a0 = 0.0;
    fStack_88 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0x24) *
                fVar3 * 0.9;
    if (0 < DAT_00c73cc0) {
      puVar8 = &DAT_00c78610;
      do {
        uVar7 = uStack_74;
        iStack_8c = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
        iVar1 = *(int *)(iStack_8c + 0x14);
        fStack_90 = (float)(int)*(short *)(puVar8 + 0x78);
        if ((float)(int)fStack_90 < fStack_70 - *(float *)(iVar1 + 0x24)) {
          cVar5 = FUN_0071e580(uStack_78,uStack_74,fStack_88);
          if ((cVar5 != '\0') &&
             (cVar5 = FUN_0071fa40(uStack_84,uStack_80,uStack_7c,*(undefined4 *)(iVar1 + 0x24)),
             cVar5 != '\0')) {
            return 1;
          }
          cVar5 = FUN_0071e580(uStack_78,uVar7,0);
          if (cVar5 != '\0') {
            uVar7 = *(undefined4 *)(iStack_8c + 0x14);
            bVar4 = false;
            if (*(int *)(in_ECX + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
            }
            FUN_0059c890(&uStack_ac,*(undefined4 *)(in_ECX + 0x14),uVar7);
            cVar5 = FUN_0071dab0(&uStack_ac,&uStack_9c);
            if (((cVar5 == '\0') || (cVar5 = FUN_0071e580(uStack_9c,uStack_98,0), cVar5 == '\0')) ||
               (cVar5 = FUN_0071fa40(uStack_ac,uStack_a8,uStack_a4,0), cVar5 == '\0')) {
              bVar4 = true;
            }
            iVar1 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
            if (*(int *)(in_ECX + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
            }
            puVar6 = (undefined4 *)
                     FUN_0059c890(auStack_3c,*(undefined4 *)(in_ECX + 0x14),iVar1 + 0xc);
            uStack_ac = *puVar6;
            uStack_a8 = puVar6[1];
            uStack_a4 = puVar6[2];
            if (((bVar4) || (cVar5 = FUN_0071dab0(&uStack_ac,&uStack_9c), cVar5 == '\0')) ||
               (cVar5 = FUN_0071e580(uStack_9c,uStack_98,0), cVar5 == '\0')) {
LAB_0071fd41:
              bVar4 = true;
            }
            else {
              cVar5 = FUN_0071fa40(uStack_ac,uStack_a8,uStack_a4,0);
              bVar4 = false;
              if (cVar5 == '\0') goto LAB_0071fd41;
            }
            puVar6 = *(undefined4 **)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
            uStack_64 = puVar6[5];
            uStack_68 = puVar6[4];
            uStack_6c = *puVar6;
            if (*(int *)(in_ECX + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
            }
            puVar6 = (undefined4 *)
                     FUN_0059c890(auStack_18,*(undefined4 *)(in_ECX + 0x14),&uStack_6c);
            uStack_ac = *puVar6;
            uStack_a8 = puVar6[1];
            uStack_a4 = puVar6[2];
            if (((bVar4) || (cVar5 = FUN_0071dab0(&uStack_ac,&uStack_9c), cVar5 == '\0')) ||
               (cVar5 = FUN_0071e580(uStack_9c,uStack_98,0), cVar5 == '\0')) {
LAB_0071fe03:
              bVar4 = true;
            }
            else {
              cVar5 = FUN_0071fa40(uStack_ac,uStack_a8,uStack_a4,0);
              bVar4 = false;
              if (cVar5 == '\0') goto LAB_0071fe03;
            }
            iVar1 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
            uStack_4c = *(undefined4 *)(iVar1 + 8);
            uStack_50 = *(undefined4 *)(iVar1 + 4);
            uStack_54 = *(undefined4 *)(iVar1 + 0xc);
            if (*(int *)(in_ECX + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
            }
            puVar6 = (undefined4 *)
                     FUN_0059c890(auStack_30,*(undefined4 *)(in_ECX + 0x14),&uStack_54);
            uStack_ac = *puVar6;
            uStack_a8 = puVar6[1];
            uStack_a4 = puVar6[2];
            if ((((!bVar4) && (cVar5 = FUN_0071dab0(&uStack_ac,&uStack_9c), cVar5 != '\0')) &&
                (cVar5 = FUN_0071e580(uStack_9c,uStack_98,0), cVar5 != '\0')) &&
               (cVar5 = FUN_0071fa40(uStack_ac,uStack_a8,uStack_a4,0), cVar5 != '\0')) {
              pfVar2 = *(float **)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
              if ((pfVar2[3] - *pfVar2 <= 60.0) && (pfVar2[4] - pfVar2[1] <= 60.0)) {
                return 1;
              }
              if (pfVar2[5] - pfVar2[2] <= 30.0) {
                return 1;
              }
              puVar6 = *(undefined4 **)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
              uStack_58 = puVar6[5];
              uStack_60 = *puVar6;
              uStack_5c = puVar6[1];
              uVar7 = FUN_00411990(&uStack_60);
              puVar6 = (undefined4 *)FUN_0059c890(auStack_24,uVar7);
              uStack_ac = *puVar6;
              uStack_a8 = puVar6[1];
              uStack_a4 = puVar6[2];
              cVar5 = FUN_0071dab0(&uStack_ac,&uStack_9c);
              if (((cVar5 == '\0') || (cVar5 = FUN_0071e580(uStack_9c,uStack_98,0), cVar5 == '\0'))
                 || (cVar5 = FUN_0071fa40(uStack_ac,uStack_a8,uStack_a4,0), cVar5 == '\0')) {
                bVar4 = true;
              }
              iVar1 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
              uStack_48 = *(undefined4 *)(iVar1 + 0xc);
              uStack_40 = *(undefined4 *)(iVar1 + 0x14);
              uStack_44 = *(undefined4 *)(iVar1 + 4);
              uVar7 = FUN_00411990(&uStack_48);
              puVar6 = (undefined4 *)FUN_0059c890(auStack_c,uVar7);
              uStack_ac = *puVar6;
              uStack_a8 = puVar6[1];
              uStack_a4 = puVar6[2];
              if ((((!bVar4) && (cVar5 = FUN_0071dab0(&uStack_ac,&uStack_9c), cVar5 != '\0')) &&
                  (cVar5 = FUN_0071e580(uStack_9c,uStack_98,0), cVar5 != '\0')) &&
                 (cVar5 = FUN_0071fa40(uStack_ac,uStack_a8,uStack_a4,0), cVar5 != '\0')) {
                return 1;
              }
            }
          }
        }
        fStack_a0 = (float)((int)fStack_a0 + 1);
        puVar8 = puVar8 + 0xac;
      } while ((int)fStack_a0 < DAT_00c73cc0);
    }
  }
  return 0;
}

