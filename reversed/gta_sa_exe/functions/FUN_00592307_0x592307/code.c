/*
 * Decompiled function
 * Entry address: 0x592307
 * Signature: undefined FUN_00592307(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040a4a3 @ 0x40a4a3 | (global)
 * CALLEE: FUN_005922c0 @ 0x5922c0 | (global)
 * TYPE: int | int
 */

void FUN_00592307(void)

{
  int in_EAX;
  int in_ECX;
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  int *in_stack_00000028;
  
  if ((in_ECX == 5) &&
     (iVar1 = unaff_EBX * 0x1e + unaff_ESI, *(int *)(unaff_EBP + -0x78 + iVar1 * 4) == 0)) {
    *(undefined4 *)(unaff_EBP + -0x78 + iVar1 * 4) = 1;
    if (in_EAX < *in_stack_0000001c) {
      *in_stack_0000001c = in_EAX;
    }
    FUN_005922c0();
  }
  while( true ) {
    if (((((unaff_ESI < 0x1d) && (unaff_EBX < (int)(uint)*(byte *)(*(int *)(unaff_EDI + 0x14) + 2)))
         && (in_stack_00000018 < (int)(uint)*(byte *)(*(int *)(unaff_EDI + 0x14) + 3))) &&
        ((-1 < unaff_EBX && (-1 < in_stack_00000018)))) &&
       ((*(char *)(in_stack_00000018 + unaff_EBX * 0x1e + 0x68 + unaff_EDI) == '\x05' &&
        (iVar1 = unaff_EBX * 0x1e + unaff_ESI, *(int *)(unaff_EBP + 4 + iVar1 * 4) == 0)))) {
      *(undefined4 *)(unaff_EBP + 4 + iVar1 * 4) = 1;
      if (*in_stack_00000028 < in_stack_00000018) {
        *in_stack_00000028 = in_stack_00000018;
      }
      FUN_005922c0();
    }
    if (unaff_EBX < 0x1d) {
      iVar1 = unaff_EBX + 1;
      if (((iVar1 < (int)(uint)*(byte *)(*(int *)(unaff_EDI + 0x14) + 2)) &&
          (unaff_ESI < (int)(uint)*(byte *)(*(int *)(unaff_EDI + 0x14) + 3))) && (-1 < iVar1)) {
        if (unaff_ESI < 0) {
          return;
        }
        if ((*(char *)(iVar1 * 0x1e + unaff_ESI + 0x68 + unaff_EDI) == '\x05') &&
           (iVar2 = (unaff_EBX + 1) * 0x1e + unaff_ESI, *(int *)(unaff_EBP + iVar2 * 4) == 0)) {
          *(undefined4 *)(unaff_EBP + iVar2 * 4) = 1;
          if (*in_stack_00000020 < iVar1) {
            *in_stack_00000020 = iVar1;
          }
          FUN_005922c0(iVar1,unaff_ESI,in_stack_0000001c,in_stack_00000020,in_stack_00000024,
                       in_stack_00000028);
        }
      }
    }
    if ((((unaff_ESI < 1) || ((int)(uint)*(byte *)(*(int *)(unaff_EDI + 0x14) + 2) <= unaff_EBX)) ||
        (iVar1 = in_stack_00000018 + -2,
        (int)(uint)*(byte *)(*(int *)(unaff_EDI + 0x14) + 3) <= iVar1)) ||
       (((unaff_EBX < 0 || (iVar1 < 0)) ||
        ((*(char *)(iVar1 + unaff_EBX * 0x1e + 0x68 + unaff_EDI) != '\x05' ||
         (iVar2 = unaff_EBX * 0x1e + unaff_ESI, *(int *)(unaff_EBP + -4 + iVar2 * 4) != 0))))))
    break;
    *(undefined4 *)(unaff_EBP + -4 + iVar2 * 4) = 1;
    if (iVar1 < *in_stack_00000024) {
      *in_stack_00000024 = iVar1;
    }
    unaff_ESI = unaff_ESI + -1;
    in_stack_00000018 = in_stack_00000018 + -1;
    if (0 < unaff_EBX) {
      if (((unaff_EBX + -1 < (int)(uint)*(byte *)(*(int *)(unaff_EDI + 0x14) + 2)) &&
          (unaff_ESI < (int)(uint)*(byte *)(*(int *)(unaff_EDI + 0x14) + 3))) &&
         ((-1 < unaff_EBX + -1 && (-1 < unaff_ESI)))) {
        FUN_0040a4a3();
        return;
      }
    }
  }
  return;
}

