/*
 * Decompiled function
 * Entry address: 0x12a6f40
 * Signature: undefined FUN_012a6f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5a40 @ 0x12a5a40 | (global)
 * CALLEE: FUN_012a6e60 @ 0x12a6e60 | (global)
 * CALLEE: FUN_012a7020 @ 0x12a7020 | (global)
 * CALLEE: FUN_01241ac0 @ 0x1241ac0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_012a6f40(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  iStack_c = 0;
  do {
    if ((int)(uint)*(ushort *)(in_ECX[9] + 6) <= iStack_c) {
LAB_012a6ffa:
      FUN_012a7020(*in_ECX);
      FUN_01241ac0(uStack_8);
      return 0;
    }
    if ((*(uint *)(*(int *)(in_ECX[10] + iStack_c * 4) + 0x24) & 0x20) != 0) {
      iVar2 = *(int *)(*(int *)(in_ECX[10] + iStack_c * 4) + 0x10);
      iVar1 = *(int *)(in_ECX[0xb] + iStack_c * 4);
      uStack_8 = FUN_012a5a40(iVar2,iVar1,0);
      iVar2 = FUN_012a6e60(iVar1,iVar1 + iVar2,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_012a6ffa;
    }
    iStack_c = iStack_c + 1;
  } while( true );
}

