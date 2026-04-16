/*
 * Decompiled function
 * Entry address: 0x12a9200
 * Signature: undefined FUN_012a9200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a95f0 @ 0x12a95f0 | (global)
 * CALLEE: FUN_012a96b0 @ 0x12a96b0 | (global)
 * CALLEE: ? @ (stack, 0x14, 4) | (global)
 * CALLEE: iterator::operator+ @ 0x12a8fa0 | iterator
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined * | undefined
 */

int FUN_012a9200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                code *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  uint uStack_10;
  int iStack_c;
  uint uStack_8;
  
  uStack_8 = 3;
  iStack_c = 0;
  while( true ) {
    cVar1 = FUN_012a95f0(&param_1,param_2,&param_3,param_4,uStack_8);
    if (cVar1 == '\0') break;
    uStack_10 = FUN_012a96b0(param_1,param_2,param_3,param_4,0);
    if (uStack_8 <= uStack_10) {
      (*param_5)(param_1,param_3,uStack_8);
    }
    iStack_c = iStack_c + uStack_8;
    puVar2 = (undefined4 *)iterator__operator_(auStack_14,uStack_8);
    param_1 = *puVar2;
    puVar2 = (undefined4 *)iterator__operator_(auStack_18,uStack_8);
    param_3 = *puVar2;
  }
  return iStack_c;
}

