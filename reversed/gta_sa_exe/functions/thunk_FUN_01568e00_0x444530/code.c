/*
 * Decompiled function
 * Entry address: 0x444530
 * Signature: undefined thunk_FUN_01568e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063cb10 @ 0x63cb10 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0066f5c0 @ 0x66f5c0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: longlong | longlong
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

void thunk_FUN_01568e00(int param_1)

{
  longlong lVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  int iVar7;
  int *piVar8;
  uint unaff_EBX;
  uint uVar9;
  int iVar10;
  bool bVar11;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined1 *puStack_90;
  uint uStack_8c;
  undefined1 auStack_6c [24];
  undefined1 auStack_54 [24];
  undefined1 auStack_3c [24];
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar2 = DAT_00b74490;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083787c;
  pvStack_c = ExceptionList;
  uStack_8c = DAT_00b74490[2];
  if (uStack_8c != 0) {
    lVar1 = (longlong)(int)uStack_8c * 0x7c4;
    bVar11 = (int)lVar1 != lVar1;
    puStack_90 = (undefined1 *)
                 ((uint)(in_NT & 1) * 0x4000 | (uint)bVar11 * 0x800 | (uint)(in_IF & 1) * 0x200 |
                  (uint)(in_TF & 1) * 0x100 | (uint)((int)uStack_8c < 0) * 0x80 |
                  (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(uStack_8c & 0xff) & 1U) == 0) * 4 |
                  (uint)bVar11 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                  (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
    ExceptionList = &pvStack_c;
    uVar12 = FUN_00cb73e0(&DAT_0155ffb0,&puStack_90);
    uVar9 = unaff_EBX | (uint)uVar12;
    uVar4 = uStack_8c;
    iVar7 = extraout_ECX;
    piVar8 = (int *)((ulonglong)uVar12 >> 0x20);
    do {
      uVar4 = uVar4 - 1;
      iVar7 = iVar7 + -0x7c4;
      if (((*(byte *)(piVar8[1] + uVar4) & 0x80) == 0) && (iVar10 = *piVar8 + iVar7, iVar10 != 0)) {
        uStack_8c = 0x1568e86;
        cVar3 = FUN_005df8f0();
        if ((cVar3 == '\0') &&
           (((iVar5 = *(int *)(iVar10 + 0x598), 6 < iVar5 && (iVar5 < 0x11)) && (iVar5 != 8)))) {
          if (param_1 == 0) {
            puStack_90 = (undefined1 *)0x156905d;
            uStack_8c = uVar9;
            uVar6 = FUN_0056e210();
            puStack_90 = (undefined1 *)0x38;
            iVar10 = FUN_0061a5a0();
            uStack_4 = 0;
            if (iVar10 == 0) {
              puStack_90 = (undefined1 *)0x0;
            }
            else {
              uStack_8c = 2;
              puStack_90 = (undefined1 *)0x0;
              puStack_90 = (undefined1 *)FUN_00620e30(uVar6,uVar9,0,0);
            }
            uStack_8c = 0;
            uStack_4 = uVar9;
            FUN_004b0a00(3);
            uStack_8c = 0;
            puStack_90 = auStack_24;
            uStack_4 = 1;
            FUN_004ab420();
            goto LAB_015690ca;
          }
          if (param_1 == 1) {
            if ((*(uint *)(iVar10 + 0x46c) & 0x100) == 0) {
LAB_01568fd6:
              uStack_8c = 0x38;
              puStack_90 = (undefined1 *)0x1568fdd;
              iVar10 = FUN_0061a5a0();
              uStack_4 = 6;
              if (iVar10 == 0) {
                puStack_90 = (undefined1 *)0x0;
              }
              else {
                uStack_8c = 0x3f000000;
                puStack_90 = (undefined1 *)0x1;
                uVar13 = 5000;
                uVar6 = FUN_00407180(0,8,5000);
                puStack_90 = (undefined1 *)FUN_0066f5c0(4,uVar6,uVar13);
              }
              uStack_8c = 0;
              uStack_4 = uVar9;
              FUN_004b0a00(3);
              uStack_8c = 0;
              puStack_90 = auStack_3c;
              uStack_4 = 7;
              FUN_004ab420();
            }
            else {
              puStack_90 = (undefined1 *)0x1568ee5;
              uStack_8c = iVar10;
              cVar3 = FUN_006d1c40();
              if (cVar3 == '\0') {
                if ((*(uint *)(iVar10 + 0x46c) & 0x100) == 0) goto LAB_01568fd6;
                uStack_8c = 0x60;
                puStack_90 = (undefined1 *)0x1568f6c;
                iVar5 = FUN_0061a5a0();
                uStack_4 = 4;
                if (iVar5 == 0) {
                  puStack_90 = (undefined1 *)0x0;
                }
                else {
                  uStack_8c = 0;
                  puStack_90 = (undefined1 *)0x0;
                  puStack_90 = (undefined1 *)FUN_0063c340(*(undefined4 *)(iVar10 + 0x58c));
                }
                uStack_8c = 0;
                uStack_4 = uVar9;
                FUN_004b0a00(3);
                uStack_8c = 0;
                puStack_90 = auStack_54;
                uStack_4 = 5;
                FUN_004ab420();
              }
              else {
                uStack_8c = 0x24;
                puStack_90 = (undefined1 *)0x1568ef0;
                iVar5 = FUN_0061a5a0();
                uStack_4 = 2;
                if (iVar5 == 0) {
                  puStack_90 = (undefined1 *)0x0;
                }
                else {
                  uStack_8c = 0x41200000;
                  puStack_90 = (undefined1 *)0x0;
                  puStack_90 = (undefined1 *)FUN_0063cb10(*(undefined4 *)(iVar10 + 0x58c));
                }
                uStack_8c = 0;
                uStack_4 = uVar9;
                FUN_004b0a00(3);
                uStack_8c = 0;
                puStack_90 = auStack_6c;
                uStack_4 = 3;
                FUN_004ab420();
              }
            }
LAB_015690ca:
            uStack_8c = 0x15690d6;
            uStack_4 = uVar9;
            FUN_004b0a50();
          }
        }
      }
      piVar8 = piVar2;
    } while (uVar4 != 0);
  }
  ExceptionList = pvStack_c;
  return;
}

