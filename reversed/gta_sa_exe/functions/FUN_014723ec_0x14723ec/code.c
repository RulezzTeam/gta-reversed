/*
 * Decompiled function
 * Entry address: 0x14723ec
 * Signature: undefined FUN_014723ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01471b8c @ 0x1471b8c | (global)
 * CALLEE: FUN_014721dc @ 0x14721dc | (global)
 * CALLEE: FUN_01467abc @ 0x1467abc | (global)
 * CALLEE: FUN_0145fffc @ 0x145fffc | (global)
 * CALLEE: FUN_0147271c @ 0x147271c | (global)
 * CALLEE: FUN_0147277c @ 0x147277c | (global)
 * CALLEE: DoMessageBox @ 0x147286c | (global)
 * CALLEE: FUN_0147238c @ 0x147238c | (global)
 * CALLEE: FUN_014723bc @ 0x14723bc | (global)
 * CALLEE: deallocate @ 0x145b44c | (global)
 * CALLEE: _Destroy_range<> @ 0x147289c | (global)
 * CALLEE: FUN_014728cc @ 0x14728cc | (global)
 * CALLEE: ~exception @ 0x1471bcc | exception
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_014723ec(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uStack_34;
  uint uStack_20;
  exception aeStack_1c [8];
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041cb78;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffb8;
  ExceptionList = &pvStack_10;
  FUN_01471b8c(param_3);
  uStack_8 = 0;
  uStack_34 = FUN_014721dc();
  if (param_2 != 0) {
    iVar1 = FUN_01467abc();
    iVar2 = FUN_0145fffc();
    if ((uint)(iVar2 - iVar1) < param_2) {
      FUN_0147271c();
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
        uStack_8 = CONCAT31(uStack_8._1_3_,1);
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_0147238c(uVar3,param_2,aeStack_1c);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0;
        iVar2 = FUN_01467abc();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_014723bc(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3)
          ;
        }
        *(uint *)(in_ECX + 0xc) = iVar1 + uStack_20 * 8;
        *(uint *)(in_ECX + 8) = iVar1 + (iVar2 + param_2) * 8;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_1 + param_2 * 8);
        uStack_8 = CONCAT31(uStack_8._1_3_,3);
        FUN_0147238c(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),
                     aeStack_1c);
        uStack_8 = 0;
        *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        _Destroy_range<>(param_1,*(int *)(in_ECX + 8) + param_2 * -8,aeStack_1c);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -8,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_014728cc(param_1,iVar1 + param_2 * -8,iVar1);
        _Destroy_range<>(param_1,param_1 + param_2 * 8,aeStack_1c);
      }
    }
  }
  uStack_8 = 0xffffffff;
  exception::~exception(aeStack_1c);
  ExceptionList = pvStack_10;
  return;
}

