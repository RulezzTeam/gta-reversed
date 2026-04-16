/*
 * Decompiled function
 * Entry address: 0x76d5a5
 * Signature: undefined FUN_0076d5a5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0076c8f1 @ 0x76c8f1 | (global)
 * CALLEE: FUN_0076cb5f @ 0x76cb5f | (global)
 * CALLEE: FUN_0076be60 @ 0x76be60 | (global)
 * CALLEE: FUN_0076be89 @ 0x76be89 | (global)
 * CALLEE: FUN_0076c051 @ 0x76c051 | (global)
 * CALLEE: FUN_0076c7e8 @ 0x76c7e8 | (global)
 * CALLEE: FUN_0076c127 @ 0x76c127 | (global)
 * CALLEE: FUN_0076c17f @ 0x76c17f | (global)
 * CALLEE: FUN_0076c1f2 @ 0x76c1f2 | (global)
 * CALLEE: FUN_0076c254 @ 0x76c254 | (global)
 * CALLEE: FUN_0076e6ef @ 0x76e6ef | (global)
 * CALLEE: FUN_0076cbcd @ 0x76cbcd | (global)
 * CALLEE: FUN_0076cc47 @ 0x76cc47 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0078219e @ 0x78219e | (global)
 * CALLEE: FUN_0076c8be @ 0x76c8be | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: void * | void
 */

void FUN_0076d5a5(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_8;
  
  puVar5 = (undefined4 *)0x0;
  if (*(int *)(in_ECX + 0x2c) != 0) {
    return;
  }
  uStack_8 = param_2;
  puVar1 = puStack_48;
  while (puStack_48 = puVar1, uStack_8 != 0) {
    puVar1 = *(undefined4 **)(in_ECX + 0x40);
    uStack_8 = uStack_8 - 1;
    if (puVar1 == (undefined4 *)0x0) {
      pcVar8 = "internal error: stack underflow";
      goto LAB_0076d910;
    }
    (&puStack_48)[uStack_8] = (undefined4 *)puVar1[2];
    *(undefined4 *)(in_ECX + 0x40) = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 0;
    (**(code **)*puVar1)(1);
    puVar1 = puStack_48;
  }
  switch(param_1) {
  case 0:
    FUN_0076c8f1(puVar1[6],1);
    break;
  case 1:
    FUN_0076cb5f(puVar1[6]);
    break;
  case 2:
    uVar7 = 0;
    goto LAB_0076d63e;
  case 3:
    uVar7 = *(undefined4 *)(iStack_44 + 0x18);
LAB_0076d63e:
    FUN_0076be60(puVar1[6],uVar7);
    break;
  case 4:
    FUN_0076be89();
    break;
  case 5:
    FUN_0076c051();
    break;
  case 6:
    uVar2 = puVar1[6];
    goto LAB_0076d696;
  case 7:
    uVar2 = FUN_0076c7e8(puVar1[6],0,0);
    goto LAB_0076d696;
  case 8:
    iVar4 = FUN_0076c7e8(puVar1[6],0,0);
    uVar2 = (uint)(iVar4 == 0);
LAB_0076d696:
    FUN_0076c127(uVar2);
    break;
  case 9:
    FUN_0076c17f(puVar1[6]);
    break;
  case 10:
    FUN_0076c1f2();
    break;
  case 0xb:
    FUN_0076c254();
    break;
  case 0xc:
    FUN_0076c127(1);
    goto LAB_0076d6e0;
  case 0xd:
    FUN_0076c17f(1);
LAB_0076d6e0:
    FUN_0076e6ef();
    break;
  case 0xe:
    FUN_0076cbcd();
    break;
  case 0xf:
  case 0x10:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x1a:
  case 0x1d:
  case 0x22:
  case 0x25:
  case 0x27:
  case 0x29:
  case 0x2b:
    puStack_48 = (undefined4 *)0x0;
    puVar5 = puVar1;
    break;
  case 0x11:
    puStack_48 = (undefined4 *)0x0;
    puVar1[4] = 2;
    uVar2 = FUN_0076cc47(puVar1[6]);
    goto LAB_0076d774;
  case 0x12:
    puStack_48 = (undefined4 *)0x0;
    puVar1[4] = 2;
    uVar2 = FUN_0076c7e8(puVar1[6],0,0);
    goto LAB_0076d774;
  case 0x14:
    puStack_48 = (undefined4 *)0x0;
    uVar2 = (uint)(puVar1[6] == 0);
    goto LAB_0076d774;
  case 0x15:
    puVar1[6] = -puVar1[6];
    puStack_48 = (undefined4 *)0x0;
    puVar5 = puVar1;
    break;
  case 0x18:
    uVar2 = *(int *)(iStack_44 + 0x18) * puVar1[6];
    puStack_48 = (undefined4 *)0x0;
    goto LAB_0076d774;
  case 0x19:
    puStack_48 = (undefined4 *)0x0;
    if (*(uint *)(iStack_44 + 0x18) == 0) {
      FUN_0076eb84(in_ECX + 4,in_ECX + 0x60,0x5df,"division by zero in preprocessor expression");
      *(undefined4 *)(in_ECX + 0x2c) = 1;
      puVar5 = puVar1;
      break;
    }
    uVar2 = (uint)puVar1[6] / *(uint *)(iStack_44 + 0x18);
    goto LAB_0076d774;
  case 0x1b:
    puVar1[6] = puVar1[6] + *(int *)(iStack_44 + 0x18);
    puStack_48 = (undefined4 *)0x0;
    puVar5 = puVar1;
    break;
  case 0x1c:
    puVar1[6] = puVar1[6] - *(int *)(iStack_44 + 0x18);
    puStack_48 = (undefined4 *)0x0;
    puVar5 = puVar1;
    break;
  case 0x1e:
    bVar6 = (uint)puVar1[6] < *(uint *)(iStack_44 + 0x18);
    goto LAB_0076d7d6;
  case 0x1f:
    bVar6 = *(uint *)(iStack_44 + 0x18) < (uint)puVar1[6];
LAB_0076d7d6:
    uVar2 = (uint)bVar6;
    puStack_48 = (undefined4 *)0x0;
    goto LAB_0076d774;
  case 0x20:
    bVar6 = *(uint *)(iStack_44 + 0x18) < (uint)puVar1[6];
    goto LAB_0076d809;
  case 0x21:
    bVar6 = (uint)puVar1[6] < *(uint *)(iStack_44 + 0x18);
    goto LAB_0076d809;
  case 0x23:
    bVar6 = puVar1[6] != *(int *)(iStack_44 + 0x18);
LAB_0076d809:
    puStack_48 = (undefined4 *)0x0;
    uVar2 = 1 - bVar6;
    goto LAB_0076d774;
  case 0x24:
    puStack_48 = (undefined4 *)0x0;
    puVar1[6] = (uint)(puVar1[6] != *(int *)(iStack_44 + 0x18));
    puVar5 = puVar1;
    break;
  case 0x26:
    puStack_48 = (undefined4 *)0x0;
    if (puVar1[6] != 0) {
LAB_0076d848:
      if (*(int *)(iStack_44 + 0x18) != 0) goto LAB_0076d862;
    }
    puStack_48 = (undefined4 *)0x0;
    uVar2 = 0;
    goto LAB_0076d774;
  case 0x28:
    puStack_48 = (undefined4 *)0x0;
    if (puVar1[6] == 0) goto LAB_0076d848;
LAB_0076d862:
    puStack_48 = (undefined4 *)0x0;
    uVar2 = 1;
    goto LAB_0076d774;
  case 0x2a:
    puStack_48 = (undefined4 *)0x0;
    if (puVar1[6] == 0) {
      iStack_44 = iStack_40;
    }
    uVar2 = *(uint *)(iStack_44 + 0x18);
LAB_0076d774:
    puVar1[6] = uVar2;
    puVar5 = puVar1;
    break;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    pvVar3 = operator_new(0x30);
    if (pvVar3 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_0078219e(in_ECX + 0x60);
    }
    FUN_0076c8be(puVar5);
  }
  param_1 = 0;
  if (param_2 != 0) {
    do {
      if ((&puStack_48)[param_1] != (undefined4 *)0x0) {
        (**(code **)*(&puStack_48)[param_1])(1);
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  if (*(int *)(in_ECX + 0x2c) == 0) {
    pvVar3 = operator_new(0x14);
    if (pvVar3 == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00781fab(puVar5,*(undefined4 *)(in_ECX + 0x40),"Stack");
    }
    if (iVar4 == 0) {
      pcVar8 = "internal error: out of memory";
LAB_0076d910:
      FUN_0076eb84(in_ECX + 4,in_ECX + 0x60,0,pcVar8);
      *(undefined4 *)(in_ECX + 0x2c) = 1;
    }
    else {
      *(int *)(in_ECX + 0x40) = iVar4;
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  return;
}

