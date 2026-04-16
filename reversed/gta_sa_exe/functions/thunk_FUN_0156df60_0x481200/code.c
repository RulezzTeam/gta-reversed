/*
 * Decompiled function
 * Entry address: 0x481200
 * Signature: undefined thunk_FUN_0156df60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

void thunk_FUN_0156df60(int param_1,char param_2)

{
  bool bVar1;
  ushort uVar2;
  
  uVar2 = 0;
  bVar1 = false;
  if (*(char *)(param_1 + 0x2e) == '\0') {
    do {
      if (bVar1) goto LAB_0156df90;
      if ((&DAT_00a449e0)[uVar2] == param_1) {
        bVar1 = true;
      }
      else {
        uVar2 = uVar2 + 1;
      }
    } while (uVar2 < 0x14);
    if (bVar1) {
LAB_0156df90:
      if (param_2 != '\0') {
        (&DAT_00a449e0)[uVar2] = 0;
        return;
      }
    }
    else if (param_2 == '\0') {
      uVar2 = 0;
      do {
        if (bVar1) goto LAB_0156dfd4;
        if ((&DAT_00a449e0)[uVar2] == 0) {
          bVar1 = true;
        }
        else {
          uVar2 = uVar2 + 1;
        }
      } while (uVar2 < 0x14);
      if (bVar1) {
LAB_0156dfd4:
        (&DAT_00a449e0)[uVar2] = param_1;
      }
    }
  }
  return;
}

