/*
 * Decompiled function
 * Entry address: 0x561c90
 * Signature: undefined FUN_00561c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * TYPE: int * | int
 */

void FUN_00561c90(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0xb];
  if (DAT_008cdee8 < *in_ECX) {
    *in_ECX = DAT_008cdee8;
  }
  iVar2 = *in_ECX;
  if (iVar2 < 0x11f8) {
    if (iVar2 < 0x960) {
      if (iVar2 < 0x4b0) {
        if (iVar2 < 0x226) {
          if (iVar2 < 0xb4) {
            if (iVar2 < 0x32) {
              if (iVar1 == 1) {
                FUN_0055c180(0x84,0x3f800000);
              }
              in_ECX[0xb] = 0;
              *(undefined1 *)((int)in_ECX + 0x1a) = 0;
              *(undefined1 *)((int)in_ECX + 0x19) = 0;
              *(undefined2 *)(in_ECX + 7) = 0;
            }
            else {
              FUN_0055c180(0x83,(float)(1 - iVar1));
              in_ECX[0xb] = 1;
              *(undefined1 *)((int)in_ECX + 0x1a) = 1;
              *(undefined1 *)((int)in_ECX + 0x19) = 1;
              *(undefined2 *)(in_ECX + 7) = 0;
            }
          }
          else {
            FUN_0055c180(0x83,(float)(2 - iVar1));
            in_ECX[0xb] = 2;
            *(undefined1 *)((int)in_ECX + 0x1a) = 2;
            *(undefined1 *)((int)in_ECX + 0x19) = 3;
            *(undefined2 *)(in_ECX + 7) = 0;
          }
        }
        else {
          FUN_0055c180(0x83,(float)(3 - iVar1));
          in_ECX[0xb] = 3;
          *(undefined1 *)((int)in_ECX + 0x1a) = 2;
          *(undefined1 *)((int)in_ECX + 0x19) = 4;
          *(undefined2 *)(in_ECX + 7) = 0xc;
        }
      }
      else {
        FUN_0055c180(0x83,(float)(4 - iVar1));
        in_ECX[0xb] = 4;
        *(undefined1 *)((int)in_ECX + 0x1a) = 2;
        *(undefined1 *)((int)in_ECX + 0x19) = 6;
        *(undefined2 *)(in_ECX + 7) = 0x12;
      }
    }
    else {
      FUN_0055c180(0x83,(float)(5 - iVar1));
      in_ECX[0xb] = 5;
      *(undefined1 *)((int)in_ECX + 0x1a) = 3;
      *(undefined1 *)((int)in_ECX + 0x19) = 8;
      *(undefined2 *)(in_ECX + 7) = 0x18;
    }
  }
  else {
    FUN_0055c180(0x83,(float)(6 - iVar1));
    in_ECX[0xb] = 6;
    *(undefined1 *)((int)in_ECX + 0x1a) = 3;
    *(undefined1 *)((int)in_ECX + 0x19) = 10;
    *(undefined2 *)(in_ECX + 7) = 0x1e;
  }
  if (iVar1 != in_ECX[0xb]) {
    in_ECX[3] = DAT_00b7cb84;
  }
  if ((*(byte *)((int)in_ECX + 0x1e) & 7) != 0) {
    *(undefined1 *)((int)in_ECX + 0x1a) = 0;
    *(undefined1 *)((int)in_ECX + 0x19) = 0;
    *(undefined2 *)(in_ECX + 7) = 0;
  }
  return;
}

