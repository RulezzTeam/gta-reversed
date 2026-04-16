/*
 * Decompiled function
 * Entry address: 0x76eef1
 * Signature: undefined FUN_0076eef1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isspace @ 0x822802 | (global)
 * CALLEE: FUN_0076e6ef @ 0x76e6ef | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: char * | char
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0076eef1(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint *in_ECX;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  if (in_ECX[1] <= *in_ECX) {
    return 0;
  }
  do {
    pcVar3 = (char *)*in_ECX;
    cVar1 = *pcVar3;
    if (cVar1 == '\n') {
      in_ECX[7] = in_ECX[7] + 1;
      *in_ECX = (uint)(pcVar3 + 1);
      uStack_8 = 1;
    }
    else if (cVar1 == '\\') {
      if ((pcVar3 + 1 < (char *)in_ECX[1]) && (pcVar3[1] == '\n')) {
        pcVar3 = pcVar3 + 2;
      }
      else {
        if (((char *)in_ECX[1] <= pcVar3 + 2) || ((pcVar3[1] != '\r' || (pcVar3[2] != '\n'))))
        goto LAB_0076ef5f;
        pcVar3 = pcVar3 + 3;
      }
      in_ECX[7] = in_ECX[7] + 1;
      *in_ECX = (uint)pcVar3;
    }
    else {
LAB_0076ef5f:
      iVar4 = _isspace((int)cVar1);
      if (iVar4 == 0) {
        pcVar3 = (char *)*in_ECX;
        cVar1 = *pcVar3;
        if (cVar1 != '\r') {
          if ((((cVar1 == '/') && (pcVar3 + 1 < (char *)in_ECX[1])) && (pcVar3[1] == '/')) ||
             (((in_ECX[10] & 2) != 0 && (cVar1 == ';')))) {
            FUN_0076e6ef();
          }
          else {
            if (cVar1 != '/') {
              return uStack_8;
            }
            pcVar2 = (char *)in_ECX[1];
            if (pcVar2 <= pcVar3 + 1) {
              return uStack_8;
            }
            if (pcVar3[1] != '*') {
              return uStack_8;
            }
            *in_ECX = (uint)(pcVar3 + 2);
            if (pcVar3 + 2 < pcVar2) {
              do {
                pcVar3 = (char *)*in_ECX;
                if (((*pcVar3 == '*') && (pcVar3 + 1 < pcVar2)) && (pcVar3[1] == '/')) break;
                if (*pcVar3 == '\n') {
                  in_ECX[7] = in_ECX[7] + 1;
                }
                *in_ECX = (uint)(pcVar3 + 1);
              } while (pcVar3 + 1 < (char *)in_ECX[1]);
            }
            if ((char *)*in_ECX < pcVar2) {
              *in_ECX = (uint)((char *)*in_ECX + 2);
            }
            else {
              FUN_0076eb84(in_ECX[0xc],in_ECX + 2,0x3e9,"comment continues past end of file");
            }
          }
          goto LAB_0076f00f;
        }
      }
      *in_ECX = *in_ECX + 1;
    }
LAB_0076f00f:
    if (in_ECX[1] <= *in_ECX) {
      return uStack_8;
    }
  } while( true );
}

