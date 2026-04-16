/*
 * Decompiled function
 * Entry address: 0x6e1720
 * Signature: undefined FUN_006e1720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e1600 @ 0x6e1600 | (global)
 * CALLEE: FUN_006e1440 @ 0x6e1440 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_006e1720(undefined4 param_1,byte param_2,char param_3,char param_4)

{
  int in_ECX;
  
  if ((param_2 & 1) == 0) {
    if (*(short *)(in_ECX + 0x22) == 0x214) {
      FUN_006e1600(param_1);
      return;
    }
  }
  else {
    if (param_3 != '\0') {
      if (param_4 == '\0') {
        FUN_006e1440(param_1,0);
        return;
      }
      FUN_006e1600(param_1);
      return;
    }
    if (param_4 == '\0') {
      return;
    }
  }
  FUN_006e1440(param_1,1);
  return;
}

