/*
 * Decompiled function
 * Entry address: 0x4d9930
 * Signature: undefined FUN_004d9930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004dfb10 @ 0x4dfb10 | (global)
 * CALLEE: FUN_004e0930 @ 0x4e0930 | (global)
 * CALLEE: FUN_004e08f0 @ 0x4e08f0 | (global)
 * CALLEE: FUN_004e0c50 @ 0x4e0c50 | (global)
 * CALLEE: ? @ 0x858350 | (global)
 * CALLEE: ? @ 0x85801c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d9640 @ 0x4d9640 | (global)
 * CALLEE: FUN_004f1800 @ 0x4f1800 | (global)
 * CALLEE: FUN_004f22f0 @ 0x4f22f0 | (global)
 * CALLEE: FUN_004f0b10 @ 0x4f0b10 | (global)
 * CALLEE: FUN_004d7c60 @ 0x4d7c60 | (global)
 * CALLEE: FUN_004f4ba0 @ 0x4f4ba0 | (global)
 * CALLEE: ? @ 0x8580c4 | (global)
 * CALLEE: FUN_004f35b0 @ 0x4f35b0 | (global)
 * CALLEE: FUN_004eeec0 @ 0x4eeec0 | (global)
 * CALLEE: FUN_004eea10 @ 0x4eea10 | (global)
 * CALLEE: FUN_004f1680 @ 0x4f1680 | (global)
 * CALLEE: FUN_004f11f0 @ 0x4f11f0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d9930(void)

{
  undefined4 *puVar1;
  char cVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *in_ECX;
  void *unaff_EBX;
  undefined4 *puVar7;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083be3c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar3 = operator_new(0x6e4);
  uStack_4 = 0;
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004dfb10();
  }
  uStack_4 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xd98) = uVar4;
  pvVar3 = operator_new(0x1c);
  uStack_4 = 1;
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004e0930();
  }
  uStack_4 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xd9c) = uVar4;
  cVar2 = FUN_004e08f0();
  if ((cVar2 != '\0') && (cVar2 = FUN_004e0c50(), cVar2 != '\0')) {
    CoInitialize((LPVOID)0x0);
    puVar1 = (undefined4 *)(in_ECX + 0xda0);
    iVar5 = EAXDirectSoundCreate8(0,puVar1,0);
    if (-1 < iVar5) {
      *(undefined4 *)(in_ECX + 0xdac) = 0x60;
      (**(code **)(*(int *)*puVar1 + 0x10))((int *)*puVar1,in_ECX + 0xdac);
      iVar5 = (**(code **)(*(int *)*puVar1 + 0x18))((int *)*puVar1,*DAT_00c17054,2);
      if ((-1 < iVar5) && (cVar2 = FUN_004d9640(2,48000,0x10), cVar2 != '\0')) {
        (**(code **)(*(int *)*puVar1 + 0x20))((int *)*puVar1,in_ECX + 0xda4);
        pvVar3 = operator_new(0x60098);
        pvStack_c = (void *)0x2;
        if (pvVar3 == (void *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_004f1800(*puVar1,0);
        }
        pvStack_c = (void *)0xffffffff;
        *(undefined4 *)(in_ECX + 0xe10) = uVar4;
        FUN_004f22f0();
        uVar6 = *(uint *)(in_ECX + 0xde4);
        if (uVar6 < 0x18) {
          *(undefined2 *)(in_ECX + 0x8e) = 0x30;
          in_ECX[4] = 0;
          _DAT_00b610e8 = 0x30;
        }
        else {
          if (0x3f < uVar6) {
            uVar6 = 0x40;
          }
          *(short *)(in_ECX + 0x8e) = (short)uVar6 + -7;
          in_ECX[4] = 1;
          _DAT_00b610e8 = 7;
        }
        iVar5 = 1;
        if (1 < *(ushort *)(in_ECX + 0x8e)) {
          puVar7 = (undefined4 *)(in_ECX + 0xe68);
          do {
            pvVar3 = operator_new(0x90);
            pvStack_c = (void *)0x3;
            if (pvVar3 == (void *)0x0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_004f0b10(*puVar1,iVar5,in_ECX[4],0xac44,0x10);
            }
            *puVar7 = uVar4;
            iVar5 = iVar5 + 1;
            puVar7 = puVar7 + 1;
            pvStack_c = (void *)0xffffffff;
          } while (iVar5 < (int)(uint)*(ushort *)(in_ECX + 0x8e));
        }
        *(undefined4 *)(in_ECX + 0xe64) = *(undefined4 *)(in_ECX + 0xe10);
        FUN_004d7c60(0xc2c80000);
        *(undefined2 *)(in_ECX + 6) = 0x37;
        if (DAT_00ba680d != '\0') {
          FUN_004f4ba0();
          while( true ) {
            iVar5 = DAT_00b6b988;
            if ((1 < DAT_00b6b988) && (DAT_00b6b988 < 4)) {
              DAT_00b6b988 = 0;
            }
            if (iVar5 != 1) break;
            Sleep(100);
          }
        }
        FUN_004f35b0();
        FUN_004eeec0();
        FUN_004eea10();
        FUN_004f1680(*(undefined4 *)(in_ECX + 0xe10));
        FUN_004f11f0();
        *(undefined2 *)(in_ECX + 0x8c) = *(undefined2 *)(in_ECX + 0x8e);
        *in_ECX = 1;
        ExceptionList = unaff_EBX;
        return 1;
      }
    }
    ExceptionList = pvStack_c;
    return 0;
  }
  ExceptionList = pvStack_c;
  return 0;
}

