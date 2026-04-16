/*
 * Decompiled function
 * Entry address: 0x1468df8
 * Signature: undefined ___timet_from_ft(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x89000003, 4) | (global)
 * CALLEE: ? @ (const, 0xec818d3e, 4) | (global)
 * CALLEE: ___loctotime_t @ 0x146c3f8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

/* Library Function - Single Match
    ___timet_from_ft
   
   Library: Visual Studio 2003 Release */

undefined4 ___timet_from_ft(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined1 auStack_c [8];
  
  if ((*param_1 != 0) || (param_1[1] != 0)) {
    iVar1 = (*(code *)0x89000003)(param_1,auStack_c);
    if (iVar1 != 0) {
      iVar1 = (*(code *)0xec818d3e)(auStack_c,&uStack_1c);
      if (iVar1 != 0) {
        uVar2 = ___loctotime_t(uStack_1c,uStack_1a,uStack_16,uStack_14,uStack_12,uStack_10,
                               0xffffffff);
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}

