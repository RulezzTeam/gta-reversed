/*
 * Decompiled function
 * Entry address: 0x68be70
 * Signature: undefined FUN_0068be70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_0068be70(int param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846d68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  piVar1 = in_ECX + 3;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_00870a00;
  *piVar1 = param_1;
  in_ECX[4] = 0;
  in_ECX[5] = 0x40400000;
  *(undefined1 *)(in_ECX + 6) = param_2;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  *(undefined1 *)((int)in_ECX + 0x1e) = 0;
  if (param_1 != 0) {
    cVar3 = FUN_005df8f0();
    if (cVar3 == '\0') {
      iVar2 = *(int *)(*piVar1 + 0x598);
      if ((((iVar2 != 6) && (iVar2 != 0x12)) && (iVar2 != 0x13)) &&
         ((iVar2 < 0x18 && (*(char *)(*piVar1 + 0x484) != '\x02')))) {
        FUN_00571b70(piVar1);
        ExceptionList = pvStack_c;
        return;
      }
    }
    *piVar1 = 0;
  }
  ExceptionList = pvStack_c;
  return;
}

