/*
 * Decompiled function
 * Entry address: 0x591d20
 * Signature: undefined FUN_00591d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005918e0 @ 0x5918e0 | (global)
 * CALLEE: FUN_00591bd0 @ 0x591bd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_00591d20(int param_1,int param_2,float param_3,float param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(char *)(in_ECX + 0x40c) < '\x10') &&
     (((((param_1 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) &&
         (param_2 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3))) && (-1 < param_1)) &&
       ((-1 < param_2 && (*(char *)(param_1 * 0x1e + param_2 + 0x68 + in_ECX) == '\x03')))) ||
      (iVar3 = FUN_005918e0(param_1,param_2), iVar3 == 7)))) {
    FUN_00591bd0((float)param_1 + param_3,(float)param_2 + param_4,&uStack_c);
    puVar1 = (undefined4 *)(*(char *)(in_ECX + 0x40c) * 0x10 + 0x414 + in_ECX);
    *puVar1 = uStack_c;
    puVar1[1] = uStack_8;
    puVar1[2] = uStack_4;
    *(char *)((*(char *)(in_ECX + 0x40c) + 0x41) * 0x10 + in_ECX) = (char)param_1;
    *(char *)(*(char *)(in_ECX + 0x40c) * 0x10 + 0x411 + in_ECX) = (char)param_2;
    if (((-1 < param_1) && (-1 < param_2)) &&
       ((param_1 + 1 <= (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) &&
        (param_2 + 1 <= (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3))))) {
      param_2 = param_1 * 0x1e + param_2;
      cVar2 = *(char *)(param_2 + 0x68 + in_ECX);
      if ((cVar2 == '\x03') || (cVar2 == '\0')) {
        *(undefined1 *)(param_2 + 0x68 + in_ECX) = 4;
      }
    }
    *(char *)(in_ECX + 0x40c) = *(char *)(in_ECX + 0x40c) + '\x01';
  }
  return;
}

