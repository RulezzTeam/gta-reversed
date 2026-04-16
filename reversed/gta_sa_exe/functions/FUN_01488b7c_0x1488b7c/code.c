/*
 * Decompiled function
 * Entry address: 0x1488b7c
 * Signature: undefined FUN_01488b7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_0148a72c @ 0x148a72c | (global)
 * CALLEE: allocator<char> @ 0x1487abc | std::allocator<char>
 * CALLEE: FUN_01488d6c @ 0x1488d6c | (global)
 * CALLEE: FUN_014896ac @ 0x14896ac | (global)
 * CALLEE: _wcsncpy @ 0x148eb80 | (global)
 * CALLEE: FUN_01484fdc @ 0x1484fdc | (global)
 * CALLEE: _memcmp @ 0x148ea0c | (global)
 * CALLEE: FUN_01488cbc @ 0x1488cbc | (global)
 * CALLEE: ? @ (ram, 0x10011180, 4) | (global)
 * CALLEE: FUN_014887ec @ 0x14887ec | (global)
 * CALLEE: FUN_01484a6c @ 0x1484a6c | (global)
 * TYPE: wchar_t * | wchar_t
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01488b7c(undefined4 param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  wchar_t *_Source;
  int iVar3;
  int iVar4;
  size_t sVar5;
  wchar_t awStack_21c [259];
  undefined2 uStack_16;
  allocator<char> aaStack_10 [4];
  int iStack_c;
  allocator<char> aaStack_8 [4];
  
  FUN_0148971c();
  FUN_0148a72c();
  uVar1 = std::allocator<char>::allocator<char>(aaStack_8);
  uVar2 = std::allocator<char>::allocator<char>(aaStack_10);
  iStack_c = FUN_01488d6c(param_1,param_2,uVar2,uVar1);
  if (-1 < iStack_c) {
    sVar5 = 0x103;
    _Source = (wchar_t *)FUN_014896ac();
    _wcsncpy(awStack_21c,_Source,sVar5);
    uStack_16 = 0;
    if (param_2 != (void *)0x0) {
      iVar3 = FUN_01484fdc(awStack_21c);
      sVar5 = FUN_01484fdc(param_2);
      iVar4 = _memcmp(awStack_21c + (iVar3 - sVar5),param_2,sVar5);
      if (iVar4 == 0) {
        awStack_21c[iVar3 - sVar5] = L'\0';
      }
    }
    iVar3 = FUN_01488cbc(awStack_21c);
    awStack_21c[iVar3] = L'\0';
    uVar1 = FUN_014896ac(awStack_21c);
    uVar1 = FUN_014896ac(uVar1);
    iStack_c = (*_DAT_10011180)(uVar1);
  }
  iVar3 = iStack_c;
  FUN_014887ec();
  FUN_01484a6c();
  return iVar3;
}

