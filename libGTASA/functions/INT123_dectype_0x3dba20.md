# Function: `INT123_dectype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dba20` |
| **Signature** | `optdec INT123_dectype(char * decoder)` |
| **Return Type** | `optdec` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x3dba20` .. `0x3dbbeb` |

## Function Metadata

**Comment:**

optimize.c:771
DWARF DIE: 1f3ece
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dba20
 * Signature: optdec INT123_dectype(char * decoder)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: optdec | optdec
 * TYPE: char * | char
 * TYPE: int | int
 */

/* optimize.c:771
   DWARF DIE: 1f3ece
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

optdec INT123_dectype(char *decoder)

{
  int iVar1;
  optdec oVar2;
  
                    /* Unresolved local var: optdec dt@[???] */
  oVar2 = autodec;
  if (decoder != (char *)0x0) {
    if (*decoder == '\0') {
      oVar2 = autodec;
    }
    else {
      iVar1 = strcasecmp(decoder,"auto");
      oVar2 = autodec;
      if (iVar1 != 0) {
        iVar1 = strcasecmp(decoder,"generic");
        if (iVar1 == 0) {
          oVar2 = generic;
        }
        else {
          iVar1 = strcasecmp(decoder,"generic_dither");
          if (iVar1 == 0) {
            oVar2 = generic_dither;
          }
          else {
            iVar1 = strcasecmp(decoder,"i386");
            if (iVar1 == 0) {
              oVar2 = idrei;
            }
            else {
              iVar1 = strcasecmp(decoder,"i486");
              if (iVar1 == 0) {
                oVar2 = ivier;
              }
              else {
                iVar1 = strcasecmp(decoder,"i586");
                if (iVar1 == 0) {
                  oVar2 = ifuenf;
                }
                else {
                  iVar1 = strcasecmp(decoder,"i586_dither");
                  if (iVar1 == 0) {
                    oVar2 = ifuenf_dither;
                  }
                  else {
                    iVar1 = strcasecmp(decoder,"MMX");
                    if (iVar1 == 0) {
                      oVar2 = mmx;
                    }
                    else {
                      iVar1 = strcasecmp(decoder,"3DNow");
                      if (iVar1 == 0) {
                        oVar2 = dreidnow;
                      }
                      else {
                        iVar1 = strcasecmp(decoder,"3DNowExt");
                        if (iVar1 == 0) {
                          oVar2 = dreidnowext;
                        }
                        else {
                          iVar1 = strcasecmp(decoder,"AltiVec");
                          if (iVar1 == 0) {
                            oVar2 = altivec;
                          }
                          else {
                            iVar1 = strcasecmp(decoder,"SSE");
                            if (iVar1 == 0) {
                              oVar2 = sse;
                            }
                            else {
                              iVar1 = strcasecmp(decoder,"x86-64");
                              if (iVar1 == 0) {
                                oVar2 = x86_64;
                              }
                              else {
                                iVar1 = strcasecmp(decoder,"ARM");
                                if (iVar1 == 0) {
                                  oVar2 = arm;
                                }
                                else {
                                  iVar1 = strcasecmp(decoder,"NEON");
                                  oVar2 = neon;
                                  if (iVar1 != 0) {
                                    oVar2 = nodec;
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
    }
  }
  return oVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dba30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3dba30` | **CBRANCH** | `` | `(ram, 0x3dbbe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dba30` | **COPY** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3dba34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 4 | `0x3dba38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x3dba38` | **CBRANCH** | `` | `(ram, 0x3dbb74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dba48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 7 | `0x3dba48` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x81f847, 8)` | Direct copy/assignment of a value |
| 8 | `0x3dba4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3dba4c` | **CBRANCH** | `` | `(ram, 0x3dbbe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3dba4c` | **COPY** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x3dba5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 12 | `0x3dba5c` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 13 | `0x3dba60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3dba60` | **CBRANCH** | `` | `(ram, 0x3dbb7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3dba70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f84c, 8)` | Direct function call |
| 16 | `0x3dba74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3dba74` | **CBRANCH** | `` | `(ram, 0x3dbb84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3dba84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f85b, 8)` | Direct function call |
| 19 | `0x3dba88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3dba88` | **CBRANCH** | `` | `(ram, 0x3dbb8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3dba98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f860, 8)` | Direct function call |
| 22 | `0x3dba9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x3dba9c` | **CBRANCH** | `` | `(ram, 0x3dbb94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3dbaac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f865, 8)` | Direct function call |
| 25 | `0x3dbab0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x3dbab0` | **CBRANCH** | `` | `(ram, 0x3dbb9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3dbac0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f86a, 8)` | Direct function call |
| 28 | `0x3dbac4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3dbac4` | **CBRANCH** | `` | `(ram, 0x3dbba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3dbad4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 31 | `0x3dbad4` | **COPY** | `(unique, 0x100000b2, 8)` | `(const, 0x81f876, 8)` | Direct copy/assignment of a value |
| 32 | `0x3dbad8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x3dbad8` | **CBRANCH** | `` | `(ram, 0x3dbbac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3dbae8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 35 | `0x3dbae8` | **COPY** | `(unique, 0x100000ba, 8)` | `(const, 0x81f87a, 8)` | Direct copy/assignment of a value |
| 36 | `0x3dbaec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x3dbaec` | **CBRANCH** | `` | `(ram, 0x3dbbb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3dbafc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f880, 8)` | Direct function call |
| 39 | `0x3dbb00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x3dbb00` | **CBRANCH** | `` | `(ram, 0x3dbbbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3dbb10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8)` | Direct function call |
| 42 | `0x3dbb10` | **COPY** | `(unique, 0x100000c2, 8)` | `(const, 0x81f889, 8)` | Direct copy/assignment of a value |
| 43 | `0x3dbb14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x3dbb14` | **CBRANCH** | `` | `(ram, 0x3dbbc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3dbb24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 46 | `0x3dbb24` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x81e84f, 8)` | Direct copy/assignment of a value |
| 47 | `0x3dbb28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x3dbb28` | **CBRANCH** | `` | `(ram, 0x3dbbcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3dbb38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f891, 8)` | Direct function call |
| 50 | `0x3dbb3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x3dbb3c` | **CBRANCH** | `` | `(ram, 0x3dbbd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3dbb4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000da, 8)` | Direct function call |
| 53 | `0x3dbb4c` | **COPY** | `(unique, 0x100000da, 8)` | `(const, 0x83f8b8, 8)` | Direct copy/assignment of a value |
| 54 | `0x3dbb50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x3dbb50` | **CBRANCH** | `` | `(ram, 0x3dbbdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3dbb60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8)` | Direct function call |
| 57 | `0x3dbb60` | **COPY** | `(unique, 0x100000ca, 8)` | `(const, 0x81f898, 8)` | Direct copy/assignment of a value |
| 58 | `0x3dbb64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x3dbb68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 60 | `0x3dbb6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3dbb6c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 62 | `0x3dbb74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x3dbb78` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 64 | `0x3dbb7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 65 | `0x3dbb80` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 66 | `0x3dbb84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 67 | `0x3dbb88` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 68 | `0x3dbb8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 69 | `0x3dbb90` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 70 | `0x3dbb94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 71 | `0x3dbb98` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 72 | `0x3dbb9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 73 | `0x3dbba0` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 74 | `0x3dbba4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 75 | `0x3dbba8` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 76 | `0x3dbbac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 77 | `0x3dbbb0` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 78 | `0x3dbbb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 79 | `0x3dbbb8` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 80 | `0x3dbbbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 81 | `0x3dbbc0` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 82 | `0x3dbbc4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 83 | `0x3dbbc8` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 84 | `0x3dbbcc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 85 | `0x3dbbd0` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 86 | `0x3dbbd4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 87 | `0x3dbbd8` | **BRANCH** | `` | `(ram, 0x3dbbe0, 1)` | Unconditional jump to target address |
| 88 | `0x3dbbdc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 89 | `0x3dbbe0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000096, 4), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3dbbe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x3dbbe8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| oVar2 | (unique, 0x34700, 4) | ? | — | 234 | 685 | 451 |
| oVar2 | (unique, 0x1000008e, 4) | ? | — | 685 | 701 | 16 |
| oVar2 | (unique, 0x10000096, 4) | ? | — | 685 | 702 | 17 |
| oVar2 | (register, 0x4000, 4) | ? | — | 504 | 685 | 181 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 699 | 14 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 698 | 13 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 697 | 12 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 696 | 11 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 695 | 10 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 694 | 9 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 693 | 8 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 692 | 7 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 691 | 6 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 690 | 5 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 689 | 4 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 688 | 3 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 687 | 2 |
| oVar2 | (register, 0x4000, 4) | ? | — | 685 | 686 | 1 |
| oVar2 | (register, 0x4040, 4) | ? | — | 631 | 685 | 54 |
| decoder | (register, 0x4000, 8) | ? | — | 17 | 216 | 199 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 73 | 74 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 86 | 87 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 99 | 100 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 112 | 113 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 125 | 126 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 151 | 152 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 164 | 165 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 177 | 178 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 190 | 191 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 203 | 204 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 216 | 222 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| decoder | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| oVar2 | optdec | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| oVar2 | (register, 0x4000, 4) | 0x3dbbe0 | COPY@0x3dbbe8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 85

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dba20 | — |
| block_1 | BlockNode | B1 | 0x3dba34 | — |
| block_2 | BlockNode | B2 | 0x3dbb74 | — |
| block_3 | BlockNode | B3 | 0x3dba3c | — |
| block_4 | BlockNode | B4 | 0x3dba50 | — |
| block_5 | BlockNode | B5 | 0x3dbb7c | — |
| block_6 | BlockNode | B6 | 0x3dba64 | — |
| block_7 | BlockNode | B7 | 0x3dbb84 | — |
| block_8 | BlockNode | B8 | 0x3dba78 | — |
| block_9 | BlockNode | B9 | 0x3dbb8c | — |
| block_10 | BlockNode | B10 | 0x3dba8c | — |
| block_11 | BlockNode | B11 | 0x3dbb94 | — |
| block_12 | BlockNode | B12 | 0x3dbaa0 | — |
| block_13 | BlockNode | B13 | 0x3dbb9c | — |
| block_14 | BlockNode | B14 | 0x3dbab4 | — |
| block_15 | BlockNode | B15 | 0x3dbba4 | — |
| block_16 | BlockNode | B16 | 0x3dbac8 | — |
| block_17 | BlockNode | B17 | 0x3dbbac | — |
| block_18 | BlockNode | B18 | 0x3dbadc | — |
| block_19 | BlockNode | B19 | 0x3dbbb4 | — |
| block_20 | BlockNode | B20 | 0x3dbaf0 | — |
| block_21 | BlockNode | B21 | 0x3dbbbc | — |
| block_22 | BlockNode | B22 | 0x3dbb04 | — |
| block_23 | BlockNode | B23 | 0x3dbbc4 | — |
| block_24 | BlockNode | B24 | 0x3dbb18 | — |
| block_25 | BlockNode | B25 | 0x3dbbcc | — |
| block_26 | BlockNode | B26 | 0x3dbb2c | — |
| block_27 | BlockNode | B27 | 0x3dbbd4 | — |
| block_28 | BlockNode | B28 | 0x3dbb40 | — |
| block_29 | BlockNode | B29 | 0x3dbbdc | — |
| block_30 | BlockNode | B30 | 0x3dbb54 | — |
| block_31 | BlockNode | B31 | 0x3dbb6c | — |
| block_32 | BlockNode | B32 | 0x3dbbe0 | — |
| stmt_0 | StmtNode | assignment | 0x3dba30 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dba30 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dbbe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dba30 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008e, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3dba34 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dba38 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3dba38 | 5 |
| expr_11 | ExprNode | None (ram, 0x3dbb74, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3dba48 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x3dba48 | 7 |
| expr_15 | ExprNode | (unique, 0x100000aa, 8) (const, 0x81f847, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dba4c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3dba4c | 9 |
| expr_19 | ExprNode | None (ram, 0x3dbbe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dba4c | 10 |
| expr_21 | ExprNode | (unique, 0x10000096, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x3dba5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x3dba5c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009a, 8) (const, 0x81e0ce, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dba60 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3dba60 | 14 |
| expr_29 | ExprNode | None (ram, 0x3dbb7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3dba70 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81... | — | — |
| stmt_32 | StmtNode | assignment | 0x3dba74 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3dba74 | 17 |
| expr_35 | ExprNode | None (ram, 0x3dbb84, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3dba84 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81... | — | — |
| stmt_38 | StmtNode | assignment | 0x3dba88 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3dba88 | 20 |
| expr_41 | ExprNode | None (ram, 0x3dbb8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3dba98 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81... | — | — |
| stmt_44 | StmtNode | assignment | 0x3dba9c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3dba9c | 23 |
| expr_47 | ExprNode | None (ram, 0x3dbb94, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3dbaac | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81... | — | — |
| stmt_50 | StmtNode | assignment | 0x3dbab0 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3dbab0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3dbb9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3dbac0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81... | — | — |
| stmt_56 | StmtNode | assignment | 0x3dbac4 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3dbac4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3dbba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3dbad4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x3dbad4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b2, 8) (const, 0x81f876, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dbad8 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3dbad8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3dbbac, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3dbae8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_70 | StmtNode | assignment | 0x3dbae8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ba, 8) (const, 0x81f87a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dbaec | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3dbaec | 37 |
| expr_75 | ExprNode | None (ram, 0x3dbbb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3dbafc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81... | — | — |
| stmt_78 | StmtNode | assignment | 0x3dbb00 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3dbb00 | 40 |
| expr_81 | ExprNode | None (ram, 0x3dbbbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3dbb10 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x3dbb10 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c2, 8) (const, 0x81f889, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dbb14 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3dbb14 | 44 |
| expr_89 | ExprNode | None (ram, 0x3dbbc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3dbb24 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x3dbb24 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a2, 8) (const, 0x81e84f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dbb28 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3dbb28 | 48 |
| expr_97 | ExprNode | None (ram, 0x3dbbcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x3dbb38 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81... | — | — |
| stmt_100 | StmtNode | assignment | 0x3dbb3c | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3dbb3c | 51 |
| expr_103 | ExprNode | None (ram, 0x3dbbd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x3dbb4c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x3dbb4c | 53 |
| expr_107 | ExprNode | (unique, 0x100000da, 8) (const, 0x83f8b8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3dbb50 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3dbb50 | 55 |
| expr_111 | ExprNode | None (ram, 0x3dbbdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3dbb60 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x3dbb60 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ca, 8) (const, 0x81f898, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3dbb64 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dbb68 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (const, 0xe, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3dbb6c | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dbb6c | 61 |
| expr_123 | ExprNode | (unique, 0x34700, 4) (const, 0xf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dbb74 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3dbb78 | 63 |
| expr_127 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dbb7c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3dbb80 | 65 |
| expr_131 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dbb84 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3dbb88 | 67 |
| expr_135 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dbb8c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3dbb90 | 69 |
| expr_139 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dbb94 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3dbb98 | 71 |
| expr_143 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dbb9c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3dbba0 | 73 |
| expr_147 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dbba4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3dbba8 | 75 |
| expr_151 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3dbbac | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3dbbb0 | 77 |
| expr_155 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3dbbb4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3dbbb8 | 79 |
| expr_159 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3dbbbc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3dbbc0 | 81 |
| expr_163 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dbbc4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3dbbc8 | 83 |
| expr_167 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3dbbcc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3dbbd0 | 85 |
| expr_171 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3dbbd4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0xc, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3dbbd8 | 87 |
| expr_175 | ExprNode | None (ram, 0x3dbbe0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3dbbdc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3dbbe0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (unique, 0x1000008e, 4), (unique, 0x10000096, 4), (regi... | — | — |
| stmt_180 | StmtNode | return | 0x3dbbe8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dbbe8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dba30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dba30 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbbe0, 1) |  | (ram, 0x3dbbe0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dba30 | (unique, 0x1000008e, 4) = copy((const, 0x0, 4)) | (unique, 0x1000008e, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3dba34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 4 | 0x3dba38 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x3dba38 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbb74, 1) |  | (ram, 0x3dbb74, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3dba48 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100000aa, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8) | inferred |
| 7 | 0x3dba48 | (unique, 0x100000aa, 8) = copy((const, 0x81f847, 8)) | (unique, 0x100000aa, 8) | (const, 0x81f847, 8) | inferred |
| 8 | 0x3dba4c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3dba4c | if ((unique, 0x31500, 1)) goto (ram, 0x3dbbe0, 1) |  | (ram, 0x3dbbe0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3dba4c | (unique, 0x10000096, 4) = copy((const, 0x0, 4)) | (unique, 0x10000096, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x3dba5c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000009a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000009a, 8) | inferred |
| 12 | 0x3dba5c | (unique, 0x1000009a, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x1000009a, 8) | (const, 0x81e0ce, 8) | inferred |
| 13 | 0x3dba60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3dba60 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbb7c, 1) |  | (ram, 0x3dbb7c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3dba70 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (const, 0x81f84c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f84c, 8) | inferred |
| 16 | 0x3dba74 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3dba74 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbb84, 1) |  | (ram, 0x3dbb84, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3dba84 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (const, 0x81f85b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f85b, 8) | inferred |
| 19 | 0x3dba88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3dba88 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbb8c, 1) |  | (ram, 0x3dbb8c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3dba98 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (const, 0x81f860, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f860, 8) | inferred |
| 22 | 0x3dba9c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3dba9c | if ((unique, 0x31500, 1)) goto (ram, 0x3dbb94, 1) |  | (ram, 0x3dbb94, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3dbaac | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (const, 0x81f865, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f865, 8) | inferred |
| 25 | 0x3dbab0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3dbab0 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbb9c, 1) |  | (ram, 0x3dbb9c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3dbac0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (const, 0x81f86a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f86a, 8) | inferred |
| 28 | 0x3dbac4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3dbac4 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbba4, 1) |  | (ram, 0x3dbba4, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3dbad4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100000b2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000b2, 8) | inferred |
| 31 | 0x3dbad4 | (unique, 0x100000b2, 8) = copy((const, 0x81f876, 8)) | (unique, 0x100000b2, 8) | (const, 0x81f876, 8) | inferred |
| 32 | 0x3dbad8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3dbad8 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbbac, 1) |  | (ram, 0x3dbbac, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x3dbae8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100000ba, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000ba, 8) | inferred |
| 35 | 0x3dbae8 | (unique, 0x100000ba, 8) = copy((const, 0x81f87a, 8)) | (unique, 0x100000ba, 8) | (const, 0x81f87a, 8) | inferred |
| 36 | 0x3dbaec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3dbaec | if ((unique, 0x31500, 1)) goto (ram, 0x3dbbb4, 1) |  | (ram, 0x3dbbb4, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x3dbafc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (const, 0x81f880, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f880, 8) | inferred |
| 39 | 0x3dbb00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3dbb00 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbbbc, 1) |  | (ram, 0x3dbbbc, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x3dbb10 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100000c2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8) | inferred |
| 42 | 0x3dbb10 | (unique, 0x100000c2, 8) = copy((const, 0x81f889, 8)) | (unique, 0x100000c2, 8) | (const, 0x81f889, 8) | inferred |
| 43 | 0x3dbb14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3dbb14 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbbc4, 1) |  | (ram, 0x3dbbc4, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x3dbb24 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100000a2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8) | inferred |
| 46 | 0x3dbb24 | (unique, 0x100000a2, 8) = copy((const, 0x81e84f, 8)) | (unique, 0x100000a2, 8) | (const, 0x81e84f, 8) | inferred |
| 47 | 0x3dbb28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3dbb28 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbbcc, 1) |  | (ram, 0x3dbbcc, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x3dbb38 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (const, 0x81f891, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (const, 0x81f891, 8) | inferred |
| 50 | 0x3dbb3c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3dbb3c | if ((unique, 0x31500, 1)) goto (ram, 0x3dbbd4, 1) |  | (ram, 0x3dbbd4, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x3dbb4c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100000da, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000da, 8) | inferred |
| 53 | 0x3dbb4c | (unique, 0x100000da, 8) = copy((const, 0x83f8b8, 8)) | (unique, 0x100000da, 8) | (const, 0x83f8b8, 8) | inferred |
| 54 | 0x3dbb50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3dbb50 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbbdc, 1) |  | (ram, 0x3dbbdc, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x3dbb60 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100000ca, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8) | inferred |
| 57 | 0x3dbb60 | (unique, 0x100000ca, 8) = copy((const, 0x81f898, 8)) | (unique, 0x100000ca, 8) | (const, 0x81f898, 8) | inferred |
| 58 | 0x3dbb64 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x3dbb68 | (register, 0x4040, 4) = copy((const, 0xe, 4)) | (register, 0x4040, 4) | (const, 0xe, 4) | inferred |
| 60 | 0x3dbb6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x3dbb6c | (unique, 0x34700, 4) = copy((const, 0xf, 4)) | (unique, 0x34700, 4) | (const, 0xf, 4) | inferred |
| 62 | 0x3dbb74 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x3dbb78 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 64 | 0x3dbb7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 65 | 0x3dbb80 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 66 | 0x3dbb84 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 67 | 0x3dbb88 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 68 | 0x3dbb8c | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 69 | 0x3dbb90 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 70 | 0x3dbb94 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 71 | 0x3dbb98 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 72 | 0x3dbb9c | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 73 | 0x3dbba0 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 74 | 0x3dbba4 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 75 | 0x3dbba8 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 76 | 0x3dbbac | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 77 | 0x3dbbb0 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 78 | 0x3dbbb4 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 79 | 0x3dbbb8 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 80 | 0x3dbbbc | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 81 | 0x3dbbc0 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 82 | 0x3dbbc4 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 83 | 0x3dbbc8 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 84 | 0x3dbbcc | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 85 | 0x3dbbd0 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 86 | 0x3dbbd4 | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |
| 87 | 0x3dbbd8 | branch((ram, 0x3dbbe0, 1)) |  | (ram, 0x3dbbe0, 1) | inferred |
| 88 | 0x3dbbdc | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 89 | 0x3dbbe0 | (register, 0x4000, 4) = phi((unique, 0x1000008e, 4), (unique, 0x10000096, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x1000008e, 4), (unique, 0x10000096, 4), (register, 0x4000... | inferred |
| 90 | 0x3dbbe8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x3dbbe8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3dba20\n0x3dba30"]
    BB1["Block 1\n0x3dba34\n0x3dba38"]
    BB2["Block 2\n0x3dbb74\n0x3dbb78"]
    BB3["Block 3\n0x3dba3c\n0x3dba4c"]
    BB4["Block 4\n0x3dba50\n0x3dba60"]
    BB5["Block 5\n0x3dbb7c\n0x3dbb80"]
    BB6["Block 6\n0x3dba64\n0x3dba74"]
    BB7["Block 7\n0x3dbb84\n0x3dbb88"]
    BB8["Block 8\n0x3dba78\n0x3dba88"]
    BB9["Block 9\n0x3dbb8c\n0x3dbb90"]
    BB10["Block 10\n0x3dba8c\n0x3dba9c"]
    BB11["Block 11\n0x3dbb94\n0x3dbb98"]
    BB12["Block 12\n0x3dbaa0\n0x3dbab0"]
    BB13["Block 13\n0x3dbb9c\n0x3dbba0"]
    BB14["Block 14\n0x3dbab4\n0x3dbac4"]
    BB15["Block 15\n0x3dbba4\n0x3dbba8"]
    BB16["Block 16\n0x3dbac8\n0x3dbad8"]
    BB17["Block 17\n0x3dbbac\n0x3dbbb0"]
    BB18["Block 18\n0x3dbadc\n0x3dbaec"]
    BB19["Block 19\n0x3dbbb4\n0x3dbbb8"]
    BB20["Block 20\n0x3dbaf0\n0x3dbb00"]
    BB21["Block 21\n0x3dbbbc\n0x3dbbc0"]
    BB22["Block 22\n0x3dbb04\n0x3dbb14"]
    BB23["Block 23\n0x3dbbc4\n0x3dbbc8"]
    BB24["Block 24\n0x3dbb18\n0x3dbb28"]
    BB25["Block 25\n0x3dbbcc\n0x3dbbd0"]
    BB26["Block 26\n0x3dbb2c\n0x3dbb3c"]
    BB27["Block 27\n0x3dbbd4\n0x3dbbd8"]
    BB28["Block 28\n0x3dbb40\n0x3dbb50"]
    BB29["Block 29\n0x3dbbdc\n0x3dbbdc"]
    BB30["Block 30\n0x3dbb54\n0x3dbb6c"]
    BB31["Block 31\n0x3dbb6c\n0x3dbb6c"]
    BB32["Block 32\n0x3dbbe0\n0x3dbbe8"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB32
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB32
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB32
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB32
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB32
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB32
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dba20 | 0x3dba30 | 0 | 2 |
| 1 | 0x3dba34 | 0x3dba38 | 1 | 2 |
| 2 | 0x3dbb74 | 0x3dbb78 | 1 | 1 |
| 3 | 0x3dba3c | 0x3dba4c | 1 | 2 |
| 4 | 0x3dba50 | 0x3dba60 | 1 | 2 |
| 5 | 0x3dbb7c | 0x3dbb80 | 1 | 1 |
| 6 | 0x3dba64 | 0x3dba74 | 1 | 2 |
| 7 | 0x3dbb84 | 0x3dbb88 | 1 | 1 |
| 8 | 0x3dba78 | 0x3dba88 | 1 | 2 |
| 9 | 0x3dbb8c | 0x3dbb90 | 1 | 1 |
| 10 | 0x3dba8c | 0x3dba9c | 1 | 2 |
| 11 | 0x3dbb94 | 0x3dbb98 | 1 | 1 |
| 12 | 0x3dbaa0 | 0x3dbab0 | 1 | 2 |
| 13 | 0x3dbb9c | 0x3dbba0 | 1 | 1 |
| 14 | 0x3dbab4 | 0x3dbac4 | 1 | 2 |
| 15 | 0x3dbba4 | 0x3dbba8 | 1 | 1 |
| 16 | 0x3dbac8 | 0x3dbad8 | 1 | 2 |
| 17 | 0x3dbbac | 0x3dbbb0 | 1 | 1 |
| 18 | 0x3dbadc | 0x3dbaec | 1 | 2 |
| 19 | 0x3dbbb4 | 0x3dbbb8 | 1 | 1 |
| 20 | 0x3dbaf0 | 0x3dbb00 | 1 | 2 |
| 21 | 0x3dbbbc | 0x3dbbc0 | 1 | 1 |
| 22 | 0x3dbb04 | 0x3dbb14 | 1 | 2 |
| 23 | 0x3dbbc4 | 0x3dbbc8 | 1 | 1 |
| 24 | 0x3dbb18 | 0x3dbb28 | 1 | 2 |
| 25 | 0x3dbbcc | 0x3dbbd0 | 1 | 1 |
| 26 | 0x3dbb2c | 0x3dbb3c | 1 | 2 |
| 27 | 0x3dbbd4 | 0x3dbbd8 | 1 | 1 |
| 28 | 0x3dbb40 | 0x3dbb50 | 1 | 2 |
| 29 | 0x3dbbdc | 0x3dbbdc | 1 | 1 |
| 30 | 0x3dbb54 | 0x3dbb6c | 1 | 2 |
| 31 | 0x3dbb6c | 0x3dbb6c | 1 | 1 |
| 32 | 0x3dbbe0 | 0x3dbbe8 | 18 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x3dba20\n0x3dba33"]
    BB1["Block 1\n0x3dba34\n0x3dba3b"]
    BB2["Block 2\n0x3dba3c\n0x3dba4f"]
    BB3["Block 3\n0x3dba50\n0x3dba63"]
    BB4["Block 4\n0x3dba64\n0x3dba77"]
    BB5["Block 5\n0x3dba78\n0x3dba8b"]
    BB6["Block 6\n0x3dba8c\n0x3dba9f"]
    BB7["Block 7\n0x3dbaa0\n0x3dbab3"]
    BB8["Block 8\n0x3dbab4\n0x3dbac7"]
    BB9["Block 9\n0x3dbac8\n0x3dbadb"]
    BB10["Block 10\n0x3dbadc\n0x3dbaef"]
    BB11["Block 11\n0x3dbaf0\n0x3dbb03"]
    BB12["Block 12\n0x3dbb04\n0x3dbb17"]
    BB13["Block 13\n0x3dbb18\n0x3dbb2b"]
    BB14["Block 14\n0x3dbb2c\n0x3dbb3f"]
    BB15["Block 15\n0x3dbb40\n0x3dbb53"]
    BB16["Block 16\n0x3dbb54\n0x3dbb73"]
    BB17["Block 17\n0x3dbb74\n0x3dbb7b"]
    BB18["Block 18\n0x3dbb7c\n0x3dbb83"]
    BB19["Block 19\n0x3dbb84\n0x3dbb8b"]
    BB20["Block 20\n0x3dbb8c\n0x3dbb93"]
    BB21["Block 21\n0x3dbb94\n0x3dbb9b"]
    BB22["Block 22\n0x3dbb9c\n0x3dbba3"]
    BB23["Block 23\n0x3dbba4\n0x3dbbab"]
    BB24["Block 24\n0x3dbbac\n0x3dbbb3"]
    BB25["Block 25\n0x3dbbb4\n0x3dbbbb"]
    BB26["Block 26\n0x3dbbbc\n0x3dbbc3"]
    BB27["Block 27\n0x3dbbc4\n0x3dbbcb"]
    BB28["Block 28\n0x3dbbcc\n0x3dbbd3"]
    BB29["Block 29\n0x3dbbd4\n0x3dbbdb"]
    BB30["Block 30\n0x3dbbdc\n0x3dbbdf"]
    BB31["Block 31\n0x3dbbe0\n0x3dbbeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB31
    BB17 -->|"UNCONDITIONAL JUMP"| BB31
    BB18 -->|"UNCONDITIONAL JUMP"| BB31
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"UNCONDITIONAL JUMP"| BB31
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"UNCONDITIONAL JUMP"| BB31
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dba20 | 0x3dba33 | 5 |
| 1 | 0x3dba34 | 0x3dba3b | 2 |
| 2 | 0x3dba3c | 0x3dba4f | 5 |
| 3 | 0x3dba50 | 0x3dba63 | 5 |
| 4 | 0x3dba64 | 0x3dba77 | 5 |
| 5 | 0x3dba78 | 0x3dba8b | 5 |
| 6 | 0x3dba8c | 0x3dba9f | 5 |
| 7 | 0x3dbaa0 | 0x3dbab3 | 5 |
| 8 | 0x3dbab4 | 0x3dbac7 | 5 |
| 9 | 0x3dbac8 | 0x3dbadb | 5 |
| 10 | 0x3dbadc | 0x3dbaef | 5 |
| 11 | 0x3dbaf0 | 0x3dbb03 | 5 |
| 12 | 0x3dbb04 | 0x3dbb17 | 5 |
| 13 | 0x3dbb18 | 0x3dbb2b | 5 |
| 14 | 0x3dbb2c | 0x3dbb3f | 5 |
| 15 | 0x3dbb40 | 0x3dbb53 | 5 |
| 16 | 0x3dbb54 | 0x3dbb73 | 8 |
| 17 | 0x3dbb74 | 0x3dbb7b | 2 |
| 18 | 0x3dbb7c | 0x3dbb83 | 2 |
| 19 | 0x3dbb84 | 0x3dbb8b | 2 |
| 20 | 0x3dbb8c | 0x3dbb93 | 2 |
| 21 | 0x3dbb94 | 0x3dbb9b | 2 |
| 22 | 0x3dbb9c | 0x3dbba3 | 2 |
| 23 | 0x3dbba4 | 0x3dbbab | 2 |
| 24 | 0x3dbbac | 0x3dbbb3 | 2 |
| 25 | 0x3dbbb4 | 0x3dbbbb | 2 |
| 26 | 0x3dbbbc | 0x3dbbc3 | 2 |
| 27 | 0x3dbbc4 | 0x3dbbcb | 2 |
| 28 | 0x3dbbcc | 0x3dbbd3 | 2 |
| 29 | 0x3dbbd4 | 0x3dbbdb | 2 |
| 30 | 0x3dbbdc | 0x3dbbdf | 1 |
| 31 | 0x3dbbe0 | 0x3dbbeb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | decoder | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_dectype["INT123_dectype"]
    INT123_frame_cpu_opt_caller["INT123_frame_cpu_opt"]
    INT123_frame_cpu_opt_caller --> INT123_dectype
    mpg123_decoder_caller["mpg123_decoder"]
    mpg123_decoder_caller --> INT123_dectype
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_dectype -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_frame_cpu_opt` | `—` | `0x3db7d8` |
| `mpg123_decoder` | `—` | `0x3db8fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dba48` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dba5c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dba70` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dba84` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dba98` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbaac` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbac0` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbad4` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbae8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbafc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbb10` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbb24` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbb38` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbb4c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3dbb60` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bb88` | — | — | INDIRECTION | No | Yes |
| `0x89b820` | — | — | DATA | No | Yes |
| `0x3db7f0` | INT123_frame_cpu_opt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3db91c` | mpg123_decoder | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_dectype | — | WRITE | Yes | Yes |
