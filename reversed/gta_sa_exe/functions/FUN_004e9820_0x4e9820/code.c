/*
 * Decompiled function
 * Entry address: 0x4e9820
 * Signature: undefined FUN_004e9820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004e9cab @ 0x406aad | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_004e9820(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *in_ECX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  
  iVar2 = *(int *)(in_ECX + 0x68);
  if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) {
    if (((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) || (param_2 != '\0')) {
      *(undefined4 *)(in_ECX + 0x68) = 3;
    }
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x100) = 0;
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x114) = 0xffffffff;
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x118) = 0xffffffff;
    in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x124] = 6;
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x104) = 0;
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x114) = 0xffffffff;
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x11c) = 0xffffffff;
    in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x125] = 6;
    *(undefined4 *)(in_ECX + ((char)in_ECX[0xe9] + 6) * 0x2c) = 0;
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x114) = 0xffffffff;
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x120) = 0xffffffff;
    in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x126] = 6;
    *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x110) = DAT_00b7cb84;
    in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x127] = DAT_00b70154;
    in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x128] = DAT_00b70153;
    cVar1 = in_ECX[0xe9];
    if (((-1 < *(int *)(in_ECX + cVar1 * 0x2c + 0x10c)) && (cVar1 != '\0')) && (cVar1 != '\r')) {
      *(int *)(in_ECX + cVar1 * 4 + 0x18) =
           *(int *)(in_ECX + cVar1 * 4 + 0x18) +
           (DAT_00b7cb7c - *(int *)(in_ECX + cVar1 * 0x2c + 0x10c));
    }
    if (in_ECX[0xe9] == '\r') {
      *(undefined4 *)(in_ECX + 0x33c) = 0;
    }
    else {
      *(int *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x100) =
           (*(int *)(in_ECX + 0xe4) - *(int *)(in_ECX + 0xe0)) + -100;
      switch(in_ECX[0xf5]) {
      case 0:
      case 1:
      case 2:
      case 5:
        *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x114) = *(undefined4 *)(in_ECX + 0xe0)
        ;
        *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x118) = *(undefined4 *)(in_ECX + 0xd8)
        ;
        in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x124] = in_ECX[0xf5];
        break;
      case 3:
        if (in_ECX[0xe9] == '\v') {
          *(undefined4 *)(in_ECX + 0x2e8) = *(undefined4 *)(&DAT_008cad50 + (char)in_ECX[0xf7] * 4);
        }
        else {
          *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x104) = 150000;
        }
        *(undefined4 *)(in_ECX + ((char)in_ECX[0xe9] + 6) * 0x2c) = 5000;
        *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x114) = *(undefined4 *)(in_ECX + 0xe0)
        ;
        if (*(int *)(in_ECX + 0xc4) == *(int *)(in_ECX + 0xd8)) {
          *(int *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x118) = *(int *)(in_ECX + 0xc4);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x124] = in_ECX[0xf0];
          *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x11c) =
               *(undefined4 *)(in_ECX + 200);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x125] = in_ECX[0xf1];
          *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x120) =
               *(undefined4 *)(in_ECX + 0xcc);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x126] = in_ECX[0xf2];
        }
        else {
          *(int *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x118) = *(int *)(in_ECX + 0xd8);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x124] = in_ECX[0xf5];
          *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x11c) =
               *(undefined4 *)(in_ECX + 0xc4);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x125] = in_ECX[0xf0];
          *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x120) =
               *(undefined4 *)(in_ECX + 200);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x126] = in_ECX[0xf1];
        }
        break;
      case 4:
      case 7:
        *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x104) = 5000;
        *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x114) = *(undefined4 *)(in_ECX + 0xe0)
        ;
        if (*(int *)(in_ECX + 0xc4) == *(int *)(in_ECX + 0xd8)) {
          *(int *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x118) = *(int *)(in_ECX + 0xc4);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x124] = in_ECX[0xf0];
          *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x11c) =
               *(undefined4 *)(in_ECX + 200);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x125] = in_ECX[0xf1];
        }
        else {
          *(int *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x118) = *(int *)(in_ECX + 0xd8);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x124] = in_ECX[0xf5];
          *(undefined4 *)(in_ECX + (char)in_ECX[0xe9] * 0x2c + 0x11c) =
               *(undefined4 *)(in_ECX + 0xc4);
          in_ECX[(char)in_ECX[0xe9] * 0x2c + 0x125] = in_ECX[0xf0];
        }
      }
    }
  }
  *in_ECX = 0;
  in_ECX[3] = 0;
  thunk_FUN_004e9cab(unaff_ESI,unaff_EBP);
  return;
}

