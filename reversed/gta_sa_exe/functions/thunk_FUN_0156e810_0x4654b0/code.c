/*
 * Decompiled function
 * Entry address: 0x4654b0
 * Signature: undefined thunk_FUN_0156e810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015619f0 @ 0x4633e0 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void thunk_FUN_0156e810(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  int iStack_4;
  
  piVar5 = (int *)(in_ECX + 4);
  iStack_4 = 0x4b;
  do {
    cVar1 = (char)piVar5[-1];
    if ((cVar1 == param_2) && (iVar2 = *piVar5, iVar2 == param_1)) {
      if (cVar1 != '\0') {
        cVar3 = (char)iVar2;
        iVar2 = iVar2 >> 8;
        if (cVar1 == '\x01') {
          if (*(char *)(DAT_00b74494[1] + iVar2) == cVar3) {
            iVar2 = iVar2 * 0xa18;
            piVar4 = DAT_00b74494;
            goto LAB_0156e89d;
          }
        }
        else if (cVar1 == '\x02') {
          if (*(char *)(DAT_00b74490[1] + iVar2) == cVar3) {
            iVar2 = iVar2 * 0x7c4;
            piVar4 = DAT_00b74490;
            goto LAB_0156e89d;
          }
        }
        else if ((cVar1 == '\x03') && (*(char *)(DAT_00b7449c[1] + iVar2) == cVar3)) {
          iVar2 = iVar2 * 0x19c;
          piVar4 = DAT_00b7449c;
LAB_0156e89d:
          iVar2 = iVar2 + *piVar4;
          if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x1c) & 0x40000) != 0)) {
            *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) & 0xfffbffff;
            cVar1 = thunk_FUN_015619f0();
            if (cVar1 == '\0') {
              FUN_00542800();
            }
          }
        }
      }
      *piVar5 = 0;
      *(undefined1 *)(piVar5 + -1) = 0;
      *(char *)(in_ECX + 600) = *(char *)(in_ECX + 600) + -1;
    }
    piVar5 = piVar5 + 2;
    iStack_4 = iStack_4 + -1;
    if (iStack_4 == 0) {
      return;
    }
  } while( true );
}

