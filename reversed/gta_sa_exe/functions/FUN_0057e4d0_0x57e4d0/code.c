/*
 * Decompiled function
 * Entry address: 0x57e4d0
 * Signature: undefined FUN_0057e4d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00541490 @ 0x541490 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0057c400 @ 0x57c400 | (global)
 * CALLEE: FUN_0057c420 @ 0x57c420 | (global)
 * CALLEE: FUN_0057c440 @ 0x57c440 | (global)
 * CALLEE: FUN_0057c460 @ 0x57c460 | (global)
 * CALLEE: FUN_0052d1e0 @ 0x52d1e0 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0057db20 @ 0x57db20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_0057e4d0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (*(char *)(in_ECX + 0x1b09) != '\0') {
    if (*(char *)(in_ECX + 0x1b08) == '\0') {
      uVar2 = FUN_00541490(*(undefined4 *)(in_ECX + 0xf0),1);
      *(undefined4 *)(in_ECX + 0xf0) = uVar2;
      *(undefined4 *)(in_ECX + 0x1ae0) = 0;
      *(undefined4 *)(in_ECX + 0x1ae4) = 0;
      FUN_0053fb70(0);
      if ((DAT_00b73418 == '\0') || (DAT_00b7342c != '\0')) {
        FUN_0053fb70(0);
        if ((DAT_00b73419 == '\0') || (DAT_00b7342d != '\0')) {
          FUN_0053fb70(0);
          if ((DAT_00b7341a == '\0') || (DAT_00b7342e != '\0')) {
            FUN_0053fb70(0);
            cVar1 = FUN_0057c400();
            if (cVar1 == '\0') {
              FUN_0053fb70(0);
              cVar1 = FUN_0057c420();
              if (cVar1 == '\0') {
                FUN_0053fb70(0);
                cVar1 = FUN_0057c440();
                if (cVar1 == '\0') {
                  FUN_0053fb70(0);
                  cVar1 = FUN_0057c460();
                  if (cVar1 != '\0') {
                    *(undefined4 *)(in_ECX + 0x1ae0) = 7;
                  }
                }
                else {
                  *(undefined4 *)(in_ECX + 0x1ae0) = 6;
                }
              }
              else {
                *(undefined4 *)(in_ECX + 0x1ae0) = 5;
              }
            }
            else {
              *(undefined4 *)(in_ECX + 0x1ae0) = 4;
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0x1ae0) = 2;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x1ae0) = 3;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x1ae0) = 1;
      }
      iVar3 = FUN_0052d1e0();
      *(int *)(in_ECX + 0x1ae4) = iVar3;
      iVar4 = 3;
      if (iVar3 == 0) {
        iVar4 = in_ECX;
      }
      if (*(int *)(in_ECX + 0x1ae0) != 0) {
        iVar4 = 2;
      }
      if (**(int **)(in_ECX + 0xf0) != 0x420) {
        iVar4 = 0;
      }
      if (*(char *)(in_ECX + 0x1b14) == '\0') {
        *(undefined4 *)(in_ECX + 0xf0) = 0;
        *(undefined1 *)(in_ECX + 0x1b09) = 0;
        *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
        *(undefined1 *)(in_ECX + 0x1b08) = 0;
      }
      else if (*(char *)(in_ECX + 0x1b0a) == '\0') {
        if (((**(int **)(in_ECX + 0xf0) != 0x420) || (*(int *)(in_ECX + 0x1ae0) != 0)) ||
           (iVar3 != 0)) {
          FUN_0057db20(iVar4);
        }
        *(undefined1 *)(in_ECX + 0x1b15) = 1;
      }
      else {
        FUN_00506ea0(1,0,0x3f800000);
        *(undefined1 *)(in_ECX + 0x1b14) = 0;
        *(undefined1 *)(in_ECX + 0x1b0b) = 1;
        *(undefined1 *)(in_ECX + 0x1b0a) = 0;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x1b08) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0xec) == 0) && (*(int *)(in_ECX + 0xf0) == 0)) {
    return 0;
  }
  return 1;
}

