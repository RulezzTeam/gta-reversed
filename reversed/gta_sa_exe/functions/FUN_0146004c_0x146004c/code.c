/*
 * Decompiled function
 * Entry address: 0x146004c
 * Signature: undefined FUN_0146004c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014721dc @ 0x14721dc | (global)
 * CALLEE: FUN_01467abc @ 0x1467abc | (global)
 * CALLEE: FUN_0145fffc @ 0x145fffc | (global)
 * CALLEE: FUN_0146037c @ 0x146037c | (global)
 * CALLEE: FUN_0147277c @ 0x147277c | (global)
 * CALLEE: DoMessageBox @ 0x146056c | (global)
 * CALLEE: FUN_0145fe5c @ 0x145fe5c | (global)
 * CALLEE: FUN_0146001c @ 0x146001c | (global)
 * CALLEE: deallocate @ 0x145b44c | (global)
 * CALLEE: FUN_0146059c @ 0x146059c | (global)
 * CALLEE: FUN_014605cc @ 0x14605cc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 */

void FUN_0146004c(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uStack_34;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_0041ca40;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffb8;
  uStack_1c = *param_3;
  uStack_18 = param_3[1];
  ExceptionList = &pvStack_10;
  uStack_34 = FUN_014721dc();
  if (param_2 != 0) {
    iVar1 = FUN_01467abc();
    iVar2 = FUN_0145fffc();
    if ((uint)(iVar2 - iVar1) < param_2) {
      FUN_0146037c();
    }
    else {
      iVar1 = FUN_01467abc();
      if (uStack_34 < iVar1 + param_2) {
        iVar1 = FUN_0145fffc();
        if (iVar1 - (uStack_34 >> 1) < uStack_34) {
          uStack_34 = 0;
        }
        else {
          uStack_34 = (uStack_34 >> 1) + uStack_34;
        }
        uStack_20 = uStack_34;
        iVar1 = FUN_01467abc();
        if (uStack_34 < iVar1 + param_2) {
          iVar1 = FUN_01467abc();
          uStack_20 = iVar1 + param_2;
        }
        iVar1 = FUN_0147277c(uStack_20);
        uStack_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_0145fe5c(uVar3,param_2,&uStack_1c);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0xffffffff;
        iVar2 = FUN_01467abc();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0146001c(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3)
          ;
        }
        *(uint *)(in_ECX + 0xc) = iVar1 + uStack_20 * 8;
        *(uint *)(in_ECX + 8) = iVar1 + (iVar2 + param_2) * 8;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_1 + param_2 * 8);
        uStack_8 = 2;
        FUN_0145fe5c(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),
                     &uStack_1c);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        FUN_0146059c(param_1,*(int *)(in_ECX + 8) + param_2 * -8,&uStack_1c);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -8,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_014605cc(param_1,iVar1 + param_2 * -8,iVar1);
        FUN_0146059c(param_1,param_1 + param_2 * 8,&uStack_1c);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

