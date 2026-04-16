/*
 * Decompiled function
 * Entry address: 0x5924a0
 * Signature: undefined FUN_005924a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591bd0 @ 0x591bd0 | (global)
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005924a0(void)

{
  char cVar1;
  char cVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  char *pcVar5;
  float fVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = *(char *)(*(int *)(in_ECX + 0x14) + 5);
  if (-1 < cVar1) {
    cVar2 = *(char *)(in_ECX + 0x40c);
    fVar3 = (float)(int)cVar1 - 0.5;
    if (cVar2 < '\x03') {
      *(undefined1 *)(in_ECX + 0x512) = 0xff;
      *(undefined1 *)(in_ECX + 0x513) = 0xff;
      fVar6 = 0.0;
    }
    else {
      iVar4 = 0;
      if (cVar2 < 1) {
LAB_0059251b:
        *(undefined1 *)(in_ECX + 0x512) = 0;
        *(undefined1 *)(in_ECX + 0x513) = 0xff;
      }
      else {
        pcVar5 = (char *)(in_ECX + 0x410);
        do {
          if (fVar3 < (float)(int)*pcVar5) break;
          iVar4 = iVar4 + 2;
          pcVar5 = pcVar5 + 0x20;
        } while (iVar4 < *(char *)(in_ECX + 0x40c));
        if (iVar4 == 0) goto LAB_0059251b;
        if (iVar4 == cVar2) {
          *(char *)(in_ECX + 0x512) = cVar2 + -2;
          *(undefined1 *)(in_ECX + 0x513) = 0xff;
        }
        else {
          *(char *)(in_ECX + 0x512) = (char)iVar4;
          *(char *)(in_ECX + 0x513) = (char)iVar4 + -2;
        }
      }
      fVar6 = (float)(int)*(char *)(in_ECX + 0x411) - 0.25;
    }
    FUN_00591bd0(fVar3,fVar6,&uStack_18);
    *(undefined4 *)(in_ECX + 0x514) = uStack_18;
    *(undefined4 *)(in_ECX + 0x518) = uStack_14;
    *(undefined4 *)(in_ECX + 0x51c) = uStack_10;
    FUN_00591bd0(fVar3,0xbe800000,&uStack_c);
    *(undefined4 *)(in_ECX + 0x524) = uStack_c;
    *(undefined4 *)(in_ECX + 0x528) = uStack_8;
    *(undefined4 *)(in_ECX + 0x52c) = uStack_4;
  }
  cVar1 = *(char *)(*(int *)(in_ECX + 0x14) + 6);
  if (-1 < cVar1) {
    fVar3 = ((float)((int)*(char *)(*(int *)(in_ECX + 0x14) + 7) - (int)cVar1) * 0.5 +
            (float)(int)cVar1) - 0.5;
    if (*(char *)(in_ECX + 0x40c) < '\x03') {
      *(undefined1 *)(in_ECX + 0x532) = 0xff;
      *(undefined1 *)(in_ECX + 0x533) = 0xff;
      fVar6 = 0.0;
    }
    else {
      if ((float)(int)*(char *)(in_ECX + 0x411) <= fVar3) {
        if (fVar3 <= (float)(int)*(char *)(in_ECX + 0x421)) {
          *(undefined1 *)(in_ECX + 0x533) = 1;
          goto LAB_00592679;
        }
        *(undefined1 *)(in_ECX + 0x532) = 1;
        *(undefined1 *)(in_ECX + 0x533) = 0xff;
      }
      else {
        *(undefined1 *)(in_ECX + 0x533) = 0xff;
LAB_00592679:
        *(undefined1 *)(in_ECX + 0x532) = 0;
      }
      fVar6 = (float)(int)*(char *)(in_ECX + 0x410) - 0.25;
    }
    FUN_00591bd0(fVar6,fVar3,&uStack_18);
    *(undefined4 *)(in_ECX + 0x534) = uStack_18;
    *(undefined4 *)(in_ECX + 0x53c) = uStack_10;
    *(undefined4 *)(in_ECX + 0x538) = uStack_14;
    FUN_00591bd0(0xbe800000,fVar3,&uStack_c);
    *(undefined4 *)(in_ECX + 0x544) = uStack_c;
    *(undefined4 *)(in_ECX + 0x548) = uStack_8;
    *(undefined4 *)(in_ECX + 0x54c) = uStack_4;
  }
  iVar4 = *(int *)(in_ECX + 0x14);
  cVar1 = *(char *)(iVar4 + 10);
  if (cVar1 < '\0') goto LAB_00592879;
  cVar2 = *(char *)(in_ECX + 0x40c);
  fVar3 = ((float)((int)*(char *)(iVar4 + 0xb) - (int)cVar1) * 0.5 + (float)(int)cVar1) - 0.5;
  if (cVar2 < '\x03') {
    *(undefined1 *)(in_ECX + 0x552) = 0xff;
    *(undefined1 *)(in_ECX + 0x553) = 0xff;
    fVar6 = (float)(int)(*(byte *)(iVar4 + 3) - 1);
  }
  else {
    iVar4 = 1;
    if (cVar2 < 2) {
LAB_005927ab:
      if (iVar4 == cVar2) {
        *(char *)(in_ECX + 0x552) = cVar2 + -1;
        *(undefined1 *)(in_ECX + 0x553) = 0xff;
      }
      else {
        *(char *)(in_ECX + 0x552) = (char)iVar4;
        *(char *)(in_ECX + 0x553) = (char)iVar4 + -2;
      }
    }
    else {
      pcVar5 = (char *)(in_ECX + 0x420);
      iVar4 = 1;
      do {
        if (fVar3 < (float)(int)*pcVar5) break;
        iVar4 = iVar4 + 2;
        pcVar5 = pcVar5 + 0x20;
      } while (iVar4 < *(char *)(in_ECX + 0x40c));
      if (iVar4 != 0) goto LAB_005927ab;
      *(undefined1 *)(in_ECX + 0x552) = 1;
      *(undefined1 *)(in_ECX + 0x553) = 0xff;
    }
    fVar6 = (float)(int)*(char *)(in_ECX + 0x421) + 0.25;
  }
  FUN_00591bd0(fVar3,fVar6,&uStack_18);
  *(undefined4 *)(in_ECX + 0x558) = uStack_14;
  *(undefined4 *)(in_ECX + 0x554) = uStack_18;
  *(undefined4 *)(in_ECX + 0x55c) = uStack_10;
  FUN_00591bd0(fVar3,(float)(int)(*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1) + 0.25,&uStack_c);
  *(undefined4 *)(in_ECX + 0x564) = uStack_c;
  *(undefined4 *)(in_ECX + 0x568) = uStack_8;
  *(undefined4 *)(in_ECX + 0x56c) = uStack_4;
LAB_00592879:
  iVar4 = *(int *)(in_ECX + 0x14);
  cVar1 = *(char *)(iVar4 + 8);
  if (-1 < cVar1) {
    cVar2 = *(char *)(in_ECX + 0x40c);
    fVar3 = ((float)((int)*(char *)(iVar4 + 9) - (int)cVar1) * 0.5 + (float)(int)cVar1) - 0.5;
    if (cVar2 < '\x03') {
      *(undefined1 *)(in_ECX + 0x572) = 0xff;
      *(undefined1 *)(in_ECX + 0x573) = 0xff;
      fVar6 = (float)(int)(*(byte *)(iVar4 + 2) - 1);
    }
    else {
      iVar4 = cVar2 * 0x10 + in_ECX;
      if ((float)(int)*(char *)(iVar4 + 0x3f1) <= fVar3) {
        if (fVar3 <= (float)(int)*(char *)(iVar4 + 0x401)) {
          *(char *)(in_ECX + 0x572) = cVar2 + -1;
          *(char *)(in_ECX + 0x573) = cVar2 + -2;
        }
        else {
          *(char *)(in_ECX + 0x572) = cVar2 + -1;
          *(undefined1 *)(in_ECX + 0x573) = 0xff;
        }
      }
      else {
        *(char *)(in_ECX + 0x572) = cVar2 + -2;
        *(undefined1 *)(in_ECX + 0x573) = 0xff;
      }
      fVar6 = (float)(int)*(char *)((cVar2 + 0x3f) * 0x10 + in_ECX) + 0.25;
    }
    FUN_00591bd0(fVar6,fVar3,&uStack_18);
    *(undefined4 *)(in_ECX + 0x578) = uStack_14;
    *(undefined4 *)(in_ECX + 0x574) = uStack_18;
    *(undefined4 *)(in_ECX + 0x57c) = uStack_10;
    FUN_00591bd0((float)(int)(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1) + 0.25,fVar3,&uStack_c);
    *(undefined4 *)(in_ECX + 0x584) = uStack_c;
    *(undefined4 *)(in_ECX + 0x588) = uStack_8;
    *(undefined4 *)(in_ECX + 0x58c) = uStack_4;
  }
  return;
}

