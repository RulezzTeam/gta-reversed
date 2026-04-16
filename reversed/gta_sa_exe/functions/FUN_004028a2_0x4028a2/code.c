/*
 * Decompiled function
 * Entry address: 0x4028a2
 * Signature: undefined FUN_004028a2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc9e61b, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e83d, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e862, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e532, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e541, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e84d, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 */

undefined4 FUN_004028a2(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  DAT_00c9e1fb = 0x94;
  (*DAT_00c9e61b)(&DAT_00c9e1fb);
  if (DAT_00c9e1ff < 5) {
    DAT_00c9e157 = 0;
    iVar1 = (*DAT_00c9e83d)(0x80000002,s_System_CurrentControlSet_Control_00c9e15b,&DAT_00c9e157);
    if (iVar1 == 0) {
      iVar1 = (*DAT_00c9e862)(DAT_00c9e157,s_ProductSuite_00c9e19b,0,&DAT_00c9e197,0,&DAT_00c9e193);
      if (iVar1 == 0) {
        DAT_00c9e1b8 = (char *)(*DAT_00c9e532)(0x40,DAT_00c9e193);
        if (DAT_00c9e1b8 == (char *)0x0) {
          DAT_00c9e1bc = 0;
        }
        else {
          iVar1 = (*DAT_00c9e862)(DAT_00c9e157,s_ProductSuite_00c9e19b,0,&DAT_00c9e197,DAT_00c9e1b8,
                                  &DAT_00c9e193);
          pcVar3 = DAT_00c9e1b8;
          if (iVar1 == 0) {
            do {
              iVar1 = 0;
              for (pcVar4 = pcVar3; bVar5 = *pcVar4 == '\0', !bVar5; pcVar4 = pcVar4 + 1) {
                iVar1 = iVar1 + 1;
              }
              pcVar4 = s_Terminal_Server_00c9e1a8;
              do {
                pcVar2 = pcVar3;
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                pcVar2 = pcVar3 + 1;
                bVar5 = *pcVar3 == *pcVar4;
                pcVar3 = pcVar2;
                pcVar4 = pcVar4 + 1;
              } while (bVar5);
              if (bVar5) {
                DAT_00c9e1bc = 1;
                goto LAB_00402a00;
              }
              pcVar3 = pcVar2 + iVar1 + 1;
            } while (*pcVar3 != '\0');
            DAT_00c9e1bc = 0;
          }
          else {
            DAT_00c9e1bc = 0;
          }
LAB_00402a00:
          (*DAT_00c9e541)(DAT_00c9e1b8);
        }
      }
      else {
        DAT_00c9e1bc = 0;
      }
      if (DAT_00c9e157 != 0) {
        (*DAT_00c9e84d)(DAT_00c9e157);
      }
    }
    else {
      DAT_00c9e1bc = 0;
    }
    if (DAT_00c9e1bc != 0) {
      return 1;
    }
  }
  else {
    DAT_00c9e28f = 0x9c;
    (*DAT_00c9e61b)(&DAT_00c9e28f);
    if ((DAT_00c9e327 & 0x10) != 0) {
      DAT_00c9e327 = DAT_00c9e327 & 0x10;
      return 1;
    }
    DAT_00c9e327 = 0;
  }
  return 0;
}

