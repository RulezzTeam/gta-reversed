/*
 * Decompiled function
 * Entry address: 0x674560
 * Signature: undefined FUN_00674560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00671ef0 @ 0x671ef0 | (global)
 * CALLEE: thunk_FUN_01565640 @ 0x420920 | (global)
 * TYPE: int * | int
 * TYPE: int[2] | int[2
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00674560(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *piStack_1c;
  int aiStack_8 [2];
  
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (((iVar2 == 900) && ((short)in_ECX[7] != -1)) &&
     (piStack_1c = in_ECX + 7, cVar1 = FUN_00671ef0(param_1), cVar1 != '\0')) {
    piStack_1c = (int *)0x0;
    (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,0);
    aiStack_8[0] = in_ECX[7];
    (**(code **)(*in_ECX + 0x38))
              (param_1,(char)in_ECX[4],&stack0xfffffff0,aiStack_8,&stack0xffffffec);
    cVar1 = FUN_00671ef0(param_1,&piStack_1c);
    if ((cVar1 != '\0') || (cVar1 = thunk_FUN_01565640(in_ECX + 6), cVar1 != '\0')) {
      *(byte *)(in_ECX + 9) = *(byte *)(in_ECX + 9) | 8;
    }
  }
  return;
}

