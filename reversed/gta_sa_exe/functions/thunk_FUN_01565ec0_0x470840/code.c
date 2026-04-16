/*
 * Decompiled function
 * Entry address: 0x470840
 * Signature: undefined thunk_FUN_01565ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464ff0 @ 0x464ff0 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 */

undefined1 thunk_FUN_01565ec0(undefined4 param_1,int param_2)

{
  char cVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  cVar1 = FUN_00464ff0(param_1,"UnKown");
  if (cVar1 == '\0') {
    return 0;
  }
  puVar3 = (undefined4 *)(in_ECX + param_2 * 0x20);
  pvVar2 = operator_new(*(uint *)(param_2 * 0x20 + 0x1c + in_ECX));
  *puVar3 = pvVar2;
  FUN_007ec9d0(param_1,pvVar2,puVar3[7]);
  return 1;
}

