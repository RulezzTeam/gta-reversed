/*
 * Decompiled function
 * Entry address: 0x424f80
 * Signature: undefined FUN_00424f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1180 @ 0x6d1180 | (global)
 * CALLEE: FUN_006f4000 @ 0x6f4000 | (global)
 * CALLEE: FUN_00732b20 @ 0x732b20 | (global)
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_0050ae90 @ 0x50ae90 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00448900 @ 0x448900 | (global)
 * CALLEE: FUN_00423ea0 @ 0x423ea0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0049d610 @ 0x49d610 | (global)
 * CALLEE: FUN_0049d420 @ 0x49d420 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424f80(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  byte bVar8;
  float10 fVar9;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  puVar3 = param_1;
  if (*(char *)((int)param_1 + 0x485) != '\0') {
    return;
  }
  if (((*(byte *)((int)param_1 + 0x42b) & 8) != 0) && (param_1[0x107] != 0)) {
    return;
  }
  if ((((*(byte *)(param_1 + 0x10a) & 8) == 0) && (cVar4 = FUN_006d1180(), cVar4 != '\0')) &&
     (cVar4 = FUN_006f4000(param_1), cVar4 == '\0')) {
    if (((*(byte *)((int)param_1 + 0x42a) & 4) != 0) &&
       (iVar5 = FUN_00732b20(param_1[6]), iVar5 == 0)) {
LAB_004251e5:
      FUN_00563280(puVar3);
      (**(code **)*puVar3)(1);
      return;
    }
    pfVar6 = (float *)FUN_0056e250(DAT_00b7cd74);
    fStack_18 = *pfVar6;
    fStack_14 = pfVar6[1];
    fStack_10 = pfVar6[2];
    iVar5 = param_1[5];
    pfVar6 = (float *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      pfVar6 = (float *)(param_1 + 1);
    }
    fVar1 = *pfVar6 - fStack_18;
    if (iVar5 == 0) {
      puVar7 = param_1 + 1;
    }
    else {
      puVar7 = (undefined4 *)(iVar5 + 0x30);
    }
    fVar2 = (float)puVar7[1] - fStack_14;
    cVar4 = FUN_00534540();
    if (((((cVar4 == '\0') && (iVar5 = (uint)DAT_00b6f081 * 0x238, (&DAT_00b6f1a4)[iVar5] == '\0'))
         && (((&DAT_00b6f1a5)[iVar5] == '\0' &&
             ((((((&DAT_00b6f1a3)[iVar5] == '\0' && (iVar5 = FUN_0050ae90(), iVar5 != 0)) &&
                (*(char *)(param_1 + 0x129) != '\x03')) &&
               ((*(short *)((int)param_1 + 0x22) != 0x1a0 &&
                (*(short *)((int)param_1 + 0x22) != 0x197)))) &&
              ((*(byte *)(param_1 + 0x10a) & 1) == 0)))))) &&
        (((*(byte *)((int)param_1 + 0x42b) & 2) == 0 && ((uint)param_1[0x134] <= DAT_00b7cb84)))) &&
       ((*(byte *)(param_1 + 0x10b) & 0x40) == 0)) {
      param_1 = (undefined4 *)0x42340000;
    }
    else {
      param_1 = (undefined4 *)(_DAT_00b6f11c * 170.0);
    }
    if (DAT_00b6f9b4 < -0.9) {
      param_1 = (undefined4 *)0x428c0000;
    }
    fVar9 = (float10)FUN_00420800((float)(int)*(short *)((int)puVar3 + 0x4a6),0x432a0000);
    if ((fVar9 * (float10)(float)param_1 * (float10)0.005882353 <
         (float10)SQRT(fVar1 * fVar1 + fVar2 * fVar2)) && (*(char *)((int)puVar3 + 0x3ba) != ';')) {
      if (puVar3[5] == 0) {
        puVar7 = puVar3 + 1;
      }
      else {
        puVar7 = (undefined4 *)(puVar3[5] + 0x30);
      }
      uStack_24 = *puVar7;
      uStack_20 = puVar7[1];
      uStack_1c = puVar7[2];
      cVar4 = FUN_00448900(&uStack_24);
      if (cVar4 == '\0') {
        cVar4 = FUN_00423ea0(puVar3);
        if (cVar4 != '\0') {
          *(undefined1 *)(puVar3 + 0x2e) = 10;
          return;
        }
        cVar4 = FUN_00534540();
        if (cVar4 != '\0') {
          *(byte *)((int)puVar3 + 0x42a) = *(byte *)((int)puVar3 + 0x42a) | 4;
          return;
        }
        goto LAB_00425220;
      }
    }
    bVar8 = *(byte *)((int)puVar3 + 0x36) >> 3;
    if (bVar8 == 2) {
      fVar1 = *(float *)(puVar3[5] + 0x28);
      if (*(float *)(puVar3[5] + 0x28) < 0.0) {
        fVar1 = -fVar1;
      }
      if (fVar1 < 0.74) goto LAB_004251e5;
    }
    if ((((bVar8 == 3) || (bVar8 == 5)) && ((puVar3[0x165] == 4 || (puVar3[0x165] == 3)))) &&
       (((uint)puVar3[7] >> 4 & 1) != 0)) {
LAB_00425220:
      FUN_00563280(puVar3);
      (**(code **)*puVar3)(1);
      return;
    }
  }
  if ((((puVar3[0x165] != 3) && (puVar3[0x165] != 4)) && (*(char *)((int)puVar3 + 0x3bb) != '\f'))
     && ((((bVar8 = *(byte *)((int)puVar3 + 0x36) >> 3, bVar8 == 2 ||
           ((bVar8 == 3 &&
            ((*(char *)((int)puVar3 + 0x3b9) == '\0' || (*(char *)((int)puVar3 + 0x3b9) == '\x04')))
            ))) && (5000 < DAT_00b7cb84 - puVar3[0xec])) &&
         (((puVar3[0x134] == 0 && (DAT_00b7cb84 != 0)) && (cVar4 = FUN_00534540(), cVar4 == '\0'))))
        )) {
    if (puVar3[5] == 0) {
      puVar7 = puVar3 + 1;
    }
    else {
      puVar7 = (undefined4 *)(puVar3[5] + 0x30);
    }
    pfVar6 = (float *)FUN_0040fe60(auStack_c,puVar7,&fStack_18);
    if ((((22.0 < SQRT(pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6)) &&
         (cVar4 = FUN_00423ea0(puVar3), cVar4 == '\0')) && ((*(byte *)(puVar3 + 0x10a) & 8) == 0))
       && (((cVar4 = FUN_006d1180(), cVar4 != '\0' &&
            (cVar4 = FUN_0049d610(puVar3,1), cVar4 == '\0')) &&
           (cVar4 = FUN_0049d420(puVar3), cVar4 == '\0')))) {
      if (puVar3[5] == 0) {
        puVar7 = puVar3 + 1;
      }
      else {
        puVar7 = (undefined4 *)(puVar3[5] + 0x30);
      }
      uStack_24 = *puVar7;
      uStack_20 = puVar7[1];
      uStack_1c = puVar7[2];
      cVar4 = FUN_00448900(&uStack_24);
      if (cVar4 == '\0') goto LAB_0042541d;
    }
  }
  if ((*(byte *)((int)puVar3 + 0x36) & 0xf8) != 0x28) {
    return;
  }
  if (puVar3[0x136] == 0) {
    return;
  }
  if (DAT_00b7cb84 <= puVar3[0x136] + 60000) {
    return;
  }
  if (DAT_00b7cb84 <= (uint)puVar3[0x134]) {
    return;
  }
  cVar4 = FUN_00534540();
  if (cVar4 != '\0') {
    return;
  }
  iVar5 = puVar3[5];
  puVar7 = (undefined4 *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    puVar7 = puVar3 + 1;
  }
  FUN_0040fe60(auStack_c,puVar7,&fStack_18);
  fVar9 = (float10)FUN_00406da0();
  if (fVar9 <= (float10)42.25) {
    return;
  }
  puVar7 = (undefined4 *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    puVar7 = puVar3 + 1;
  }
  uStack_24 = *puVar7;
  uStack_20 = puVar7[1];
  uStack_1c = puVar7[2];
  cVar4 = FUN_00448900(&uStack_24);
  if (cVar4 != '\0') {
    return;
  }
LAB_0042541d:
  FUN_00563280(puVar3);
  (**(code **)*puVar3)(1);
  return;
}

