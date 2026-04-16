# Function: `findDataString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431cb8` |
| **Signature** | `char * findDataString(char * data, char * str, int maxlen)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x431cb8` .. `0x431def` |

## Function Metadata

**Comment:**

nv_syscaps.cpp:144
DWARF DIE: 24dbeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431cb8
 * Signature: char * findDataString(char * data, char * str, int maxlen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* nv_syscaps.cpp:144
   DWARF DIE: 24dbeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * findDataString(char *data,char *str,int maxlen)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  size_t sVar8;
  char *pcVar9;
  char *__haystack;
  int iVar10;
  
                    /* Unresolved local var: char * start@[???]
                       Unresolved local var: int dlen@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: int slen@[???]
                       Unresolved local var: char * outstr@[???]
                       Unresolved local var: char pc@[???]
                       Unresolved local var: char nc@[???] */
  sVar8 = strlen(str);
  cVar7 = separators[5];
  cVar6 = separators[4];
  cVar5 = separators[3];
  cVar4 = separators[2];
  cVar3 = separators[1];
  cVar2 = separators[0];
  iVar10 = (int)sVar8;
  if (maxlen < iVar10) {
    pcVar9 = (char *)0x0;
  }
  else {
    __haystack = data;
    do {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
      pcVar9 = strstr(__haystack,str);
      if (pcVar9 == (char *)0x0) {
        return (char *)0x0;
      }
      if ((((pcVar9 == data) || (cVar1 = pcVar9[-1], cVar2 == cVar1)) || (cVar3 == cVar1)) ||
         (((cVar4 == cVar1 || (cVar5 == cVar1)) || ((cVar6 == cVar1 || (cVar7 == cVar1)))))) {
        cVar1 = pcVar9[iVar10];
        if (cVar2 == cVar1) {
          return pcVar9;
        }
        if (cVar3 == cVar1) {
          return pcVar9;
        }
        if (cVar4 == cVar1) {
          return pcVar9;
        }
        if (cVar5 == cVar1) {
          return pcVar9;
        }
        if (cVar6 == cVar1) {
          return pcVar9;
        }
        if (cVar7 == cVar1) {
          return pcVar9;
        }
      }
      __haystack = pcVar9 + iVar10;
    } while (((int)__haystack - (int)data) + iVar10 <= maxlen);
  }
  return pcVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431ce8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x431ce8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x431ce8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x431ce8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x431ce8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x431ce8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x431ce8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x431ce8` | **COPY** | `(unique, 0x10000062, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 8 | `0x431ce8` | **COPY** | `(unique, 0x10000063, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 9 | `0x431ce8` | **COPY** | `(unique, 0x10000064, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 10 | `0x431ce8` | **COPY** | `(unique, 0x10000065, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 11 | `0x431ce8` | **COPY** | `(unique, 0x10000066, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 12 | `0x431ce8` | **COPY** | `(unique, 0x10000067, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 13 | `0x431cf0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x431cf4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 15 | `0x431cf4` | **CBRANCH** | `` | `(ram, 0x431d00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x431cf8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x431cfc` | **BRANCH** | `` | `(ram, 0x431dd0, 1)` | Unconditional jump to target address |
| 18 | `0x431d20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x431d20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x431d28` | **COPY** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x431d2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000068, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x431d2c` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x431d2c` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x431d2c` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x431d2c` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x431d2c` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x431d2c` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x431d34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x431d34` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x431d34` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x431d34` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x431d34` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x431d34` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x431d34` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x431d38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x431d38` | **CBRANCH** | `` | `(ram, 0x431dd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x431d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 38 | `0x431d40` | **CBRANCH** | `` | `(ram, 0x431d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x431d44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x431d44` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 41 | `0x431d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000062, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 42 | `0x431d4c` | **CBRANCH** | `` | `(ram, 0x431d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x431d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000063, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 44 | `0x431d54` | **CBRANCH** | `` | `(ram, 0x431d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x431d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000064, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 46 | `0x431d5c` | **CBRANCH** | `` | `(ram, 0x431d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x431d60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000065, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 48 | `0x431d64` | **CBRANCH** | `` | `(ram, 0x431d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x431d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000066, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 50 | `0x431d6c` | **CBRANCH** | `` | `(ram, 0x431d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x431d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000067, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 52 | `0x431d74` | **CBRANCH** | `` | `(ram, 0x431d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x431d88` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x431d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 55 | `0x431d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000062, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 56 | `0x431d94` | **CBRANCH** | `` | `(ram, 0x431dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x431d98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000063, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 58 | `0x431d9c` | **CBRANCH** | `` | `(ram, 0x431dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x431da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000064, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 60 | `0x431da4` | **CBRANCH** | `` | `(ram, 0x431dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x431da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000065, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 62 | `0x431dac` | **CBRANCH** | `` | `(ram, 0x431dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x431db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000066, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 64 | `0x431db4` | **CBRANCH** | `` | `(ram, 0x431dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x431db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000067, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 66 | `0x431dbc` | **CBRANCH** | `` | `(ram, 0x431dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x431dc0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 68 | `0x431dc0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x431dc0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x431dc0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x431dc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x40b0, 4)` | Integer addition |
| 72 | `0x431dcc` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 73 | `0x431dcc` | **CBRANCH** | `` | `(ram, 0x431d2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x431dd0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x431dd0` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x431dd0` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x431dd0` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x431dd0` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x431dd0` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x431dd0` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x431dd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x431dd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 83 | `0x431dd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x431dd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x431dd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 86 | `0x431dd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 87 | `0x431dd0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x431dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 89 | `0x431dec` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 90 | `0x431dec` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 91 | `0x431dec` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 92 | `0x431dec` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 93 | `0x431dec` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 94 | `0x431dec` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 95 | `0x431dec` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 96 | `0x431dec` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 97 | `0x431dec` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 98 | `0x431dec` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 99 | `0x431dec` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 100 | `0x431dec` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 101 | `0x431dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x431dec` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 103 | `0x431dec` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 104 | `0x431dec` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 105 | `0x431dec` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 106 | `0x431dec` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 107 | `0x431dec` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 108 | `0x431dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 109 | `0x431dec` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 110 | `0x431dec` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 111 | `0x431dec` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 112 | `0x431dec` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 113 | `0x431dec` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 114 | `0x431dec` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 115 | `0x431dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 116 | `0x431dec` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 117 | `0x431dec` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 118 | `0x431dec` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 119 | `0x431dec` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 120 | `0x431dec` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 121 | `0x431dec` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 122 | `0x431dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x431dec` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 124 | `0x431dec` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 125 | `0x431dec` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 126 | `0x431dec` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 127 | `0x431dec` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 128 | `0x431dec` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 129 | `0x431dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x431dec` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 131 | `0x431dec` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 132 | `0x431dec` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 133 | `0x431dec` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 134 | `0x431dec` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 135 | `0x431dec` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 136 | `0x431dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 137 | `0x431dec` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 138 | `0x431dec` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 139 | `0x431dec` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 140 | `0x431dec` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 141 | `0x431dec` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 142 | `0x431dec` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 143 | `0x431dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 145 | 766 | 621 |
| str | (register, 0x4008, 8) | ? | — | 49 | 138 | 89 |
| maxlen | (register, 0x4010, 4) | ? | — | 61 | 243 | 182 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 255 | 311 | 56 |
| cVar1 | (unique, 0x4d400, 1) | ? | — | 152 | 208 | 56 |
| cVar4 | (unique, 0x10000064, 1) | ? | — | 178 | 762 | 584 |
| cVar5 | (unique, 0x10000065, 1) | ? | — | 188 | 763 | 575 |
| cVar2 | (unique, 0x10000062, 1) | ? | — | 158 | 760 | 602 |
| cVar3 | (unique, 0x10000063, 1) | ? | — | 168 | 761 | 593 |
| sVar8 | (register, 0x4000, 8) | ? | — | 49 | 490 | 441 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 109 | 416 | 307 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 63 | 416 | 353 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 138 | 736 | 598 |
| cVar6 | (unique, 0x10000066, 1) | ? | — | 198 | 764 | 566 |
| cVar7 | (unique, 0x10000067, 1) | ? | — | 208 | 765 | 557 |
| __haystack | (unique, 0x10000068, 8) | ? | — | 451 | 766 | 315 |
| __haystack | (register, 0x4040, 8) | ? | — | 138 | 451 | 313 |
| __haystack | (register, 0x4040, 8) | ? | — | 446 | 451 | 5 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 61 | 759 | 698 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | char * | 1 |
| str | char * | 1 |
| maxlen | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | char * | (register, 0x4000, 8) |
| sVar8 | typedef size_t ulong | (register, 0x4000, 8) |
| pcVar9 | char * | (register, 0x4000, 8) |
| pcVar9 | char * | (register, 0x4000, 8) |
| pcVar9 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar9 | (register, 0x4000, 8) | 0x431dd0 | RETURN@0x431dec |
| __haystack | (register, 0x4040, 8) | 0x431d2c | CALL@0x431d34 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 70

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431cb8 | — |
| block_1 | BlockNode | B1 | 0x431d00 | — |
| block_2 | BlockNode | B2 | 0x431d2c | — |
| block_3 | BlockNode | B3 | 0x431dd0 | — |
| block_4 | BlockNode | B4 | 0x431d3c | — |
| block_5 | BlockNode | B5 | 0x431d44 | — |
| block_6 | BlockNode | B6 | 0x431d50 | — |
| block_7 | BlockNode | B7 | 0x431d58 | — |
| block_8 | BlockNode | B8 | 0x431d60 | — |
| block_9 | BlockNode | B9 | 0x431d68 | — |
| block_10 | BlockNode | B10 | 0x431d70 | — |
| block_11 | BlockNode | B11 | 0x431d84 | — |
| block_12 | BlockNode | B12 | 0x431dd0 | — |
| block_13 | BlockNode | B13 | 0x431d98 | — |
| block_14 | BlockNode | B14 | 0x431dd0 | — |
| block_15 | BlockNode | B15 | 0x431da0 | — |
| block_16 | BlockNode | B16 | 0x431dd0 | — |
| block_17 | BlockNode | B17 | 0x431da8 | — |
| block_18 | BlockNode | B18 | 0x431dd0 | — |
| block_19 | BlockNode | B19 | 0x431db0 | — |
| block_20 | BlockNode | B20 | 0x431dd0 | — |
| block_21 | BlockNode | B21 | 0x431db8 | — |
| block_22 | BlockNode | B22 | 0x431dd0 | — |
| block_23 | BlockNode | B23 | 0x431dc0 | — |
| block_24 | BlockNode | B24 | 0x431cf8 | — |
| block_25 | BlockNode | B25 | 0x431dd0 | — |
| stmt_0 | StmtNode | call | 0x431ce8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x431ce8 | 1 |
| expr_3 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x31, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x431ce8 | 2 |
| expr_5 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x31, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x431ce8 | 3 |
| expr_7 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x431ce8 | 4 |
| expr_9 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x431ce8 | 5 |
| expr_11 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x431ce8 | 6 |
| expr_13 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x431ce8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000062, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x431ce8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x431ce8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x431ce8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x431ce8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x431ce8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000067, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x431cf0 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x431cf4 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x4010, 4), (register, 0x40b0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x431cf4 | 15 |
| expr_31 | ExprNode | None (ram, 0x431d00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x431cf8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x431cfc | 17 |
| expr_35 | ExprNode | None (ram, 0x431dd0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x431d20 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x431d20 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x431d28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x431d2c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x10000068, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x431d2c | 22 |
| expr_45 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x431d2c | 23 |
| expr_47 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x431d2c | 24 |
| expr_49 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x431d2c | 25 |
| expr_51 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x431d2c | 26 |
| expr_53 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x431d2c | 27 |
| expr_55 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | — | — |
| stmt_56 | StmtNode | call | 0x431d34 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x431d34 | 29 |
| expr_59 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x8a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x431d34 | 30 |
| expr_61 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x8a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x431d34 | 31 |
| expr_63 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x8a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x431d34 | 32 |
| expr_65 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x8a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x431d34 | 33 |
| expr_67 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x8a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x431d34 | 34 |
| expr_69 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x8a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x431d38 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x431d38 | 36 |
| expr_73 | ExprNode | None (ram, 0x431dd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x431d3c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x431d40 | 38 |
| expr_77 | ExprNode | None (ram, 0x431d84, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x431d44 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_80 | StmtNode | load | 0x431d44 | 40 |
| expr_81 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x431d48 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x10000062, 1), (unique, 0x4d400, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x431d4c | 42 |
| expr_85 | ExprNode | None (ram, 0x431d84, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x431d50 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x10000063, 1), (unique, 0x4d400, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x431d54 | 44 |
| expr_89 | ExprNode | None (ram, 0x431d84, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x431d58 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x10000064, 1), (unique, 0x4d400, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x431d5c | 46 |
| expr_93 | ExprNode | None (ram, 0x431d84, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x431d60 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x10000065, 1), (unique, 0x4d400, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x431d64 | 48 |
| expr_97 | ExprNode | None (ram, 0x431d84, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x431d68 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x10000066, 1), (unique, 0x4d400, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x431d6c | 50 |
| expr_101 | ExprNode | None (ram, 0x431d84, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x431d70 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x10000067, 1), (unique, 0x4d400, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x431d74 | 52 |
| expr_105 | ExprNode | None (ram, 0x431d84, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x431d88 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | load | 0x431d8c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x431d90 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x10000062, 1), (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x431d94 | 56 |
| expr_113 | ExprNode | None (ram, 0x431dd0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x431d98 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x10000063, 1), (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x431d9c | 58 |
| expr_117 | ExprNode | None (ram, 0x431dd0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x431da0 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x10000064, 1), (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x431da4 | 60 |
| expr_121 | ExprNode | None (ram, 0x431dd0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x431da8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x10000065, 1), (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x431dac | 62 |
| expr_125 | ExprNode | None (ram, 0x431dd0, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x431db0 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x10000066, 1), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x431db4 | 64 |
| expr_129 | ExprNode | None (ram, 0x431dd0, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x431db8 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x10000067, 1), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x431dbc | 66 |
| expr_133 | ExprNode | None (ram, 0x431dd0, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x431dc0 | 67 |
| expr_135 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x40a8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x431dc0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x431dc0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x431dc0 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x431dc4 | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x40b0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x431dcc | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (register, 0x4010, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x431dcc | 73 |
| expr_147 | ExprNode | None (ram, 0x431d2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x431dd0 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x431dd0 | 75 |
| expr_151 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x431dd0 | 76 |
| expr_153 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x431dd0 | 77 |
| expr_155 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x431dd0 | 78 |
| expr_157 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x431dd0 | 79 |
| expr_159 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x431dd0 | 80 |
| expr_161 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x431dd0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x431dd0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x431dd0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x431dd0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x431dd0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x431dd0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x431dd0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | return | 0x431dec | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x431dec | 89 |
| expr_179 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x431dec | 90 |
| expr_181 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x431dec | 91 |
| expr_183 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x431dec | 92 |
| expr_185 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x431dec | 93 |
| expr_187 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x431dec | 94 |
| expr_189 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x431dec | 95 |
| expr_191 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x431dec | 96 |
| expr_193 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x431dec | 97 |
| expr_195 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x431dec | 98 |
| expr_197 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x431dec | 99 |
| expr_199 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x431dec | 100 |
| expr_201 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_202 | StmtNode | return | 0x431dec | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x431dec | 102 |
| expr_205 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x431dec | 103 |
| expr_207 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x431dec | 104 |
| expr_209 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x431dec | 105 |
| expr_211 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x431dec | 106 |
| expr_213 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x431dec | 107 |
| expr_215 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_216 | StmtNode | return | 0x431dec | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x431dec | 109 |
| expr_219 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x431dec | 110 |
| expr_221 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x431dec | 111 |
| expr_223 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x431dec | 112 |
| expr_225 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x431dec | 113 |
| expr_227 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x431dec | 114 |
| expr_229 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_230 | StmtNode | return | 0x431dec | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x431dec | 116 |
| expr_233 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x431dec | 117 |
| expr_235 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x431dec | 118 |
| expr_237 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x431dec | 119 |
| expr_239 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x431dec | 120 |
| expr_241 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x431dec | 121 |
| expr_243 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_244 | StmtNode | return | 0x431dec | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x431dec | 123 |
| expr_247 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x431dec | 124 |
| expr_249 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x431dec | 125 |
| expr_251 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x431dec | 126 |
| expr_253 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x431dec | 127 |
| expr_255 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x431dec | 128 |
| expr_257 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_258 | StmtNode | return | 0x431dec | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x431dec | 130 |
| expr_261 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x431dec | 131 |
| expr_263 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x431dec | 132 |
| expr_265 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x431dec | 133 |
| expr_267 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x431dec | 134 |
| expr_269 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x431dec | 135 |
| expr_271 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_272 | StmtNode | return | 0x431dec | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x431dec | 137 |
| expr_275 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x431dec | 138 |
| expr_277 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x431dec | 139 |
| expr_279 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x431dec | 140 |
| expr_281 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x431dec | 141 |
| expr_283 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x431dec | 142 |
| expr_285 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_286 | StmtNode | return | 0x431dec | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431ce8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x431ce8 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x31, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x31, 4) | inferred |
| 2 | 0x431ce8 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x31, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x31, 4) | inferred |
| 3 | 0x431ce8 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x31, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x31, 4) | inferred |
| 4 | 0x431ce8 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x31, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x31, 4) | inferred |
| 5 | 0x431ce8 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x31, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x31, 4) | inferred |
| 6 | 0x431ce8 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x31, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x31, 4) | inferred |
| 7 | 0x431ce8 | (unique, 0x10000062, 1) = copy((ram, 0x95dce0, 1)) | (unique, 0x10000062, 1) | (ram, 0x95dce0, 1) | inferred |
| 8 | 0x431ce8 | (unique, 0x10000063, 1) = copy((ram, 0x95dce1, 1)) | (unique, 0x10000063, 1) | (ram, 0x95dce1, 1) | inferred |
| 9 | 0x431ce8 | (unique, 0x10000064, 1) = copy((ram, 0x95dce2, 1)) | (unique, 0x10000064, 1) | (ram, 0x95dce2, 1) | inferred |
| 10 | 0x431ce8 | (unique, 0x10000065, 1) = copy((ram, 0x95dce3, 1)) | (unique, 0x10000065, 1) | (ram, 0x95dce3, 1) | inferred |
| 11 | 0x431ce8 | (unique, 0x10000066, 1) = copy((ram, 0x95dce4, 1)) | (unique, 0x10000066, 1) | (ram, 0x95dce4, 1) | inferred |
| 12 | 0x431ce8 | (unique, 0x10000067, 1) = copy((ram, 0x95dce5, 1)) | (unique, 0x10000067, 1) | (ram, 0x95dce5, 1) | inferred |
| 13 | 0x431cf0 | (register, 0x40b0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x431cf4 | (unique, 0x2b00, 1) = int_sless((register, 0x4010, 4), (register, 0x40b0, 4)) | (unique, 0x2b00, 1) | (register, 0x4010, 4), (register, 0x40b0, 4) | inferred |
| 15 | 0x431cf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x431d00, 1) |  | (ram, 0x431d00, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x431cf8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x431cfc | branch((ram, 0x431dd0, 1)) |  | (ram, 0x431dd0, 1) | inferred |
| 18 | 0x431d20 | (register, 0x4040, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x4040, 8) | (register, 0x40b0, 4) | inferred |
| 19 | 0x431d20 | (register, 0x4040, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x4040, 8) | (register, 0x40b0, 4) | inferred |
| 20 | 0x431d28 | (unique, 0x10000068, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x431d2c | (register, 0x4040, 8) = phi((unique, 0x10000068, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000068, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x431d2c | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 23 | 0x431d2c | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 24 | 0x431d2c | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 25 | 0x431d2c | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 26 | 0x431d2c | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 27 | 0x431d2c | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 28 | 0x431d34 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x431d34 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x8a, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x8a, 4) | inferred |
| 30 | 0x431d34 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x8a, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x8a, 4) | inferred |
| 31 | 0x431d34 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x8a, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x8a, 4) | inferred |
| 32 | 0x431d34 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x8a, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x8a, 4) | inferred |
| 33 | 0x431d34 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x8a, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x8a, 4) | inferred |
| 34 | 0x431d34 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x8a, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x8a, 4) | inferred |
| 35 | 0x431d38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x431d38 | if ((unique, 0x31600, 1)) goto (ram, 0x431dd0, 1) |  | (ram, 0x431dd0, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x431d3c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x431d40 | if ((register, 0x108, 1)) goto (ram, 0x431d84, 1) |  | (ram, 0x431d84, 1), (register, 0x108, 1) | inferred |
| 39 | 0x431d44 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 40 | 0x431d44 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 41 | 0x431d48 | (register, 0x108, 1) = int_equal((unique, 0x10000062, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x10000062, 1), (unique, 0x4d400, 1) | inferred |
| 42 | 0x431d4c | if ((register, 0x108, 1)) goto (ram, 0x431d84, 1) |  | (ram, 0x431d84, 1), (register, 0x108, 1) | inferred |
| 43 | 0x431d50 | (register, 0x108, 1) = int_equal((unique, 0x10000063, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x10000063, 1), (unique, 0x4d400, 1) | inferred |
| 44 | 0x431d54 | if ((register, 0x108, 1)) goto (ram, 0x431d84, 1) |  | (ram, 0x431d84, 1), (register, 0x108, 1) | inferred |
| 45 | 0x431d58 | (register, 0x108, 1) = int_equal((unique, 0x10000064, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x10000064, 1), (unique, 0x4d400, 1) | inferred |
| 46 | 0x431d5c | if ((register, 0x108, 1)) goto (ram, 0x431d84, 1) |  | (ram, 0x431d84, 1), (register, 0x108, 1) | inferred |
| 47 | 0x431d60 | (register, 0x108, 1) = int_equal((unique, 0x10000065, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x10000065, 1), (unique, 0x4d400, 1) | inferred |
| 48 | 0x431d64 | if ((register, 0x108, 1)) goto (ram, 0x431d84, 1) |  | (ram, 0x431d84, 1), (register, 0x108, 1) | inferred |
| 49 | 0x431d68 | (register, 0x108, 1) = int_equal((unique, 0x10000066, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x10000066, 1), (unique, 0x4d400, 1) | inferred |
| 50 | 0x431d6c | if ((register, 0x108, 1)) goto (ram, 0x431d84, 1) |  | (ram, 0x431d84, 1), (register, 0x108, 1) | inferred |
| 51 | 0x431d70 | (register, 0x108, 1) = int_equal((unique, 0x10000067, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x10000067, 1), (unique, 0x4d400, 1) | inferred |
| 52 | 0x431d74 | if ((register, 0x108, 1)) goto (ram, 0x431d84, 1) |  | (ram, 0x431d84, 1), (register, 0x108, 1) | inferred |
| 53 | 0x431d88 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 54 | 0x431d8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 55 | 0x431d90 | (register, 0x108, 1) = int_equal((unique, 0x10000062, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x10000062, 1), (unique, 0x4a100, 1) | inferred |
| 56 | 0x431d94 | if ((register, 0x108, 1)) goto (ram, 0x431dd0, 1) |  | (ram, 0x431dd0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x431d98 | (register, 0x108, 1) = int_equal((unique, 0x10000063, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x10000063, 1), (unique, 0x4a100, 1) | inferred |
| 58 | 0x431d9c | if ((register, 0x108, 1)) goto (ram, 0x431dd0, 1) |  | (ram, 0x431dd0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x431da0 | (register, 0x108, 1) = int_equal((unique, 0x10000064, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x10000064, 1), (unique, 0x4a100, 1) | inferred |
| 60 | 0x431da4 | if ((register, 0x108, 1)) goto (ram, 0x431dd0, 1) |  | (ram, 0x431dd0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x431da8 | (register, 0x108, 1) = int_equal((unique, 0x10000065, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x10000065, 1), (unique, 0x4a100, 1) | inferred |
| 62 | 0x431dac | if ((register, 0x108, 1)) goto (ram, 0x431dd0, 1) |  | (ram, 0x431dd0, 1), (register, 0x108, 1) | inferred |
| 63 | 0x431db0 | (register, 0x108, 1) = int_equal((unique, 0x10000066, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x10000066, 1), (unique, 0x4a100, 1) | inferred |
| 64 | 0x431db4 | if ((register, 0x108, 1)) goto (ram, 0x431dd0, 1) |  | (ram, 0x431dd0, 1), (register, 0x108, 1) | inferred |
| 65 | 0x431db8 | (register, 0x108, 1) = int_equal((unique, 0x10000067, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x10000067, 1), (unique, 0x4a100, 1) | inferred |
| 66 | 0x431dbc | if ((register, 0x108, 1)) goto (ram, 0x431dd0, 1) |  | (ram, 0x431dd0, 1), (register, 0x108, 1) | inferred |
| 67 | 0x431dc0 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x40a8, 4) | exact |
| 68 | 0x431dc0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 69 | 0x431dc0 | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 70 | 0x431dc0 | (register, 0x40a8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x431dc4 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x40b0, 4) | exact |
| 72 | 0x431dcc | (unique, 0x2b00, 1) = int_slessequal((unique, 0x23d00, 4), (register, 0x4010, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (register, 0x4010, 4) | inferred |
| 73 | 0x431dcc | if ((unique, 0x2b00, 1)) goto (ram, 0x431d2c, 1) |  | (ram, 0x431d2c, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x431dd0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x431dd0 | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 76 | 0x431dd0 | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 77 | 0x431dd0 | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 78 | 0x431dd0 | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 79 | 0x431dd0 | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 80 | 0x431dd0 | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 81 | 0x431dd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x431dd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x431dd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x431dd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x431dd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x431dd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x431dd0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x431dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x431dec | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 90 | 0x431dec | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 91 | 0x431dec | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 92 | 0x431dec | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 93 | 0x431dec | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 94 | 0x431dec | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 95 | 0x431dec | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 96 | 0x431dec | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 97 | 0x431dec | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 98 | 0x431dec | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 99 | 0x431dec | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 100 | 0x431dec | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 101 | 0x431dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x431dec | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 103 | 0x431dec | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 104 | 0x431dec | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 105 | 0x431dec | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 106 | 0x431dec | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 107 | 0x431dec | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 108 | 0x431dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x431dec | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 110 | 0x431dec | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 111 | 0x431dec | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 112 | 0x431dec | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 113 | 0x431dec | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 114 | 0x431dec | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 115 | 0x431dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x431dec | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 117 | 0x431dec | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 118 | 0x431dec | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 119 | 0x431dec | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 120 | 0x431dec | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 121 | 0x431dec | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 122 | 0x431dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x431dec | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 124 | 0x431dec | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 125 | 0x431dec | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 126 | 0x431dec | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 127 | 0x431dec | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 128 | 0x431dec | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 129 | 0x431dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x431dec | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 131 | 0x431dec | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 132 | 0x431dec | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 133 | 0x431dec | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 134 | 0x431dec | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 135 | 0x431dec | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 136 | 0x431dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x431dec | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 138 | 0x431dec | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 139 | 0x431dec | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 140 | 0x431dec | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 141 | 0x431dec | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 142 | 0x431dec | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 143 | 0x431dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x431cb8\n0x431cf4"]
    BB1["Block 1\n0x431d00\n0x431d28"]
    BB2["Block 2\n0x431d2c\n0x431d38"]
    BB3["Block 3\n0x431dd0\n0x431dec"]
    BB4["Block 4\n0x431d3c\n0x431d40"]
    BB5["Block 5\n0x431d44\n0x431d4c"]
    BB6["Block 6\n0x431d50\n0x431d54"]
    BB7["Block 7\n0x431d58\n0x431d5c"]
    BB8["Block 8\n0x431d60\n0x431d64"]
    BB9["Block 9\n0x431d68\n0x431d6c"]
    BB10["Block 10\n0x431d70\n0x431d74"]
    BB11["Block 11\n0x431d84\n0x431d94"]
    BB12["Block 12\n0x431dd0\n0x431dec"]
    BB13["Block 13\n0x431d98\n0x431d9c"]
    BB14["Block 14\n0x431dd0\n0x431dec"]
    BB15["Block 15\n0x431da0\n0x431da4"]
    BB16["Block 16\n0x431dd0\n0x431dec"]
    BB17["Block 17\n0x431da8\n0x431dac"]
    BB18["Block 18\n0x431dd0\n0x431dec"]
    BB19["Block 19\n0x431db0\n0x431db4"]
    BB20["Block 20\n0x431dd0\n0x431dec"]
    BB21["Block 21\n0x431db8\n0x431dbc"]
    BB22["Block 22\n0x431dd0\n0x431dec"]
    BB23["Block 23\n0x431dc0\n0x431dcc"]
    BB24["Block 24\n0x431cf8\n0x431cfc"]
    BB25["Block 25\n0x431dd0\n0x431dec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB25
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB2
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431cb8 | 0x431cf4 | 0 | 2 |
| 1 | 0x431d00 | 0x431d28 | 1 | 1 |
| 2 | 0x431d2c | 0x431d38 | 2 | 2 |
| 3 | 0x431dd0 | 0x431dec | 1 | 0 |
| 4 | 0x431d3c | 0x431d40 | 1 | 2 |
| 5 | 0x431d44 | 0x431d4c | 1 | 2 |
| 6 | 0x431d50 | 0x431d54 | 1 | 2 |
| 7 | 0x431d58 | 0x431d5c | 1 | 2 |
| 8 | 0x431d60 | 0x431d64 | 1 | 2 |
| 9 | 0x431d68 | 0x431d6c | 1 | 2 |
| 10 | 0x431d70 | 0x431d74 | 1 | 2 |
| 11 | 0x431d84 | 0x431d94 | 7 | 2 |
| 12 | 0x431dd0 | 0x431dec | 1 | 0 |
| 13 | 0x431d98 | 0x431d9c | 1 | 2 |
| 14 | 0x431dd0 | 0x431dec | 1 | 0 |
| 15 | 0x431da0 | 0x431da4 | 1 | 2 |
| 16 | 0x431dd0 | 0x431dec | 1 | 0 |
| 17 | 0x431da8 | 0x431dac | 1 | 2 |
| 18 | 0x431dd0 | 0x431dec | 1 | 0 |
| 19 | 0x431db0 | 0x431db4 | 1 | 2 |
| 20 | 0x431dd0 | 0x431dec | 1 | 0 |
| 21 | 0x431db8 | 0x431dbc | 1 | 2 |
| 22 | 0x431dd0 | 0x431dec | 1 | 0 |
| 23 | 0x431dc0 | 0x431dcc | 2 | 2 |
| 24 | 0x431cf8 | 0x431cfc | 1 | 1 |
| 25 | 0x431dd0 | 0x431dec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x431cb8\n0x431cf7"]
    BB1["Block 1\n0x431cf8\n0x431cff"]
    BB2["Block 2\n0x431d00\n0x431d2b"]
    BB3["Block 3\n0x431d2c\n0x431d3b"]
    BB4["Block 4\n0x431d3c\n0x431d43"]
    BB5["Block 5\n0x431d44\n0x431d4f"]
    BB6["Block 6\n0x431d50\n0x431d57"]
    BB7["Block 7\n0x431d58\n0x431d5f"]
    BB8["Block 8\n0x431d60\n0x431d67"]
    BB9["Block 9\n0x431d68\n0x431d6f"]
    BB10["Block 10\n0x431d70\n0x431d77"]
    BB11["Block 11\n0x431d78\n0x431d83"]
    BB12["Block 12\n0x431d84\n0x431d97"]
    BB13["Block 13\n0x431d98\n0x431d9f"]
    BB14["Block 14\n0x431da0\n0x431da7"]
    BB15["Block 15\n0x431da8\n0x431daf"]
    BB16["Block 16\n0x431db0\n0x431db7"]
    BB17["Block 17\n0x431db8\n0x431dbf"]
    BB18["Block 18\n0x431dc0\n0x431dcf"]
    BB19["Block 19\n0x431dd0\n0x431def"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB3
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431cb8 | 0x431cf7 | 16 |
| 1 | 0x431cf8 | 0x431cff | 2 |
| 2 | 0x431d00 | 0x431d2b | 11 |
| 3 | 0x431d2c | 0x431d3b | 4 |
| 4 | 0x431d3c | 0x431d43 | 2 |
| 5 | 0x431d44 | 0x431d4f | 3 |
| 6 | 0x431d50 | 0x431d57 | 2 |
| 7 | 0x431d58 | 0x431d5f | 2 |
| 8 | 0x431d60 | 0x431d67 | 2 |
| 9 | 0x431d68 | 0x431d6f | 2 |
| 10 | 0x431d70 | 0x431d77 | 2 |
| 11 | 0x431d78 | 0x431d83 | 3 |
| 12 | 0x431d84 | 0x431d97 | 5 |
| 13 | 0x431d98 | 0x431d9f | 2 |
| 14 | 0x431da0 | 0x431da7 | 2 |
| 15 | 0x431da8 | 0x431daf | 2 |
| 16 | 0x431db0 | 0x431db7 | 2 |
| 17 | 0x431db8 | 0x431dbf | 2 |
| 18 | 0x431dc0 | 0x431dcf | 4 |
| 19 | 0x431dd0 | 0x431def | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 17 |
| 17 | 19 |
| 19 | 21 |
| 4 | 23 |
| 0 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | char * |
| parameter | str | char * |
| parameter | maxlen | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    findDataString["findDataString"]
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> findDataString
    findDataStringEOL_caller["findDataStringEOL"]
    findDataStringEOL_caller --> findDataString
    strlen_callee["strlen"]
    findDataString -->|"call"| strlen_callee
    strstr_callee["strstr"]
    findDataString -->|"call"| strstr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `findDataStringEOL` | `—` | `0x431df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x431ce8` | No | Yes | strlen |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x431d34` | No | Yes | strstr |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95dce0` |  	  | utf-8 | 1 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db68` | — | — | INDIRECTION | No | Yes |
| `0x8a4048` | — | — | DATA | No | Yes |
| `0x420c40` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420ca4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420d04` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420d64` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420d84` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420efc` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4210e4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431e68` | findDataStringEOL | — | UNCONDITIONAL_CALL | Yes | Yes |
