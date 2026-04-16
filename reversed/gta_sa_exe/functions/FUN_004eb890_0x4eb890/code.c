/*
 * Decompiled function
 * Entry address: 0x4eb890
 * Signature: undefined FUN_004eb890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004eb3c0 @ 0x4eb3c0 | (global)
 * CALLEE: FUN_00506f70 @ 0x506f70 | (global)
 * TYPE: char * | char
 */

void FUN_004eb890(void)

{
  char *in_ECX;
  
  if ((in_ECX[0xe9] != '\0') ||
     ((((*(int *)(in_ECX + 0x68) == 7 && (*in_ECX == '\0')) && (*(int *)(in_ECX + 0x6c) == 0)) &&
      (*(int *)(in_ECX + 0x70) == 0)))) {
    if (*(int *)(in_ECX + 0x78) == 0xd) {
      FUN_00506ea0(0x26,0,0x3f800000);
      FUN_00506ea0(0x23,0,0x3f800000);
      FUN_004eb3c0(0xd,in_ECX[0xea],*(undefined4 *)(in_ECX + 0xec),0);
      in_ECX[0x78] = -1;
      in_ECX[0x79] = -1;
      in_ECX[0x7a] = -1;
      in_ECX[0x7b] = -1;
      return;
    }
    if (-1 < *(int *)(in_ECX + 0x78)) {
      if (in_ECX[0xe9] == '\r') {
        FUN_00506ea0(0x25,0,0x3f800000);
        in_ECX[0xe9] = -1;
      }
      else {
        FUN_00506f70(0,1);
      }
      FUN_00506ea0(0x22,0,0x3f800000);
      if (*(int *)(in_ECX + 0x5c) + 700U < DAT_00b7cb7c) {
        FUN_004eb3c0(in_ECX[0x78],in_ECX[0xea],*(undefined4 *)(in_ECX + 0xec),0);
        in_ECX[0x78] = -1;
        in_ECX[0x79] = -1;
        in_ECX[0x7a] = -1;
        in_ECX[0x7b] = -1;
      }
    }
  }
  return;
}

