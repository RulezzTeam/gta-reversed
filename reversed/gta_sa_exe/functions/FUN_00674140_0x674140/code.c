/*
 * Decompiled function
 * Entry address: 0x674140
 * Signature: undefined FUN_00674140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00671cb0 @ 0x671cb0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01562470 @ 0x48df30 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * CALLEE: FUN_00669f60 @ 0x669f60 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_00669f30 @ 0x669f30 | (global)
 * CALLEE: thunk_FUN_0156a400 @ 0x44d480 | (global)
 * CALLEE: thunk_FUN_01565af0 @ 0x44d790 | (global)
 * CALLEE: FUN_0066f530 @ 0x66f530 | (global)
 * CALLEE: FUN_00631ae0 @ 0x631ae0 | (global)
 * CALLEE: FUN_005ff940 @ 0x5ff940 | (global)
 * CALLEE: FUN_00407e8d @ 0x407e8d | (global)
 * TYPE: short | short
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_00674140(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  float10 fVar7;
  undefined4 unaff_retaddr;
  undefined4 uStack_1c;
  short sStack_1a;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845a7e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar5 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar5 < 0x1a6) {
    if (iVar5 == 0x1a5) {
      piVar1 = in_ECX + 4;
      *(char *)piVar1 = (char)in_ECX[4] + '\x01';
      piVar2 = in_ECX + 7;
      piVar3 = in_ECX + 6;
      (**(code **)(*in_ECX + 0x38))(param_1,(char)*piVar1,piVar3,piVar2,piVar1);
      if ((((short)*piVar2 == -1) || ((short)*piVar3 == -1)) ||
         (((short)*piVar2 == (short)*piVar3 &&
          (*(short *)((int)in_ECX + 0x1e) == *(short *)((int)in_ECX + 0x1a))))) {
        iVar5 = FUN_0061a5a0(0x20);
        uStack_4 = 0x22;
        if (iVar5 != 0) {
          thunk_FUN_01562470();
        }
      }
      else {
        FUN_00671cb0(param_1,900);
      }
      goto LAB_00674546;
    }
    if (iVar5 == 0xe1) {
      FUN_00671cb0(param_1,900);
      goto LAB_00674546;
    }
    if (iVar5 == 0xe3) {
      FUN_00671cb0(param_1,900);
      goto LAB_00674546;
    }
    if (iVar5 != 0xf4) goto LAB_00674546;
LAB_0067425a:
    if ((*(byte *)(in_ECX + 9) & 8) == 0) {
      (**(code **)(*in_ECX + 0x34))(param_1);
      iVar5 = in_ECX[6];
      piVar1 = in_ECX + 7;
      piVar2 = in_ECX + 6;
      (**(code **)(*in_ECX + 0x38))(unaff_retaddr,(char)in_ECX[4],piVar2,piVar1,in_ECX + 4);
      if (((short)*piVar1 == (short)iVar5) && (*(short *)((int)in_ECX + 0x1e) == sStack_1a)) {
        iVar5 = FUN_0061a5a0(0x40);
        uStack_4 = 0xc;
        if (iVar5 != 0) {
          FUN_00632bd0();
        }
        uStack_4 = 0xffffffff;
        iVar5 = FUN_0061a5a0(0x20);
        uStack_4 = 0xd;
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_0062f310(500,0,0,0x41000000);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar6);
        iVar5 = FUN_0061a5a0(0x20);
        uStack_4 = 0xe;
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_0061a8b0(*(undefined4 *)(param_1 + 0x4d4),4,0x40800000,0);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar6);
        iVar5 = FUN_0061a5a0(0x20);
        uStack_4 = 0xf;
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = thunk_FUN_01562470();
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar6);
        FUN_00669f60(param_1,auStack_18,piVar1);
        iVar5 = FUN_0061a5a0(0x30);
        uStack_4 = 0x10;
        if (iVar5 == 0) {
          uStack_4 = 0xffffffff;
          FUN_00632d10(0);
        }
        else {
          uVar6 = FUN_00667cd0(in_ECX[3],auStack_18,in_ECX[5],0,0);
          uStack_4 = 0xffffffff;
          FUN_00632d10(uVar6);
        }
      }
      else {
        cVar4 = FUN_00669f30();
        if (cVar4 == '\0') {
          iVar5 = FUN_0061a5a0(0x20);
          uStack_4 = 0x16;
          if (iVar5 != 0) {
            thunk_FUN_01562470();
          }
        }
        else {
          if ((*(byte *)(in_ECX + 9) & 1) != 0) {
            cVar4 = thunk_FUN_0156a400(*piVar2,*piVar1);
            if (cVar4 != '\0') {
              FUN_00671cb0(param_1,0xe1);
              goto LAB_00674546;
            }
            if (((*(byte *)(in_ECX + 9) & 1) != 0) &&
               (cVar4 = thunk_FUN_01565af0(*piVar2,*piVar1), cVar4 != '\0')) {
              iVar5 = FUN_0061a5a0(0x14);
              uStack_4 = 0x1b;
              if (iVar5 != 0) {
                fVar7 = (float10)FUN_0066f530(param_1);
                FUN_00631ae0(2000,(float)fVar7);
              }
              goto LAB_00674546;
            }
          }
          FUN_00671cb0(param_1,900);
        }
      }
    }
    else {
      *(byte *)(in_ECX + 9) = *(byte *)(in_ECX + 9) & 0xf7;
      iVar5 = FUN_0061a5a0(0x20);
      uStack_4 = 0xb;
      if (iVar5 != 0) {
        thunk_FUN_01562470();
      }
    }
  }
  else {
    if (iVar5 == 0x2c0) {
      if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
        iVar5 = FUN_0061a5a0(0x70);
        uStack_4 = 1;
        if (iVar5 != 0) {
          FUN_005ff940(*(undefined4 *)(param_1 + 0x58c),2000);
        }
        goto LAB_00674546;
      }
    }
    else if (iVar5 != 0x2cf) {
      if (iVar5 != 900) goto LAB_00674546;
      goto LAB_0067425a;
    }
    (**(code **)(*in_ECX + 0x24))(param_1);
  }
LAB_00674546:
  FUN_00407e8d();
  return;
}

