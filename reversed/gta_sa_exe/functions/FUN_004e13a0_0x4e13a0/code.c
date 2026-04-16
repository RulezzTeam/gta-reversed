/*
 * Decompiled function
 * Entry address: 0x4e13a0
 * Signature: undefined FUN_004e13a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0055ead0 @ 0x55ead0 | (global)
 * CALLEE: FUN_0055ea30 @ 0x55ea30 | (global)
 * CALLEE: FUN_0055ea50 @ 0x55ea50 | (global)
 * CALLEE: FUN_0055eb10 @ 0x55eb10 | (global)
 * CALLEE: FUN_0055ea70 @ 0x55ea70 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004ef520 @ 0x4ef520 | (global)
 * CALLEE: FUN_004efc60 @ 0x4efc60 | (global)
 * CALLEE: FUN_0055ea90 @ 0x55ea90 | (global)
 * CALLEE: FUN_0055eab0 @ 0x55eab0 | (global)
 * CALLEE: FUN_0055eb30 @ 0x55eb30 | (global)
 * CALLEE: FUN_0055eaf0 @ 0x55eaf0 | (global)
 * CALLEE: FUN_004013eb @ 0x4013eb | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_004e13a0(int param_1,float param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  float unaff_EBX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar7 = 0;
  if ((*(uint *)(*(int *)(in_ECX + 0x94) + 0x46c) & 0x200) != 0) {
    return;
  }
  cVar1 = *(char *)(DAT_00bd00f8 + param_1);
  iVar4 = FUN_004d9c10(0xfffffffd,3);
  iVar5 = FUN_0056e210(0xffffffff);
  if (iVar5 == *(int *)(in_ECX + 0x94)) {
    cVar2 = FUN_0055ead0(param_4);
    if ((cVar2 != '\0') ||
       (cVar2 = FUN_0055ead0(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba)), cVar2 != '\0')) {
      cVar2 = FUN_004d88c0(0x80,0x20);
      if (cVar2 == '\0') {
        uVar7 = 0x20;
        goto LAB_004e167c;
      }
      uVar8 = 0x20;
      uVar9 = FUN_004d9c10(0,4);
      uVar7 = 0x32;
      goto LAB_004e175f;
    }
    cVar2 = FUN_0055ea30(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba));
    if (cVar2 != '\0') {
LAB_004e168b:
      cVar2 = FUN_004d88c0(0,0x29);
      if (cVar2 == '\0') {
LAB_004e169c:
        FUN_004d88a0(0,0x29);
        return;
      }
      goto LAB_004e1751;
    }
    cVar2 = FUN_0055ea50(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba));
    if ((cVar2 == '\0') &&
       (cVar2 = FUN_0055eb10(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba)), cVar2 == '\0')) {
      cVar2 = FUN_0055ea70(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba));
      if (cVar2 != '\0') {
        cVar2 = FUN_004d88c0(4,0x1e);
        if (cVar2 == '\0') {
          sVar3 = FUN_004ef520(0x1e);
          if ((sVar3 == 1) || (sVar3 == 2)) {
            FUN_004efc60(0x1e,0);
          }
          uVar7 = 0x1e;
          goto LAB_004e167c;
        }
        uVar10 = 3;
        uVar8 = 0x1e;
        uVar9 = 0;
        goto LAB_004e175a;
      }
      cVar2 = FUN_0055ea90(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba));
      if (cVar2 == '\0') {
        cVar2 = FUN_0055eab0(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba));
        if (cVar2 == '\0') {
          cVar2 = FUN_0055eb30(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba));
          if (cVar2 == '\0') {
            cVar2 = FUN_0055eaf0(*(undefined1 *)(*(int *)(in_ECX + 0x94) + 0xba));
            if (cVar2 == '\0') goto LAB_004e168b;
            cVar2 = FUN_004d88c0(3,0x1e);
            if (cVar2 == '\0') {
              sVar3 = FUN_004ef520(0x1e);
              if ((sVar3 == 1) || (sVar3 == 2)) {
                FUN_004efc60(0x1e,0);
              }
              uVar7 = 0x1e;
              goto LAB_004e167c;
            }
          }
          else {
            cVar2 = FUN_004d88c0(5,0x1e);
            if (cVar2 == '\0') {
              sVar3 = FUN_004ef520(0x1e);
              if ((sVar3 == 1) || (sVar3 == 2)) {
                FUN_004efc60(0x1e,0);
              }
              uVar7 = 0x1e;
              goto LAB_004e167c;
            }
          }
        }
        else {
          cVar2 = FUN_004d88c0(6,0x1e);
          if (cVar2 == '\0') {
            sVar3 = FUN_004ef520(0x1e);
            if ((sVar3 == 1) || (sVar3 == 2)) {
              FUN_004efc60(0x1e,0);
            }
            uVar7 = 0x1e;
            goto LAB_004e167c;
          }
        }
      }
      else {
        cVar2 = FUN_004d88c0(2,0x1e);
        if (cVar2 == '\0') {
          sVar3 = FUN_004ef520(0x1e);
          if ((sVar3 == 1) || (sVar3 == 2)) {
            FUN_004efc60(0x1e,0);
          }
          uVar7 = 0x1e;
          goto LAB_004e167c;
        }
      }
    }
    else {
      cVar2 = FUN_004d88c0(1,0x1e);
      if (cVar2 == '\0') {
        sVar3 = FUN_004ef520(0x1e);
        if ((sVar3 == 1) || (sVar3 == 2)) {
          FUN_004efc60(0x1e,0);
        }
        uVar7 = 0x1e;
LAB_004e167c:
        FUN_004013eb(uVar7);
        return;
      }
    }
    uVar10 = 4;
    uVar8 = 0x1e;
    uVar9 = 0;
  }
  else {
    cVar2 = FUN_004d88c0(0,0x29);
    if (cVar2 == '\0') goto LAB_004e169c;
    unaff_EBX = unaff_EBX - 3.0;
LAB_004e1751:
    uVar10 = 5;
    uVar9 = 1;
    uVar8 = 0x29;
  }
LAB_004e175a:
  uVar9 = FUN_004d9c10(uVar9,uVar10);
LAB_004e175f:
  iVar5 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
  }
  else {
    puVar6 = (undefined4 *)(iVar5 + 0x30);
  }
  FUN_004efe50(uVar8,uVar9,in_ECX,*puVar6,puVar6[1],puVar6[2],unaff_EBX,0x3f800000,
               (float)iVar4 + (float)(int)cVar1 + param_2,0x3f800000,0,0xa0,0x3d70d845,uVar7);
  FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
  FUN_004efb10(in_ECX + 8);
  return;
}

