/*
 * Decompiled function
 * Entry address: 0x4fad45
 * Signature: undefined FUN_004fad45(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_004fad45(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float param_6)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xe8 + in_EAX * 8);
  if (*piVar1 == 0) {
    cVar2 = FUN_004d88c0(param_3,param_2);
    if (cVar2 != '\0') {
      iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar4 == 0) {
        puVar3 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar3 = (undefined4 *)(iVar4 + 0x30);
      }
      FUN_004efe50(param_2,param_2,in_ECX,*puVar3,puVar3[1],puVar3[2],param_4,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      *(undefined4 *)(in_ECX + 0x24) = param_3;
      *(undefined4 *)(in_ECX + 0x20) = param_5;
      *(undefined4 *)(in_ECX + 0x1c) = param_4;
      *(undefined2 *)(in_ECX + 0x5e) = 4;
      iVar4 = FUN_004efb10(in_ECX + 8);
      *piVar1 = iVar4;
      return;
    }
  }
  else {
    *(float *)(*piVar1 + 0x14) = param_6 + *(float *)(in_ECX + 0xd8);
    *(undefined4 *)(*piVar1 + 0x1c) = param_5;
  }
  return;
}

