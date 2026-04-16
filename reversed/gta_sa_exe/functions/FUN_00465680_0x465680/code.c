/*
 * Decompiled function
 * Entry address: 0x465680
 * Signature: undefined FUN_00465680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00463830 @ 0x463830 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_00450780 @ 0x450780 | (global)
 * CALLEE: FUN_00463a60 @ 0x463a60 | (global)
 * CALLEE: FUN_0044f8c0 @ 0x44f8c0 | (global)
 * CALLEE: FUN_004505e0 @ 0x4505e0 | (global)
 * CALLEE: FUN_00450320 @ 0x450320 | (global)
 * CALLEE: thunk_FUN_015660c0 @ 0x463970 | (global)
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: float[2] | float[2
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_00465680(void)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  float *pfVar7;
  byte bVar8;
  float *pfVar9;
  float10 fVar10;
  undefined4 uVar11;
  char cStack_4a;
  char cStack_49;
  float afStack_48 [2];
  uint uStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  fStack_3c = DAT_00b7cb84;
  uStack_40 = 0;
  pfVar9 = (float *)(in_ECX + 0xc);
  do {
    fVar1 = pfVar9[-3];
    if (-1 < (int)fVar1) {
      if ((*(char *)(((int)fVar1 >> 8) + DAT_00b74494[1]) == SUB41(fVar1,0)) &&
         (iVar4 = ((int)fVar1 >> 8) * 0xa18 + *DAT_00b74494, iVar4 != 0)) {
        if (*(int *)(iVar4 + 0x460) == 0) {
          if (*(int *)(iVar4 + 0x14) == 0) {
            pfVar7 = (float *)(iVar4 + 4);
          }
          else {
            pfVar7 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
          }
          pfVar9[-2] = *pfVar7;
          pfVar9[-1] = pfVar7[1];
          *pfVar9 = pfVar7[2];
          pfVar9[1] = fStack_3c;
        }
        else {
          if ((uint)((int)pfVar9[3] + (int)pfVar9[1]) < (uint)fStack_3c) {
            if (*(int *)(iVar4 + 0x14) == 0) {
              pfVar7 = (float *)(iVar4 + 4);
            }
            else {
              pfVar7 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
            }
            if (pfVar9[2] <=
                SQRT((*pfVar7 - pfVar9[-2]) * (*pfVar7 - pfVar9[-2]) +
                     (pfVar7[1] - pfVar9[-1]) * (pfVar7[1] - pfVar9[-1]) +
                     (pfVar7[2] - *pfVar9) * (pfVar7[2] - *pfVar9))) {
              *(undefined1 *)(pfVar9 + 4) = 0;
            }
            else {
              *(undefined1 *)(pfVar9 + 4) = 1;
            }
            pfVar9[-2] = *pfVar7;
            pfVar9[-1] = pfVar7[1];
            *pfVar9 = pfVar7[2];
            pfVar9[1] = fStack_3c;
          }
          if (*(char *)((int)pfVar9 + 0x11) != '\0') {
            bVar2 = false;
            if ((*(char *)((int)pfVar9 + 0x12) != '\0') && (*(char *)(pfVar9 + 4) != '\0')) {
              bVar2 = true;
            }
            if ((*(char *)((int)pfVar9 + 0x13) != '\0') &&
               (cVar3 = FUN_00463830(iVar4), cVar3 != '\0')) {
              bVar2 = true;
            }
            if (((*(char *)(pfVar9 + 5) != '\0') && ((*(uint *)(iVar4 + 0x40) & 0x100) != 0)) ||
               (bVar2)) {
              uVar11 = *(undefined4 *)
                        (*(int *)((&DAT_00a9b0c8)[*(short *)(iVar4 + 0x22)] + 0x14) + 0x24);
              uStack_38 = uVar11;
              uVar5 = FUN_00534250(auStack_24);
              cVar3 = FUN_00420d40(uVar5,uVar11);
              if (cVar3 == '\0') {
                if (*(char *)((int)pfVar9 + 0x15) < '\0') {
                  puVar6 = (undefined4 *)
                           FUN_00450780(auStack_18,*(undefined4 *)(iVar4 + 0x390),
                                        *(undefined4 *)(iVar4 + 0x394),afStack_48,&cStack_4a);
                  uStack_30 = *puVar6;
                  uStack_2c = puVar6[1];
                  uStack_28 = puVar6[2];
                  if (cStack_4a != '\0') {
                    FUN_00463a60(iVar4,&uStack_30,afStack_48[0]);
                  }
                }
                else {
                  bVar2 = false;
                  if ('\0' < *(char *)((int)pfVar9 + 0x15)) {
                    bVar8 = 0;
                    do {
                      if (bVar2) break;
                      if (*(int *)(iVar4 + 0x14) == 0) {
                        puVar6 = (undefined4 *)(iVar4 + 4);
                      }
                      else {
                        puVar6 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
                      }
                      puVar6 = (undefined4 *)
                               FUN_0044f8c0(auStack_34,*puVar6,puVar6[1],puVar6[2],0,0x497423fe,0,1,
                                            bVar8,0,0,0);
                      uVar11 = *puVar6;
                      puVar6 = (undefined4 *)FUN_004505e0(auStack_c,uVar11,&cStack_49);
                      uStack_30 = *puVar6;
                      uStack_2c = puVar6[1];
                      uStack_28 = puVar6[2];
                      if (cStack_49 == '\0') {
LAB_00465905:
                        bVar8 = bVar8 + 1;
                      }
                      else {
                        fVar10 = (float10)FUN_00450320(uVar11);
                        afStack_48[0] = (float)fVar10;
                        cVar3 = FUN_00463a60(iVar4,&uStack_30,afStack_48[0]);
                        if (cVar3 == '\0') goto LAB_00465905;
                        bVar2 = true;
                      }
                    } while ((int)(uint)bVar8 < (int)*(char *)((int)pfVar9 + 0x15));
                  }
                }
              }
            }
          }
        }
      }
      else {
        thunk_FUN_015660c0(uStack_40);
      }
    }
    uStack_40 = uStack_40 + 1;
    pfVar9 = pfVar9 + 9;
    if (0xf < uStack_40) {
      return;
    }
  } while( true );
}

