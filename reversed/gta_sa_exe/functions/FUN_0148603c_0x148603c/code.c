/*
 * Decompiled function
 * Entry address: 0x148603c
 * Signature: undefined FUN_0148603c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * CALLEE: FUN_0148626c @ 0x148626c | (global)
 * CALLEE: FUN_014862cc @ 0x14862cc | (global)
 * CALLEE: ? @ (ram, 0x1001119c, 4) | (global)
 * CALLEE: FUN_014862ec @ 0x14862ec | (global)
 * CALLEE: FUN_0148655c @ 0x148655c | (global)
 * CALLEE: FUN_01485cec @ 0x1485cec | (global)
 * CALLEE: ? @ (ram, 0x1001106c, 4) | (global)
 * CALLEE: FUN_0148651c @ 0x148651c | (global)
 * CALLEE: FUN_014863cc @ 0x14863cc | (global)
 * CALLEE: FUN_014864dc @ 0x14864dc | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148603c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 auStack_48 [32];
  int iStack_28;
  int iStack_24;
  int iStack_18;
  int iStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10010a48;
  pvStack_10 = ExceptionList;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -0x7fffbffd;
  }
  else {
    ExceptionList = &pvStack_10;
    *param_2 = 0;
    iStack_14 = (*_DAT_1001103c)(param_1);
    iStack_14 = iStack_14 << 1;
    FUN_0148626c(iStack_14);
    uStack_8 = 0;
    if (iStack_18 == 0) {
      uStack_8 = 0xffffffff;
      FUN_014862cc();
      iVar1 = -0x7ff8fff2;
    }
    else {
      *in_ECX = param_1;
      iStack_24 = 0;
      while (*(char *)*in_ECX != '\0') {
        if (*(char *)*in_ECX == '%') {
          iVar1 = (*_DAT_1001119c)(*in_ECX);
          *in_ECX = iVar1;
          if (*(char *)*in_ECX == '%') {
            iVar1 = FUN_014862ec(*in_ECX);
            if (iVar1 == 0) {
              iStack_24 = -0x7ff8fff2;
              break;
            }
          }
          else {
            iVar1 = FUN_0148655c(*in_ECX,0x25);
            if (iVar1 == 0) {
              iStack_24 = FUN_01485cec(0x203);
              break;
            }
            if (0x1f < iVar1 - *in_ECX) {
              iStack_24 = -0x7fffbffb;
              break;
            }
            (*_DAT_1001106c)(auStack_48,*in_ECX,(iVar1 - *in_ECX) + 1);
            iStack_28 = FUN_0148651c(auStack_48);
            if (iStack_28 == 0) {
              iStack_24 = FUN_01485cec(0x202);
              break;
            }
            iVar2 = FUN_014863cc(iStack_28);
            if (iVar2 == 0) {
              iStack_24 = -0x7ff8fff2;
              break;
            }
            while (*in_ECX != iVar1) {
              iVar2 = (*_DAT_1001119c)(*in_ECX);
              *in_ECX = iVar2;
            }
          }
        }
        else {
          iVar1 = FUN_014862ec(*in_ECX);
          if (iVar1 == 0) {
            iStack_24 = -0x7ff8fff2;
            break;
          }
        }
        iVar1 = (*_DAT_1001119c)(*in_ECX);
        *in_ECX = iVar1;
      }
      if (-1 < iStack_24) {
        uVar3 = FUN_014864dc();
        *param_2 = uVar3;
      }
      iVar1 = iStack_24;
      uStack_8 = 0xffffffff;
      FUN_014862cc();
    }
  }
  ExceptionList = pvStack_10;
  return iVar1;
}

