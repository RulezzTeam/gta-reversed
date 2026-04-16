/*
 * Decompiled function
 * Entry address: 0x496270
 * Signature: undefined FUN_00496270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00630f20 @ 0x630f20 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0066ea30 @ 0x66ea30 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_00403a3c @ 0x403a3c | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00496270(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838c4e;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2d0) {
    if (param_1 == 0x2cf) {
      ExceptionList = &pvStack_c;
      puVar3 = (undefined4 *)FUN_0061a5a0(0x70);
      uStack_4 = 9;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0063c340(*(undefined4 *)(param_2 + 0x58c),0,0);
        *puVar3 = &PTR_FUN_00859e50;
        puVar3[0x18] = 2000;
        puVar3[0x19] = 0;
        puVar3[0x1a] = 0;
        *(undefined1 *)(puVar3 + 0x1b) = 0;
        *(undefined1 *)((int)puVar3 + 0x6d) = 0;
      }
    }
    else if (param_1 < 0xf5) {
      if (param_1 == 0xf4) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x40);
        uStack_4 = 5;
        if (iVar1 != 0) {
          FUN_00632bd0();
        }
        uStack_4 = 0xffffffff;
        if ((*(byte *)(in_ECX + 0x50) & 2) != 0) {
          iVar1 = FUN_0061a5a0(0x28);
          uStack_4 = 6;
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_0066b890(*(undefined4 *)(in_ECX + 0xc),0x3f000000,0x3e4ccccd);
          }
          uStack_4 = 0xffffffff;
          FUN_00632d10(uVar2);
        }
        iVar1 = FUN_0061a5a0(0x20);
        uStack_4 = 7;
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_0062f310(100,0,0,0x41000000);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar2);
      }
      else if (param_1 == 0xcb) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x20);
        uStack_4 = 4;
        if (iVar1 != 0) {
          FUN_0062f310(2000,0,0,0x41000000);
        }
      }
      else {
        ExceptionList = &pvStack_c;
        if (param_1 == 0xdb) {
          ExceptionList = &pvStack_c;
          iVar1 = FUN_0061a5a0(0x1c);
          uStack_4 = 8;
          if (iVar1 != 0) {
            FUN_00630f20(1000);
          }
        }
      }
    }
    else {
      ExceptionList = &pvStack_c;
      if (param_1 == 0x2c0) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x34);
        uStack_4 = 0;
        if (iVar1 != 0) {
          FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
        }
      }
    }
  }
  else if (param_1 < 0x399) {
    if (param_1 == 0x398) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x28);
      uStack_4 = 3;
      if (iVar1 != 0) {
        FUN_0066b890(*(undefined4 *)(in_ECX + 0xc),0x3f000000,0x3e4ccccd);
      }
    }
    else if (param_1 == 0x387) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        (*(code *)**(undefined4 **)(in_ECX + 0x40))
                  (param_2,*(undefined4 *)(in_ECX + 0xc),&uStack_30);
        uStack_18 = uStack_30;
        uStack_14 = uStack_2c;
        uStack_10 = uStack_28;
        iVar1 = FUN_00668120(*(undefined4 *)(in_ECX + 0x4c),&uStack_18,
                             *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),0,0);
      }
      *(byte *)(iVar1 + 0x24) =
           *(byte *)(iVar1 + 0x24) ^ (*(byte *)(in_ECX + 0x50) ^ *(byte *)(iVar1 + 0x24)) & 8;
    }
    else {
      ExceptionList = &pvStack_c;
      if (param_1 == 0x38a) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x60);
        uStack_4 = 1;
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(in_ECX + 0x40))
                    (param_2,*(undefined4 *)(in_ECX + 0xc),&uStack_30);
          FUN_0066ea30(*(undefined4 *)(in_ECX + 0x4c),&uStack_30,*(undefined4 *)(in_ECX + 0x18),
                       *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x24),0,0xffffffff,1)
          ;
        }
      }
    }
  }
  else {
    ExceptionList = &pvStack_c;
    if (param_1 == 0x516) {
      ExceptionList = &pvStack_c;
    }
  }
  FUN_00403a3c();
  return;
}

