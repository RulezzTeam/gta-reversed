/*
 * Decompiled function
 * Entry address: 0x60e537
 * Signature: undefined FUN_0060e537(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_0060b550 @ 0x60b550 | (global)
 * CALLEE: FUN_00609f80 @ 0x609f80 | (global)
 * CALLEE: FUN_0073b380 @ 0x73b380 | (global)
 * CALLEE: FUN_0060d1c0 @ 0x60d1c0 | (global)
 * CALLEE: FUN_0059f320 @ 0x59f320 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004b0700 @ 0x4b0700 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b07b0 @ 0x4b07b0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: float10 | float10
 */

uint FUN_0060e537(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  int iStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [20];
  undefined1 auStack_1c [24];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uVar8 = *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  ExceptionList = &pvStack_4;
  uVar2 = FUN_005e6580();
  iVar3 = FUN_00743c60(uVar8,uVar2);
  fStack_3c = *(float *)(iVar3 + 4);
  iStack_44 = 0;
  uStack_38 = 0xc61c4000;
  FUN_0053cc70(*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x10),
               *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x14));
  fVar14 = DAT_00b6f9ac;
  fVar15 = DAT_00b6f9b0;
  if (param_3 != 0) {
    iVar3 = *(int *)(param_3 + 0x14);
    if (iVar3 == 0) {
      iVar10 = param_3 + 4;
    }
    else {
      iVar10 = iVar3 + 0x30;
    }
    puVar11 = (undefined4 *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      puVar11 = &DAT_00b6f02c;
    }
    if (iVar3 == 0) {
      pfVar9 = (float *)(param_3 + 4);
    }
    else {
      pfVar9 = (float *)(iVar3 + 0x30);
    }
    pfVar4 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar4 = (float *)&DAT_00b6f02c;
    }
    fVar14 = *pfVar9 - *pfVar4;
    fVar15 = *(float *)(iVar10 + 4) - (float)puVar11[1];
  }
  fVar13 = (float10)FUN_0053cc70(fVar14,fVar15);
  piVar7 = DAT_00b74490;
  fStack_40 = (float)fVar13;
  iVar3 = DAT_00b74490[2];
  iVar10 = param_3;
  if (iVar3 != 0) {
    piStack_34 = (int *)(iVar3 * 0x7c4);
    do {
      iVar10 = iVar3 + -1;
      iVar3 = iVar3 + -1;
      piStack_34 = (int *)((int)piStack_34 + -0x7c4);
      if (*(char *)(iVar10 + piVar7[1]) < '\0') {
        iVar10 = 0;
      }
      else {
        iVar10 = *piVar7 + (int)piStack_34;
        if (((((((iVar10 != 0) && (iVar10 != in_ECX)) && (iVar10 != param_3)) &&
              ((*(int *)(iVar10 + 0x530) != 0x36 && (*(int *)(iVar10 + 0x530) != 0x37)))) &&
             (((*(uint *)(iVar10 + 0x46c) & 0x100) == 0 ||
              ((iVar5 = *(int *)(iVar10 + 0x58c), iVar5 != 0 &&
               ((*(int *)(iVar5 + 0x590) == 9 || ((*(byte *)(iVar5 + 0x42d) & 4) != 0)))))))) &&
            ((*(uint *)(iVar10 + 0x470) & 0x10000000) == 0)) &&
           ((cVar1 = FUN_005f7f40(iVar10), cVar1 == '\0' &&
            ((((*(int *)(iVar10 + 0x598) != 0 && (*(int *)(iVar10 + 0x598) != 1)) ||
              (DAT_0096a8b2 == '\0')) && (cVar1 = FUN_0060b550(), cVar1 == '\0')))))) {
          if (*(int *)(iVar10 + 0x14) == 0) {
            puVar11 = (undefined4 *)(iVar10 + 4);
          }
          else {
            puVar11 = (undefined4 *)(*(int *)(iVar10 + 0x14) + 0x30);
          }
          cVar1 = FUN_00609f80(*puVar11,puVar11[1],puVar11[2],
                               *(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX,1);
          if (cVar1 != '\0') {
            fVar14 = fStack_40;
            uVar8 = param_4;
            fVar13 = (float10)FUN_0073b380(iVar10);
            FUN_0060d1c0(iVar10,&iStack_44,&uStack_38,(float)(fVar13 * (float10)fStack_3c),fVar14,
                         uVar8);
          }
        }
      }
    } while (iVar3 != 0);
  }
  iVar3 = DAT_00b7449c[2];
  piStack_34 = DAT_00b7449c;
  if (iVar3 != 0) {
    iVar5 = iVar3 * 0x19c;
    piVar7 = DAT_00b7449c;
    do {
      iVar3 = iVar3 + -1;
      iVar5 = iVar5 + -0x19c;
      if ((((*(byte *)(iVar3 + piVar7[1]) & 0x80) == 0) && (iVar12 = *piVar7 + iVar5, iVar12 != 0))
         && ((cVar1 = FUN_0059f320(), piVar7 = piStack_34, cVar1 != '\0' &&
             (((*(byte *)(iVar12 + 0x140) & 0x40) == 0 && (*(int *)(iVar12 + 0x18) != 0)))))) {
        if (*(int *)(iVar12 + 0x14) == 0) {
          puVar11 = (undefined4 *)(iVar12 + 4);
        }
        else {
          puVar11 = (undefined4 *)(*(int *)(iVar12 + 0x14) + 0x30);
        }
        cVar1 = FUN_00609f80(*puVar11,puVar11[1],puVar11[2],
                             *(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX,1);
        piVar7 = piStack_34;
        if (cVar1 != '\0') {
          fVar14 = fStack_40;
          uVar8 = param_4;
          fVar13 = (float10)FUN_0073b380(iVar10);
          FUN_0060d1c0(iVar12,&iStack_44,&uStack_38,(float)(fVar13 * (float10)fStack_3c),fVar14,
                       uVar8);
          piVar7 = piStack_34;
        }
      }
    } while (iVar3 != 0);
  }
  uVar6 = thunk_FUN_0156cf30();
  if ((char)uVar6 != '\0') {
    iVar3 = DAT_00b74494[2];
    piStack_34 = DAT_00b74494;
    if (iVar3 != 0) {
      uVar6 = iVar3 * 0xa18;
      piVar7 = DAT_00b74494;
      do {
        iVar3 = iVar3 + -1;
        uVar6 = uVar6 - 0xa18;
        if (((((*(byte *)(iVar3 + piVar7[1]) & 0x80) == 0) && (iVar5 = *piVar7 + uVar6, iVar5 != 0))
            && ((*(uint *)(iVar5 + 0x40) & 0x20000000) == 0)) && (*(int *)(iVar5 + 0x594) != 10)) {
          if (*(int *)(iVar5 + 0x14) == 0) {
            puVar11 = (undefined4 *)(iVar5 + 4);
          }
          else {
            puVar11 = (undefined4 *)(*(int *)(iVar5 + 0x14) + 0x30);
          }
          cVar1 = FUN_00609f80(*puVar11,puVar11[1],puVar11[2],
                               *(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX,1);
          piVar7 = piStack_34;
          if (cVar1 != '\0') {
            fVar14 = fStack_40;
            uVar8 = param_4;
            fVar13 = (float10)FUN_0073b380(iVar10);
            FUN_0060d1c0(iVar5,&iStack_44,&uStack_38,(float)(fVar13 * (float10)fStack_3c),fVar14,
                         uVar8);
            piVar7 = piStack_34;
          }
        }
      } while (iVar3 != 0);
    }
  }
  iVar3 = iStack_44;
  if (iStack_44 == 0) {
    uVar6 = uVar6 & 0xffffff00;
  }
  else {
    if (((*(byte *)(iStack_44 + 0x36) & 7) == 3) &&
       (piVar7 = (int *)FUN_00743c60(*(undefined4 *)
                                      (*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX),1),
       *piVar7 != 0)) {
      iVar3 = FUN_005f7e80(iVar3);
      if (iVar3 == 0) {
        FUN_004b0700();
        FUN_004ab420(auStack_1c,0);
        FUN_004b07b0();
      }
      else {
        cVar1 = FUN_005f7f40(iStack_44);
        if (cVar1 == '\0') {
          iVar3 = FUN_004b5620(0x18);
          if (iVar3 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_004b0700();
          }
          FUN_004adfd0(iStack_44,uVar8);
          FUN_005f7470(auStack_30);
          FUN_004ae070();
        }
      }
    }
    piVar7 = (int *)(in_ECX + 0x71c);
    if (*(int *)(in_ECX + 0x71c) != 0) {
      FUN_00571a00(piVar7);
    }
    *piVar7 = iStack_44;
    FUN_00571b70(piVar7);
    iVar3 = *(int *)(in_ECX + 0x480);
    *(undefined1 *)(iVar3 + 0x85) = 1;
    uVar6 = CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  ExceptionList = pvStack_4;
  return uVar6;
}

