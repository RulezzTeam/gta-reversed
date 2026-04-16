/*
 * Decompiled function
 * Entry address: 0x603bf0
 * Signature: undefined FUN_00603bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_004aedf0 @ 0x4aedf0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004aeea0 @ 0x4aeea0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: uint * | uint
 */

void FUN_00603bf0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  void *pvVar4;
  char cVar5;
  float *pfVar6;
  uint *in_ECX;
  int iVar7;
  float fStack_44;
  int iStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pvVar4 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e8b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((char)in_ECX[2] == '\0') {
    ExceptionList = &pvStack_c;
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)(in_ECX + 2) = 1;
    in_ECX[1] = 500;
    if ((char)in_ECX[2] == '\0') {
      ExceptionList = pvVar4;
      return;
    }
  }
  if (*(char *)((int)in_ECX + 9) != '\0') {
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)((int)in_ECX + 9) = 0;
  }
  if (in_ECX[1] + *in_ECX <= DAT_00b7cb84) {
    *in_ECX = DAT_00b7cb84;
    in_ECX[1] = 500;
    *(undefined1 *)(in_ECX + 2) = 1;
    if ((*(char *)(param_1 + 0x484) == '\x02') || ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)) {
      iVar7 = 0;
      iStack_40 = 0;
      fStack_44 = 1e+10;
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar6 = (float *)(param_1 + 4);
      }
      else {
        pfVar6 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      fStack_18 = *pfVar6;
      fStack_14 = pfVar6[1];
      fStack_10 = pfVar6[2];
      if (0 < param_3) {
        do {
          iVar1 = *(int *)(param_2 + iVar7 * 4);
          if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x598) == 5)) &&
              (*(char *)(*(int *)(param_1 + 0x59c) + 0x27) <
               *(char *)(*(int *)(iVar1 + 0x59c) + 0x27))) &&
             ((*(uint *)(iVar1 + 0x46c) & 0x100) == 0)) {
            if (*(int *)(iVar1 + 0x14) == 0) {
              pfVar6 = (float *)(iVar1 + 4);
            }
            else {
              pfVar6 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
            }
            fStack_24 = *pfVar6;
            fStack_3c = fStack_24 - fStack_18;
            fStack_20 = pfVar6[1];
            fStack_1c = pfVar6[2];
            fStack_38 = fStack_20 - fStack_14;
            fStack_34 = fStack_1c - fStack_10;
            fVar3 = fStack_3c * fStack_3c + fStack_38 * fStack_38 + fStack_34 * fStack_34;
            if (fVar3 < 10000.0) {
              if (*(int *)(param_1 + 0x480) != 0) {
                FUN_00602590(9,iVar1);
              }
              if (((fVar3 < fStack_44) &&
                  (iVar2 = *(int *)(param_1 + 0x14),
                  0.0 < fStack_3c * *(float *)(iVar2 + 0x10) +
                        fStack_38 * *(float *)(iVar2 + 0x14) + fStack_34 * *(float *)(iVar2 + 0x18))
                  ) && (cVar5 = FUN_0056a490(&fStack_18,&fStack_24,1,0,0,1,0,0,0), cVar5 != '\0')) {
                fStack_44 = fVar3;
                iStack_40 = iVar1;
              }
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < param_3);
        if (iStack_40 != 0) {
          FUN_004aedf0(iStack_40);
          uStack_4 = 0;
          FUN_004ab420(&fStack_3c,0);
          *in_ECX = DAT_00b7cb84;
          in_ECX[1] = 3000;
          *(undefined1 *)(in_ECX + 2) = 1;
          uStack_4 = 0xffffffff;
          FUN_004aeea0();
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

