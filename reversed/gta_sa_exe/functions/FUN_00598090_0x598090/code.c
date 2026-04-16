/*
 * Decompiled function
 * Entry address: 0x598090
 * Signature: undefined FUN_00598090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005913b0 @ 0x5913b0 | (global)
 * CALLEE: FUN_00593db0 @ 0x593db0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00598090(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0x428c);
  do {
    if (iVar1 == 0) {
      return in_EAX & 0xffffff00;
    }
    iVar3 = 0;
    piVar4 = (int *)(iVar1 + 0x10);
    do {
      if ((*piVar4 != 0) && (in_EAX = FUN_005913b0(param_1), in_EAX != 0)) {
        uVar2 = FUN_00593db0(in_EAX,param_2);
        return uVar2;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 8);
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}

