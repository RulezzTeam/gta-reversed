/*
 * Decompiled function
 * Entry address: 0x5047c0
 * Signature: undefined FUN_005047c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_00503ce0 @ 0x503ce0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_005047c0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  int unaff_EBX;
  undefined4 uVar3;
  
  if ((param_2 == 0x96) || (param_2 == 0x91)) {
    if (*(char *)(in_ECX + 0x7d) == '\0') {
      uVar3 = 0x96;
LAB_0050493b:
      FUN_00503ce0(param_1,0xf,0x10,0xb,0xc,0xd,uVar3,0,0x3f800000,0x3f800000);
      *(undefined1 *)(in_ECX + 0x7d) = 1;
    }
  }
  else {
    if (param_2 != 0x95) {
      if (param_2 == 0x97) {
        if (*(char *)(in_ECX + 0x7c) == '\0') {
          cVar1 = FUN_004d88c0(0x8f,5);
          if (cVar1 == '\0') {
            cVar1 = FUN_00506d90();
            if (cVar1 != '\0') {
              return;
            }
            FUN_004d88a0(0x8f);
            return;
          }
          if (*(int *)(unaff_EBX + 0x14) == 0) {
            puVar2 = (undefined4 *)(unaff_EBX + 4);
          }
          else {
            puVar2 = (undefined4 *)(*(int *)(unaff_EBX + 0x14) + 0x30);
          }
          FUN_004efe50(5,0xe,in_ECX,*puVar2,puVar2[1],puVar2[2],
                       (float)(int)*(char *)(DAT_00bd00f8 + 0x97),0x3f28f5c3,0x3f800000,0,0,0x84,0,0
                      );
          FUN_004ef820(unaff_EBX);
          *(undefined4 *)(in_ECX + 0x14) = 5;
          FUN_004efb10(in_ECX + 8);
          *(undefined1 *)(in_ECX + 0x7c) = 1;
        }
        *(undefined1 *)(in_ECX + 0x7f) = 0;
        *(undefined4 *)(in_ECX + 0x90) = DAT_00b7cb84;
        return;
      }
      goto LAB_00504948;
    }
    if (*(char *)(in_ECX + 0x7d) == '\0') {
      uVar3 = 0x98;
      goto LAB_0050493b;
    }
  }
  *(undefined1 *)(in_ECX + 0x7f) = 1;
LAB_00504948:
  *(undefined4 *)(in_ECX + 0x90) = DAT_00b7cb84;
  return;
}

