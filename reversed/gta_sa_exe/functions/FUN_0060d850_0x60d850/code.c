/*
 * Decompiled function
 * Entry address: 0x60d850
 * Signature: undefined FUN_0060d850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015635c0 @ 0x43d1f0 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_00540640 @ 0x540640 | (global)
 * CALLEE: FUN_0073b2a0 @ 0x73b2a0 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_0073def0 @ 0x73def0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00540180 @ 0x540180 | (global)
 * CALLEE: FUN_00540610 @ 0x540610 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_005f0250 @ 0x5f0250 | (global)
 * CALLEE: FUN_0060b460 @ 0x60b460 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_0060d850(void)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  
  cVar5 = thunk_FUN_015635c0();
  if (((cVar5 == '\0') && (*(int *)(in_ECX + 0xfc) == 0)) && (iVar6 = FUN_00601110(), iVar6 == 0)) {
    if (*(int *)(in_ECX + 0x71c) == 0) {
      uVar4 = *(uint *)(*(int *)(in_ECX + 0x480) + 0x34);
      if ((((uVar4 & 8) == 0) && (*(char *)(*(int *)(in_ECX + 0x480) + 0x85) == '\0')) &&
         ((uVar4 & 0x800) == 0)) {
        cVar5 = FUN_00540640();
        if (cVar5 == '\0') {
          cVar5 = FUN_00540610();
          if (((cVar5 != '\0') && (DAT_00b6f858 != 0x22)) &&
             ((DAT_00b6f858 != 7 &&
              (((DAT_00b6f858 != 8 && (DAT_00b6f858 != 0x33)) && (DAT_00b6f858 != 0x2e)))))) {
            *(char *)(*(int *)(in_ECX + 0x480) + 0x20) = *(char *)(in_ECX + 0x718) + -1;
            while( true ) {
              if (*(char *)(*(int *)(in_ECX + 0x480) + 0x20) < '\0') {
                *(undefined1 *)(*(int *)(in_ECX + 0x480) + 0x20) = 0xc;
              }
              cVar5 = *(char *)(*(int *)(in_ECX + 0x480) + 0x20);
              if ((cVar5 == '\0') ||
                 (((*(int *)(cVar5 * 0x1c + 0x5a0 + in_ECX) != 0 &&
                   (cVar5 = FUN_0073b2a0(), cVar5 != '\0')) &&
                  ((cVar5 = thunk_FUN_0156cf30(), cVar5 == '\0' ||
                   (cVar5 = FUN_0073def0(), cVar5 != '\0')))))) break;
              pcVar1 = (char *)(*(int *)(in_ECX + 0x480) + 0x20);
              *pcVar1 = *pcVar1 + -1;
            }
          }
        }
        else if ((((DAT_00b6f858 != 0x22) && (DAT_00b6f858 != 0x2a)) &&
                 ((DAT_00b6f858 != 7 &&
                  ((((DAT_00b6f858 != 0x27 && (DAT_00b6f858 != 8)) && (DAT_00b6f858 != 0x28)) &&
                   ((DAT_00b6f858 != 0x33 && (DAT_00b6f858 != 0x34)))))))) && (DAT_00b6f858 != 0x2e)
                ) {
          *(char *)(*(int *)(in_ECX + 0x480) + 0x20) = *(char *)(in_ECX + 0x718) + '\x01';
          cVar5 = *(char *)(*(int *)(in_ECX + 0x480) + 0x20);
          while (cVar5 < '\r') {
            if (((*(int *)(cVar5 * 0x1c + 0x5a0 + in_ECX) != 0) &&
                (cVar5 = FUN_0073b2a0(), cVar5 != '\0')) &&
               ((cVar5 = thunk_FUN_0156cf30(), cVar5 == '\0' ||
                (cVar5 = FUN_0073def0(), cVar5 != '\0')))) goto LAB_0060d9be;
            pcVar1 = (char *)(*(int *)(in_ECX + 0x480) + 0x20);
            *pcVar1 = *pcVar1 + '\x01';
            cVar5 = *(char *)(*(int *)(in_ECX + 0x480) + 0x20);
          }
          *(undefined1 *)(*(int *)(in_ECX + 0x480) + 0x20) = 0;
        }
      }
    }
LAB_0060d9be:
    piVar7 = (int *)FUN_00743c60(*(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX),
                                 1);
    if ((*piVar7 != 0) &&
       ((iVar6 = FUN_00540180(in_ECX), iVar6 == 0 ||
        (*(int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX) != 0x26)))) {
      iVar6 = *(char *)(in_ECX + 0x718) * 0x1c;
      if (*(int *)(iVar6 + 0x5ac + in_ECX) < 1) {
        if (DAT_00b6f858 == 0x22) {
          return;
        }
        if (DAT_00b6f858 == 7) {
          return;
        }
        if (DAT_00b6f858 == 8) {
          return;
        }
        if (DAT_00b6f858 == 0x33) {
          return;
        }
        if ((*(int *)(iVar6 + in_ECX + 0x5a0) == 0x28) && (*(int *)(in_ECX + 0x680) == 0x27)) {
          *(undefined1 *)(*(int *)(in_ECX + 0x480) + 0x20) = 8;
        }
        else {
          *(char *)(*(int *)(in_ECX + 0x480) + 0x20) = *(char *)(in_ECX + 0x718) + -1;
        }
        pcVar1 = (char *)(*(int *)(in_ECX + 0x480) + 0x20);
        cVar3 = *pcVar1;
        cVar5 = cVar3;
        while (-1 < cVar5) {
          if (((cVar3 == '\x05') && (*(int *)(in_ECX + 0x62c) == 5)) ||
             ((0 < *(int *)(cVar3 * 0x1c + 0x5ac + in_ECX) &&
              (((cVar3 != '\x12' && (cVar3 != '\x11')) && (cVar3 != '\x10')))))) goto LAB_0060dbbc;
          *pcVar1 = *pcVar1 + -1;
          pcVar2 = (char *)(*(int *)(in_ECX + 0x480) + 0x20);
          cVar3 = *pcVar2;
          cVar5 = *pcVar1;
          pcVar1 = pcVar2;
        }
        *pcVar1 = '\0';
      }
    }
  }
LAB_0060dbbc:
  if (*(char *)(*(int *)(in_ECX + 0x480) + 0x20) != *(char *)(in_ECX + 0x718)) {
    iVar6 = FUN_00600f70();
    if (iVar6 != 0) {
      iVar6 = FUN_00600f70();
      if (*(char *)(iVar6 + 0x10) == '\x02') {
        return;
      }
      if (*(char *)(iVar6 + 0x10) == '\x03') {
        return;
      }
      iVar6 = FUN_00600f70();
      if ((*(char *)(iVar6 + 0x10) == '\x04') && (*(int *)(iVar6 + 0x2c) != 0)) {
        return;
      }
    }
    FUN_005f0250((int)*(char *)(in_ECX + 0x718),0xc47a0000);
    iVar6 = (int)*(char *)(*(int *)(in_ECX + 0x480) + 0x20);
    if (iVar6 != -1) {
      FUN_0060b460(*(undefined4 *)(iVar6 * 0x1c + 0x5a0 + in_ECX));
    }
  }
  return;
}

