/*
 * Decompiled function
 * Entry address: 0x1487c6c
 * Signature: undefined FUN_01487c6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: AtlCallTermFunc @ 0x1487d0c | ATL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01487cec @ 0x1487cec | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01487c6c(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 4) != 0) {
    if (*(int *)(in_ECX + 0xc) != 0) {
      if (in_ECX == 0) {
        uStack_c = (_ATL_MODULE70 *)0x0;
      }
      else {
        uStack_c = (_ATL_MODULE70 *)(in_ECX + 4);
      }
      ATL::AtlCallTermFunc(uStack_c);
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    if (*(int *)(in_ECX + 0x28) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x28) + 8))(*(undefined4 *)(in_ECX + 0x28));
    }
    FUN_01487cec();
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}

