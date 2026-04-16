/*
 * Decompiled function
 * Entry address: 0x42fc40
 * Signature: undefined FUN_0042fc40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0042bd20 @ 0x42bd20 | (global)
 * CALLEE: thunk_FUN_01565640 @ 0x420920 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_004515d0 @ 0x4515d0 | (global)
 * CALLEE: FUN_0042b470 @ 0x42b470 | (global)
 * CALLEE: thunk_FUN_01562000 @ 0x41b950 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

uint FUN_0042fc40(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  iVar4 = param_1;
  uVar9 = (uint)*(ushort *)(param_1 + 0x20) + DAT_00b7cb84;
  uVar6 = uVar9 * 0x10624dd3;
  if (uVar9 / 2000 != ((uint)*(ushort *)(param_1 + 0x20) + DAT_00b7cb78) / 2000) {
    uVar6 = (int)*(char *)(param_1 + 0x3ba) - 2;
    switch(*(char *)(param_1 + 0x3ba)) {
    case '\x02':
    case '\x04':
    case '\b':
    case '\x0f':
    case '\x11':
    case '+':
    case '4':
    case '6':
    case '=':
      uStack_20 = CONCAT22(uStack_20._2_2_,0xffff);
      uStack_24 = CONCAT22(uStack_24._2_2_,0xffff);
      FUN_0042bd20(param_1,&uStack_20,&uStack_24);
      if ((short)uStack_20 == -1) {
        return uStack_20 & 0xffff;
      }
      puVar1 = (uint *)(iVar4 + 0x390);
      if ((((((*(short *)(iVar4 + 0x390) != (short)uStack_20) ||
             (*(short *)(iVar4 + 0x392) != uStack_20._2_2_)) ||
            (uVar6 = thunk_FUN_01565640(&uStack_24), (char)uVar6 == '\0')) &&
           (((*(short *)puVar1 != (short)uStack_24 || (*(short *)(iVar4 + 0x392) != uStack_24._2_2_)
             ) || (uVar6 = thunk_FUN_01565640(&uStack_20), (char)uVar6 == '\0')))) &&
          ((cVar5 = thunk_FUN_01565640(&uStack_20), cVar5 == '\0' ||
           (uVar6 = thunk_FUN_01565640(&uStack_24), (char)uVar6 == '\0')))) &&
         (((cVar5 = thunk_FUN_01565640(&uStack_24), cVar5 == '\0' ||
           (uVar6 = thunk_FUN_01565640(&uStack_20), (char)uVar6 == '\0')) &&
          ((uVar6 = thunk_FUN_01565640(&uStack_24), (char)uVar6 == '\0' &&
           (uVar6 = thunk_FUN_01565640(&uStack_24), (char)uVar6 == '\0')))))) {
        bVar8 = *(char *)(iVar4 + 0x3c5) + 1;
        *(byte *)(iVar4 + 0x3c5) = bVar8;
        if (bVar8 < 5) {
          return (uint)bVar8;
        }
        switch(*(undefined1 *)(iVar4 + 0x3ba)) {
        case 2:
        case 4:
        case 0x2b:
          puVar7 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
          uStack_18 = *puVar7;
          uVar11 = puVar7[1];
          uVar10 = puVar7[2];
          break;
        default:
          uVar10 = uStack_10;
          uVar11 = uStack_14;
          break;
        case 8:
          uStack_18 = *(undefined4 *)(iVar4 + 0x3ec);
          uVar11 = *(undefined4 *)(iVar4 + 0x3f0);
          uVar10 = *(undefined4 *)(iVar4 + 0x3f4);
          break;
        case 0xf:
        case 0x11:
        case 0x34:
        case 0x36:
        case 0x3d:
          iVar2 = *(int *)(iVar4 + 0x41c);
          iVar3 = *(int *)(iVar2 + 0x14);
          if (iVar3 == 0) {
            uStack_18 = *(undefined4 *)(iVar2 + 4);
            uVar11 = *(undefined4 *)(iVar2 + 8);
            uVar10 = *(undefined4 *)(iVar2 + 0xc);
          }
          else {
            uStack_18 = *(undefined4 *)(iVar3 + 0x30);
            uVar11 = *(undefined4 *)(iVar3 + 0x34);
            uVar10 = *(undefined4 *)(iVar3 + 0x38);
          }
        }
        if (*(int *)(iVar4 + 0x14) == 0) {
          puVar7 = (undefined4 *)(iVar4 + 4);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
        }
        FUN_004515d0(0,*puVar7,puVar7[1],puVar7[2],uStack_24,uStack_18,uVar11,uVar10,0,&param_1,0,
                     &fStack_1c,0x497423fe,0,0x497423fe,*(byte *)(iVar4 + 0x3db) >> 6 & 1,*puVar1,
                     *(short *)(iVar4 + 0x22) == 0x21b,0);
        uVar6 = 0;
        if ((fStack_1c < 90000.0) && (1 < (short)param_1)) {
          *puVar1 = uStack_20;
          *(undefined4 *)(iVar4 + 0x394) = uStack_24;
          FUN_0042b470(iVar4);
          if (*(int *)(iVar4 + 0x14) == 0) {
            puVar7 = (undefined4 *)(iVar4 + 4);
          }
          else {
            puVar7 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
          }
          FUN_004515d0(0,*puVar7,puVar7[1],puVar7[2],uStack_24,uStack_18,uVar11,uVar10,iVar4 + 0x3f8
                       ,iVar4 + 0x418,8,0,0x497423fe,0,0x497423fe,*(byte *)(iVar4 + 0x3db) >> 6 & 1,
                       *puVar1,*(short *)(iVar4 + 0x22) == 0x21b,0);
          uVar6 = thunk_FUN_01562000();
        }
      }
    }
    *(undefined1 *)(iVar4 + 0x3c5) = 0;
  }
  return uVar6;
}

