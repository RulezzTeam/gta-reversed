/*
 * Decompiled function
 * Entry address: 0x53d870
 * Signature: undefined FUN_0053d870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074fda0 @ 0x74fda0 | (global)
 * CALLEE: FUN_007c6820 @ 0x7c6820 | (global)
 * CALLEE: FUN_007ccca0 @ 0x7ccca0 | (global)
 * CALLEE: FUN_007c4600 @ 0x7c4600 | (global)
 * CALLEE: FUN_0072fab0 @ 0x72fab0 | (global)
 * CALLEE: FUN_00732e30 @ 0x732e30 | (global)
 * CALLEE: FUN_004d6150 @ 0x4d6150 | (global)
 * CALLEE: FUN_00731650 @ 0x731650 | (global)
 * CALLEE: FUN_00810aa0 @ 0x810aa0 | (global)
 * CALLEE: FUN_007cb940 @ 0x7cb940 | (global)
 * CALLEE: FUN_005d7ef0 @ 0x5d7ef0 | (global)
 * CALLEE: FUN_005d5b00 @ 0x5d5b00 | (global)
 * CALLEE: FUN_00748f70 @ 0x748f70 | (global)
 * CALLEE: FUN_0059d100 @ 0x59d100 | (global)
 * CALLEE: thunk_FUN_015671d0 @ 0x41b310 | (global)
 * CALLEE: FUN_006fa970 @ 0x6fa970 | (global)
 * CALLEE: FUN_0072fbd0 @ 0x72fbd0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

bool FUN_0053d870(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0074fda0();
  if (iVar2 != 0) {
    iVar2 = FUN_007c6820();
    if (iVar2 != 0) {
      iVar2 = FUN_007ccca0();
      if (iVar2 != 0) {
        iVar2 = FUN_007c4600();
        if (iVar2 != 0) {
          iVar2 = FUN_0072fab0();
          if (iVar2 != 0) {
            iVar2 = FUN_00732e30();
            if (iVar2 != 0) {
              iVar2 = FUN_004d6150();
              if (iVar2 != 0) {
                cVar1 = FUN_00731650();
                if (cVar1 != '\0') {
                  iVar2 = FUN_00810aa0();
                  if (iVar2 != 0) {
                    iVar2 = FUN_007cb940();
                    if (iVar2 != 0) {
                      iVar2 = FUN_005d7ef0();
                      if (iVar2 != 0) {
                        iVar2 = FUN_005d5b00();
                        if (iVar2 != 0) {
                          FUN_00748f70();
                          iVar2 = FUN_0059d100();
                          if (iVar2 != 0) {
                            cVar1 = thunk_FUN_015671d0();
                            if (cVar1 != '\0') {
                              cVar1 = FUN_006fa970();
                              if (cVar1 != '\0') {
                                iVar2 = FUN_0072fbd0();
                                return iVar2 != 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}

