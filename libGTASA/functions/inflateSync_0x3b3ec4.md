# Function: `inflateSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b3ec4` |
| **Signature** | `int inflateSync(z_streamp.conflict1 z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x3b3ec4` .. `0x3b401f` |

## Function Metadata

**Comment:**

inflate.c:302
DWARF DIE: 197ffa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b3ec4
 * Signature: int inflateSync(z_streamp.conflict1 z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_blocks_reset @ 0x31fa40 | (global)
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: bool | bool
 * TYPE: internal_state.conflict1 * | internal_state.conflict1
 * TYPE: int | int
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 * TYPE: Byte * | Byte
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: uint | uint
 * TYPE: inflate_mode | inflate_mode
 */

/* inflate.c:302
   DWARF DIE: 197ffa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflateSync(z_streamp_conflict1 z)

{
  bool bVar1;
  int iVar2;
  internal_state_conflict1 *piVar3;
  internal_state_conflict1 *piVar4;
  uint uVar5;
  inflate_mode iVar6;
  Byte *pBVar7;
  uInt uVar8;
  Byte *pBVar9;
  uInt uVar10;
  uLong uVar11;
  uLong uVar12;
  
                    /* Unresolved local var: uInt n@[???]
                       Unresolved local var: Bytef * p@[???]
                       Unresolved local var: uInt m@[???]
                       Unresolved local var: uLong w@[???]
                       Unresolved local var: uLong r@[???] */
  if ((z == (z_streamp_conflict1)0x0) ||
     (piVar3 = z->state, piVar3 == (internal_state_conflict1 *)0x0)) {
    iVar2 = -2;
  }
  else {
    if (piVar3->mode != BAD) {
      piVar3->mode = BAD;
      (z->state->sub).method = 0;
    }
    uVar8 = z->avail_in;
    if (uVar8 == 0) {
      iVar2 = -5;
    }
    else {
      pBVar7 = z->next_in;
      uVar5 = (z->state->sub).method;
      pBVar9 = pBVar7;
      uVar10 = uVar8;
      if (uVar5 < 4) {
        do {
          if (*pBVar9 == ""[uVar5]) {
            uVar5 = uVar5 + 1;
          }
          else {
            uVar5 = 4 - uVar5;
            if (*pBVar9 != '\0') {
              uVar5 = 0;
            }
          }
          pBVar9 = pBVar9 + 1;
          uVar10 = uVar8 - 1;
        } while ((uVar5 < 4) && (bVar1 = uVar8 != 1, uVar8 = uVar10, bVar1));
      }
      z->next_in = pBVar9;
      z->avail_in = uVar10;
      z->total_in = (uLong)(pBVar9 + (z->total_in - (long)pBVar7));
      (z->state->sub).method = uVar5;
      if (uVar5 == 4) {
        uVar11 = z->total_out;
                    /* Begin: inline int inflateReset(z_streamp.conflict1 z) */
        piVar4 = z->state;
        uVar12 = z->total_in;
        piVar3 = (internal_state_conflict1 *)0x0;
        if (piVar4 != (internal_state_conflict1 *)0x0) {
          z->total_in = 0;
          z->total_out = 0;
          z->msg = (char *)0x0;
          iVar6 = BLOCKS;
          if (piVar4->nowrap == 0) {
            iVar6 = METHOD;
          }
          piVar4->mode = iVar6;
          inflate_blocks_reset
                    ((inflate_blocks_statef *)z->state->blocks,(z_streamp_conflict)z,(uLongf *)0x0);
          piVar3 = z->state;
        }
        iVar2 = 0;
        z->total_in = uVar12;
        z->total_out = uVar11;
        piVar3->mode = BLOCKS;
      }
      else {
        iVar2 = -3;
      }
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b3ed8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b3ed8` | **CBRANCH** | `` | `(ram, 0x3b3f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b3edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b3edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b3ee0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3b3ee0` | **CBRANCH** | `` | `(ram, 0x3b3f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b3ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 7 | `0x3b3ee4` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b3ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3b3eec` | **CBRANCH** | `` | `(ram, 0x3b3f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b3ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0xd, 4)` | Store value to memory address |
| 11 | `0x3b3ef4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b3ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3b3ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b3efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x3b3efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b3efc` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b3f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3b3f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b3f04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3b3f04` | **CBRANCH** | `` | `(ram, 0x3b3f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3b3f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3b3f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b3f0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 24 | `0x3b3f0c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b3f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 26 | `0x3b3f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b3f10` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b3f18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 29 | `0x3b3f18` | **CBRANCH** | `` | `(ram, 0x3b3f8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3b3f18` | **COPY** | `(unique, 0x1000013b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 31 | `0x3b3f18` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 32 | `0x3b3f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 33 | `0x3b3f2c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000143, 8), (unique, 0x1000013b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3b3f2c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000153, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3b3f2c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000001d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3b3f30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x3b3f30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3b3f30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x3b3f30` | **COPY** | `(unique, 0x10000049, 8)` | `(const, 0x81942f, 8)` | Direct copy/assignment of a value |
| 40 | `0x3b3f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 41 | `0x3b3f38` | **CBRANCH** | `` | `(ram, 0x3b3f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3b3f3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x3b3f40` | **BRANCH** | `` | `(ram, 0x3b3f50, 1)` | Unconditional jump to target address |
| 44 | `0x3b3f44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (register, 0x4048, 4)` | Integer subtraction |
| 45 | `0x3b3f48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x3b3f4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3b3f4c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x3b3f50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3b3f50` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(unique, 0x22f00, 4), (unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3b3f58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x3b3f5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000001d, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 52 | `0x3b3f5c` | **CBRANCH** | `` | `(ram, 0x3b3f94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3b3f5c` | **COPY** | `(unique, 0x10000133, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x3b3f5c` | **COPY** | `(unique, 0x10000157, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 55 | `0x3b3f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 56 | `0x3b3f68` | **CBRANCH** | `` | `(ram, 0x3b3f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3b3f68` | **COPY** | `(unique, 0x10000143, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 58 | `0x3b3f68` | **COPY** | `(unique, 0x10000153, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 59 | `0x3b3f70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 60 | `0x3b3f74` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x0, 4), (register, 0x4000, 4), (register, 0x4000, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3b3f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x3b3f80` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 63 | `0x3b3f84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 64 | `0x3b3f88` | **BRANCH** | `` | `(ram, 0x3b3f74, 1)` | Unconditional jump to target address |
| 65 | `0x3b3f94` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x3b3f94` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000133, 8), (unique, 0x1000013b, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3b3f94` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000001d, 4), (unique, 0x48f00, 4), (unique, 0x1000001d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3b3f94` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000015b, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3b3f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b3f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 71 | `0x3b3fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x4060, 8)` | Store value to memory address |
| 72 | `0x3b3fa0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b3fa4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3b3fa4` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4058, 8), (unique, 0x1000016f, 8)` | Integer subtraction |
| 75 | `0x3b3fa4` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 76 | `0x3b3fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 77 | `0x3b3fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3b3fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000177, 8)` | Store value to memory address |
| 79 | `0x3b3fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3b3fac` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 81 | `0x3b3fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x4048, 4)` | Store value to memory address |
| 82 | `0x3b3fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b3fb0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b3fb4` | **CBRANCH** | `` | `(ram, 0x3b4018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3b3fbc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 86 | `0x3b3fbc` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3b3fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3b3fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b3fc4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 90 | `0x3b3fc4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b3fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x3b3fc8` | **CBRANCH** | `` | `(ram, 0x3b4000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3b3fc8` | **COPY** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x3b3fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x3b3fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3b3fd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x3b3fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x3b3fd0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b3fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x3b3fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b3fe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x3b3fe4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 103 | `0x3b3fe8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3b3fe8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x3b3fe8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3b3fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 107 | `0x3b3fec` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b3ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x3b3ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3b3ff4` | **LOAD** | `(unique, 0x10000187, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3b3ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b3ff4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 113 | `0x3b3ff8` | **CALL** | `` | `(ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8), (...` | Direct function call |
| 114 | `0x3b3ff8` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x3b3ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x3b3ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b4000` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x3b4000` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3b4008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 120 | `0x3b4008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3b400c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 122 | `0x3b400c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b4010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x7, 4)` | Store value to memory address |
| 124 | `0x3b4010` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b4014` | **BRANCH** | `` | `(ram, 0x3b3f74, 1)` | Unconditional jump to target address |
| 126 | `0x3b4018` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 127 | `0x3b401c` | **BRANCH** | `` | `(ram, 0x3b3f74, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar12 | (register, 0x40a8, 8) | ? | — | 186 | 240 | 54 |
| bVar1 | (register, 0x108, 1) | ? | — | 141 | 148 | 7 |
| piVar3 | (unique, 0x10000041, 8) | ? | — | 469 | 615 | 146 |
| piVar3 | (register, 0x4040, 8) | ? | — | 26 | 619 | 593 |
| piVar3 | (register, 0x4040, 8) | ? | — | 469 | 644 | 175 |
| piVar3 | (register, 0x4040, 8) | ? | — | 233 | 469 | 236 |
| iVar2 | (unique, 0x0, 4) | ? | — | 234 | 583 | 349 |
| iVar2 | (register, 0x4000, 4) | ? | — | 458 | 583 | 125 |
| iVar2 | (register, 0x4000, 4) | ? | — | 583 | 585 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 583 | 584 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 582 | 583 | 1 |
| z | (register, 0x4000, 8) | ? | — | 23 | 660 | 637 |
| pBVar9 | (unique, 0x23700, 8) | ? | — | 117 | 649 | 532 |
| pBVar9 | (unique, 0x10000133, 8) | ? | — | 523 | 647 | 124 |
| pBVar9 | (unique, 0x1000013b, 8) | ? | — | 523 | 648 | 125 |
| pBVar9 | (unique, 0x10000143, 8) | ? | — | 524 | 649 | 125 |
| pBVar9 | (register, 0x4060, 8) | ? | — | 87 | 524 | 437 |
| pBVar9 | (register, 0x4060, 8) | ? | — | 164 | 523 | 359 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 52 | 653 | 601 |
| uVar8 | (unique, 0x10000153, 4) | ? | — | 562 | 651 | 89 |
| uVar8 | (register, 0x4058, 4) | ? | — | 131 | 562 | 431 |
| uVar11 | (register, 0x40a0, 8) | ? | — | 182 | 242 | 60 |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 131 | 652 | 521 |
| uVar10 | (unique, 0x10000157, 4) | ? | — | 579 | 652 | 73 |
| uVar10 | (unique, 0x1000015b, 4) | ? | — | 579 | 653 | 74 |
| uVar10 | (register, 0x4078, 4) | ? | — | 173 | 579 | 406 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 109 | 575 | 466 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 282 | 575 | 293 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 61 | 566 | 505 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 267 | 575 | 308 |
| uVar5 | (unique, 0x1000001d, 4) | ? | — | 134 | 575 | 441 |
| uVar5 | (register, 0x4048, 4) | ? | — | 89 | 566 | 477 |
| uVar5 | (register, 0x4048, 4) | ? | — | 158 | 565 | 407 |
| piVar4 | (register, 0x4040, 8) | ? | — | 184 | 638 | 454 |
| pBVar7 | (register, 0x4050, 8) | ? | — | 59 | 656 | 597 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 225 | 377 | 152 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 222 | 377 | 155 |
| iVar6 | (register, 0x4048, 4) | ? | — | 377 | 591 | 214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar3 | (register, 0x4040, 8) | 0x3b4000 | PTRSUB@0x3b4010 |
| iVar2 | (register, 0x4000, 4) | 0x3b3f74 | COPY@0x3b3f80 |
| pBVar9 | (register, 0x4060, 8) | 0x3b3f2c | LOAD@0x3b3f2c, PTRADD@0x3b3f50 |
| pBVar9 | (register, 0x4060, 8) | 0x3b3f94 | STORE@0x3b3fa0, PTRADD@0x3b3fa4 |
| uVar8 | (register, 0x4058, 4) | 0x3b3f2c | INT_SUB@0x3b3f58, INT_NOTEQUAL@0x3b3f60 |
| uVar10 | (register, 0x4078, 4) | 0x3b3f94 | STORE@0x3b3fa8 |
| uVar5 | (unique, 0x1000001d, 4) | 0x3b3f50 | MULTIEQUAL@0x3b3f2c, INT_LESS@0x3b3f5c, MULTIEQUAL@0x3b3f94, MULTIEQUAL@0x3b3f94 |
| uVar5 | (register, 0x4048, 4) | 0x3b3f2c | INT_ZEXT@0x3b3f30, INT_SUB@0x3b3f44, INT_ADD@0x3b3f3c |
| uVar5 | (register, 0x4048, 4) | 0x3b3f94 | INT_EQUAL@0x3b3f9c, STORE@0x3b3fb0 |
| iVar6 | (unique, 0x3b200, 4) | 0x3b3fe8 | STORE@0x3b3fec |

### SSA Def-Use Graph

Nodes: 38 | Edges: 117

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b3ec4 | — |
| block_1 | BlockNode | B1 | 0x3b3edc | — |
| block_2 | BlockNode | B2 | 0x3b3f70 | — |
| block_3 | BlockNode | B3 | 0x3b3ee4 | — |
| block_4 | BlockNode | B4 | 0x3b3ef0 | — |
| block_5 | BlockNode | B5 | 0x3b3f00 | — |
| block_6 | BlockNode | B6 | 0x3b3f84 | — |
| block_7 | BlockNode | B7 | 0x3b3f08 | — |
| block_8 | BlockNode | B8 | 0x3b3f2c | — |
| block_9 | BlockNode | B9 | 0x3b3f44 | — |
| block_10 | BlockNode | B10 | 0x3b3f4c | — |
| block_11 | BlockNode | B11 | 0x3b3f3c | — |
| block_12 | BlockNode | B12 | 0x3b3f50 | — |
| block_13 | BlockNode | B13 | 0x3b3f60 | — |
| block_14 | BlockNode | B14 | 0x3b3f94 | — |
| block_15 | BlockNode | B15 | 0x3b4018 | — |
| block_16 | BlockNode | B16 | 0x3b3fb8 | — |
| block_17 | BlockNode | B17 | 0x3b3fcc | — |
| block_18 | BlockNode | B18 | 0x3b3fe8 | — |
| block_19 | BlockNode | B19 | 0x3b3fe8 | — |
| block_20 | BlockNode | B20 | 0x3b4000 | — |
| block_21 | BlockNode | B21 | 0x3b3f74 | — |
| stmt_0 | StmtNode | assignment | 0x3b3ed8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b3ed8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b3f70, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3b3edc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b3edc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b3ee0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b3ee0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b3f70, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3b3ee4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b3ee4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b3ee8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xd, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3b3eec | 9 |
| expr_19 | ExprNode | None (ram, 0x3b3f00, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x3b3ef4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0xd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b3ef4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3b3ef8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b3ef8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3b3efc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b3efc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b3efc | 16 |
| expr_33 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x3b3f00 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b3f00 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b3f04 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3b3f04 | 20 |
| expr_41 | ExprNode | None (ram, 0x3b3f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3b3f08 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b3f08 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3b3f0c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b3f0c | 24 |
| expr_49 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3b3f10 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b3f10 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b3f10 | 27 |
| expr_55 | ExprNode | (unique, 0x10000167, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b3f18 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3b3f18 | 29 |
| expr_59 | ExprNode | None (ram, 0x3b3f8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b3f18 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b3f18 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | load | 0x3b3f2c | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b3f2c | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (unique, 0x10000143, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b3f2c | 34 |
| expr_69 | ExprNode | (register, 0x4058, 4) (unique, 0x10000153, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b3f2c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b3f30 | 36 |
| expr_73 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b3f30 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | load | 0x3b3f30 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b3f30 | 39 |
| expr_79 | ExprNode | (unique, 0x10000049, 8) (const, 0x81942f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b3f34 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3b3f38 | 41 |
| expr_83 | ExprNode | None (ram, 0x3b3f44, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b3f3c | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3b3f40 | 43 |
| expr_87 | ExprNode | None (ram, 0x3b3f50, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b3f44 | 44 |
| expr_89 | ExprNode | (unique, 0x79a00, 4) (const, 0x4, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b3f48 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3b3f4c | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b3f4c | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b3f50 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b3f50 | 49 |
| expr_99 | ExprNode | (unique, 0x1000001d, 4) (unique, 0x22f00, 4), (unique, 0x79a00, 4), (unique, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x3b3f58 | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b3f5c | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000001d, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3b3f5c | 52 |
| expr_105 | ExprNode | None (ram, 0x3b3f94, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b3f5c | 53 |
| expr_107 | ExprNode | (unique, 0x10000133, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b3f5c | 54 |
| expr_109 | ExprNode | (unique, 0x10000157, 4) (unique, 0x78c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b3f60 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3b3f68 | 56 |
| expr_113 | ExprNode | None (ram, 0x3b3f2c, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b3f68 | 57 |
| expr_115 | ExprNode | (unique, 0x10000143, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b3f68 | 58 |
| expr_117 | ExprNode | (unique, 0x10000153, 4) (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b3f70 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b3f74 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (unique, 0x0, 4), (register, 0x4000, 4), (register, 0x4... | — | — |
| stmt_122 | StmtNode | return | 0x3b3f80 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b3f80 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b3f84 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffb, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3b3f88 | 64 |
| expr_129 | ExprNode | None (ram, 0x3b3f74, 1) | — | — |
| stmt_130 | StmtNode | load | 0x3b3f94 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b3f94 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (unique, 0x10000133, 8), (unique, 0x1000013b, 8), (uniq... | — | — |
| stmt_134 | StmtNode | assignment | 0x3b3f94 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001d, 4), (unique, 0x48f00, 4), (unique,... | — | — |
| stmt_136 | StmtNode | assignment | 0x3b3f94 | 68 |
| expr_137 | ExprNode | (register, 0x4078, 4) (unique, 0x10000157, 4), (unique, 0x1000015b, 4), (uniq... | — | — |
| stmt_138 | StmtNode | assignment | 0x3b3f94 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b3f9c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | store | 0x3b3fa0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x4060, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b3fa0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b3fa4 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (unique, 0x100000a1, 8), (const, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x3b3fa4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4058, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b3fa4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4050, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3b3fa8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b3fa8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3b3fac | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000177, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b3fac | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b3fac | 80 |
| expr_161 | ExprNode | (unique, 0x10000177, 8) (unique, 0x24100, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3b3fb0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x4048, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b3fb0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b3fb0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x3b3fb4 | 84 |
| expr_169 | ExprNode | None (ram, 0x3b4018, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x3b3fbc | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b3fbc | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3b3fc0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b3fc0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3b3fc4 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b3fc4 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b3fc8 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3b3fc8 | 92 |
| expr_185 | ExprNode | None (ram, 0x3b4000, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b3fc8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3b3fcc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b3fcc | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3b3fd0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3b3fd0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b3fd0 | 98 |
| expr_197 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3b3fd4 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b3fd4 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b3fe0 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b3fe4 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3b3fe8 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b3fe8 | 104 |
| expr_209 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b3fe8 | 105 |
| expr_211 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_212 | StmtNode | store | 0x3b3fec | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x3b200, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b3fec | 107 |
| expr_215 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3b3ff0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b3ff0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3b3ff4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000187, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b3ff4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b3ff4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (unique, 0x10000187, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3b3ff8 | 113 |
| expr_227 | ExprNode | None (ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8), (con... | — | — |
| stmt_228 | StmtNode | assignment | 0x3b3ff8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3b3ffc | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b3ffc | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b4000 | 117 |
| expr_235 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b4000 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x10000041, 8), (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3b4008 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b4008 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3b400c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b400c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3b4010 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b4010 | 124 |
| expr_249 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3b4014 | 125 |
| expr_251 | ExprNode | None (ram, 0x3b3f74, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b4018 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x3b401c | 127 |
| expr_255 | ExprNode | None (ram, 0x3b3f74, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b3ed8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b3ed8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3f70, 1) |  | (ram, 0x3b3f70, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b3edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b3edc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3b3ee0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b3ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3f70, 1) |  | (ram, 0x3b3f70, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b3ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 7 | 0x3b3ee4 | (unique, 0x10000059, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b3ee8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 9 | 0x3b3eec | if ((register, 0x108, 1)) goto (ram, 0x3b3f00, 1) |  | (ram, 0x3b3f00, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3b3ef4 | *((unique, 0x10000061, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0xd, 4) | exact |
| 11 | 0x3b3ef4 | (unique, 0x10000061, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3b3ef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3b3ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x3b3efc | *((unique, 0x1000015f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 4) | exact |
| 15 | 0x3b3efc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3b3efc | (unique, 0x1000015f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000015f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x3b3f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3b3f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3b3f04 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3b3f04 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3f84, 1) |  | (ram, 0x3b3f84, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3b3f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3b3f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x3b3f0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 24 | 0x3b3f0c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3b3f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 26 | 0x3b3f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3b3f10 | (unique, 0x10000167, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000167, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3b3f18 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 29 | 0x3b3f18 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b3f8c, 1) |  | (ram, 0x3b3f8c, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x3b3f18 | (unique, 0x1000013b, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000013b, 8) | (register, 0x4050, 8) | inferred |
| 31 | 0x3b3f18 | (unique, 0x1000015b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000015b, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x3b3f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 33 | 0x3b3f2c | (register, 0x4060, 8) = phi((unique, 0x10000143, 8), (unique, 0x1000013b, 8)) | (register, 0x4060, 8) | (unique, 0x10000143, 8), (unique, 0x1000013b, 8) | inferred |
| 34 | 0x3b3f2c | (register, 0x4058, 4) = phi((unique, 0x10000153, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (unique, 0x10000153, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x3b3f2c | (register, 0x4048, 4) = phi((unique, 0x1000001d, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x1000001d, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x3b3f30 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 37 | 0x3b3f30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000049, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3b3f30 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x3b3f30 | (unique, 0x10000049, 8) = copy((const, 0x81942f, 8)) | (unique, 0x10000049, 8) | (const, 0x81942f, 8) | inferred |
| 40 | 0x3b3f34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 41 | 0x3b3f38 | if ((register, 0x108, 1)) goto (ram, 0x3b3f44, 1) |  | (ram, 0x3b3f44, 1), (register, 0x108, 1) | inferred |
| 42 | 0x3b3f3c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 43 | 0x3b3f40 | branch((ram, 0x3b3f50, 1)) |  | (ram, 0x3b3f50, 1) | inferred |
| 44 | 0x3b3f44 | (unique, 0x79a00, 4) = (const, 0x4, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (register, 0x4048, 4) | exact |
| 45 | 0x3b3f48 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x3b3f4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3b3f4c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x3b3f50 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3b3f50 | (unique, 0x1000001d, 4) = phi((unique, 0x22f00, 4), (unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x1000001d, 4) | (unique, 0x22f00, 4), (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x3b3f58 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 51 | 0x3b3f5c | (unique, 0x1d00, 1) = int_less((unique, 0x1000001d, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000001d, 4), (const, 0x4, 4) | inferred |
| 52 | 0x3b3f5c | if ((unique, 0x1d00, 1)) goto (ram, 0x3b3f94, 1) |  | (ram, 0x3b3f94, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x3b3f5c | (unique, 0x10000133, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000133, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x3b3f5c | (unique, 0x10000157, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000157, 4) | (unique, 0x78c00, 4) | inferred |
| 55 | 0x3b3f60 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x1, 4) | inferred |
| 56 | 0x3b3f68 | if ((register, 0x108, 1)) goto (ram, 0x3b3f2c, 1) |  | (ram, 0x3b3f2c, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3b3f68 | (unique, 0x10000143, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000143, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x3b3f68 | (unique, 0x10000153, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000153, 4) | (unique, 0x78c00, 4) | inferred |
| 59 | 0x3b3f70 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 60 | 0x3b3f74 | (register, 0x4000, 4) = phi((unique, 0x0, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x0, 4), (register, 0x4000, 4), (register, 0x4000, 4), (re... | inferred |
| 61 | 0x3b3f80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x3b3f80 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 63 | 0x3b3f84 | (register, 0x4000, 4) = copy((const, 0xfffffffb, 4)) | (register, 0x4000, 4) | (const, 0xfffffffb, 4) | inferred |
| 64 | 0x3b3f88 | branch((ram, 0x3b3f74, 1)) |  | (ram, 0x3b3f74, 1) | inferred |
| 65 | 0x3b3f94 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x3b3f94 | (register, 0x4060, 8) = phi((unique, 0x10000133, 8), (unique, 0x1000013b, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x10000133, 8), (unique, 0x1000013b, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x3b3f94 | (register, 0x4048, 4) = phi((unique, 0x1000001d, 4), (unique, 0x48f00, 4), (unique, 0x1000001d, 4)) | (register, 0x4048, 4) | (unique, 0x1000001d, 4), (unique, 0x48f00, 4), (unique, 0x1000001d, 4) | inferred |
| 68 | 0x3b3f94 | (register, 0x4078, 4) = phi((unique, 0x10000157, 4), (unique, 0x1000015b, 4), (unique, 0x78c00, 4)) | (register, 0x4078, 4) | (unique, 0x10000157, 4), (unique, 0x1000015b, 4), (unique, 0x78c00, 4) | inferred |
| 69 | 0x3b3f94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 70 | 0x3b3f9c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 71 | 0x3b3fa0 | *((unique, 0x100000a9, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x4060, 8) | exact |
| 72 | 0x3b3fa0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3b3fa4 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3b3fa4 | (unique, 0x100000a1, 8) = (register, 0x4058, 8) - (unique, 0x1000016f, 8) | (unique, 0x100000a1, 8) | (register, 0x4058, 8), (unique, 0x1000016f, 8) | exact |
| 75 | 0x3b3fa4 | (unique, 0x1000016f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000016f, 8) | (register, 0x4050, 8) | inferred |
| 76 | 0x3b3fa8 | *((unique, 0xc000, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | exact |
| 77 | 0x3b3fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x3b3fac | *((unique, 0xc200, 8)) = (unique, 0x10000177, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000177, 8) | exact |
| 79 | 0x3b3fac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 80 | 0x3b3fac | (unique, 0x10000177, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000177, 8) | (unique, 0x24100, 8) | inferred |
| 81 | 0x3b3fb0 | *((unique, 0x1000017f, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x4048, 4) | exact |
| 82 | 0x3b3fb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3b3fb0 | (unique, 0x1000017f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000017f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x3b3fb4 | if ((register, 0x108, 1)) goto (ram, 0x3b4018, 1) |  | (ram, 0x3b4018, 1), (register, 0x108, 1) | inferred |
| 85 | 0x3b3fbc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 86 | 0x3b3fbc | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x3b3fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3b3fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 89 | 0x3b3fc4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 90 | 0x3b3fc4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 91 | 0x3b3fc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3b3fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b4000, 1) |  | (ram, 0x3b4000, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x3b3fc8 | (unique, 0x10000041, 8) = copy((const, 0x0, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x3b3fcc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 95 | 0x3b3fcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x3b3fd0 | *((register, 0x4048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | exact |
| 97 | 0x3b3fd0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 98 | 0x3b3fd0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 99 | 0x3b3fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x3b3fd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 101 | 0x3b3fe0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x3b3fe4 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 103 | 0x3b3fe8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3b3fe8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x3b3fe8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 106 | 0x3b3fec | *((unique, 0x100000f9, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x3b200, 4) | exact |
| 107 | 0x3b3fec | (unique, 0x100000f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3b3ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x3b3ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 110 | 0x3b3ff4 | (unique, 0x10000187, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000187, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3b3ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 112 | 0x3b3ff4 | (register, 0x4000, 8) = cast((unique, 0x10000187, 8)) | (register, 0x4000, 8) | (unique, 0x10000187, 8) | inferred |
| 113 | 0x3b3ff8 | (ram, 0x31fa40, 8)((register, 0x4000, 8), (unique, 0x1000018f, 8), (const, 0x0, 8)) |  | (ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8),... | inferred |
| 114 | 0x3b3ff8 | (unique, 0x1000018f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x3b3ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x3b3ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 117 | 0x3b4000 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x3b4000 | (register, 0x4040, 8) = phi((unique, 0x10000041, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8) | inferred |
| 119 | 0x3b4008 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 120 | 0x3b4008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 121 | 0x3b400c | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 122 | 0x3b400c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 123 | 0x3b4010 | *((unique, 0x10000129, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x7, 4) | exact |
| 124 | 0x3b4010 | (unique, 0x10000129, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3b4014 | branch((ram, 0x3b3f74, 1)) |  | (ram, 0x3b3f74, 1) | inferred |
| 126 | 0x3b4018 | (register, 0x4000, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4000, 4) | (const, 0xfffffffd, 4) | inferred |
| 127 | 0x3b401c | branch((ram, 0x3b3f74, 1)) |  | (ram, 0x3b3f74, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3ec4\n0x3b3ed8"]
    BB1["Block 1\n0x3b3edc\n0x3b3ee0"]
    BB2["Block 2\n0x3b3f70\n0x3b3f70"]
    BB3["Block 3\n0x3b3ee4\n0x3b3eec"]
    BB4["Block 4\n0x3b3ef0\n0x3b3efc"]
    BB5["Block 5\n0x3b3f00\n0x3b3f04"]
    BB6["Block 6\n0x3b3f84\n0x3b3f88"]
    BB7["Block 7\n0x3b3f08\n0x3b3f18"]
    BB8["Block 8\n0x3b3f2c\n0x3b3f38"]
    BB9["Block 9\n0x3b3f44\n0x3b3f4c"]
    BB10["Block 10\n0x3b3f4c\n0x3b3f4c"]
    BB11["Block 11\n0x3b3f3c\n0x3b3f40"]
    BB12["Block 12\n0x3b3f50\n0x3b3f5c"]
    BB13["Block 13\n0x3b3f60\n0x3b3f68"]
    BB14["Block 14\n0x3b3f94\n0x3b3fb4"]
    BB15["Block 15\n0x3b4018\n0x3b401c"]
    BB16["Block 16\n0x3b3fb8\n0x3b3fc8"]
    BB17["Block 17\n0x3b3fcc\n0x3b3fe8"]
    BB18["Block 18\n0x3b3fe8\n0x3b3fe8"]
    BB19["Block 19\n0x3b3fe8\n0x3b3ffc"]
    BB20["Block 20\n0x3b4000\n0x3b4014"]
    BB21["Block 21\n0x3b3f74\n0x3b3f80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB21
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB21
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB8
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b3ec4 | 0x3b3ed8 | 0 | 2 |
| 1 | 0x3b3edc | 0x3b3ee0 | 1 | 2 |
| 2 | 0x3b3f70 | 0x3b3f70 | 2 | 1 |
| 3 | 0x3b3ee4 | 0x3b3eec | 1 | 2 |
| 4 | 0x3b3ef0 | 0x3b3efc | 1 | 1 |
| 5 | 0x3b3f00 | 0x3b3f04 | 2 | 2 |
| 6 | 0x3b3f84 | 0x3b3f88 | 1 | 1 |
| 7 | 0x3b3f08 | 0x3b3f18 | 1 | 2 |
| 8 | 0x3b3f2c | 0x3b3f38 | 2 | 2 |
| 9 | 0x3b3f44 | 0x3b3f4c | 1 | 2 |
| 10 | 0x3b3f4c | 0x3b3f4c | 1 | 1 |
| 11 | 0x3b3f3c | 0x3b3f40 | 1 | 1 |
| 12 | 0x3b3f50 | 0x3b3f5c | 3 | 2 |
| 13 | 0x3b3f60 | 0x3b3f68 | 1 | 2 |
| 14 | 0x3b3f94 | 0x3b3fb4 | 3 | 2 |
| 15 | 0x3b4018 | 0x3b401c | 1 | 1 |
| 16 | 0x3b3fb8 | 0x3b3fc8 | 1 | 2 |
| 17 | 0x3b3fcc | 0x3b3fe8 | 1 | 2 |
| 18 | 0x3b3fe8 | 0x3b3fe8 | 1 | 1 |
| 19 | 0x3b3fe8 | 0x3b3ffc | 2 | 1 |
| 20 | 0x3b4000 | 0x3b4014 | 2 | 1 |
| 21 | 0x3b3f74 | 0x3b3f80 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3ec4\n0x3b3edb"]
    BB1["Block 1\n0x3b3edc\n0x3b3ee3"]
    BB2["Block 2\n0x3b3ee4\n0x3b3eef"]
    BB3["Block 3\n0x3b3ef0\n0x3b3eff"]
    BB4["Block 4\n0x3b3f00\n0x3b3f07"]
    BB5["Block 5\n0x3b3f08\n0x3b3f1b"]
    BB6["Block 6\n0x3b3f1c\n0x3b3f2b"]
    BB7["Block 7\n0x3b3f2c\n0x3b3f3b"]
    BB8["Block 8\n0x3b3f3c\n0x3b3f43"]
    BB9["Block 9\n0x3b3f44\n0x3b3f4f"]
    BB10["Block 10\n0x3b3f50\n0x3b3f5f"]
    BB11["Block 11\n0x3b3f60\n0x3b3f6b"]
    BB12["Block 12\n0x3b3f6c\n0x3b3f6f"]
    BB13["Block 13\n0x3b3f70\n0x3b3f73"]
    BB14["Block 14\n0x3b3f74\n0x3b3f83"]
    BB15["Block 15\n0x3b3f84\n0x3b3f8b"]
    BB16["Block 16\n0x3b3f8c\n0x3b3f93"]
    BB17["Block 17\n0x3b3f94\n0x3b3fb7"]
    BB18["Block 18\n0x3b3fb8\n0x3b3fcb"]
    BB19["Block 19\n0x3b3fcc\n0x3b3fff"]
    BB20["Block 20\n0x3b4000\n0x3b4017"]
    BB21["Block 21\n0x3b4018\n0x3b401f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB14
    BB21 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b3ec4 | 0x3b3edb | 6 |
| 1 | 0x3b3edc | 0x3b3ee3 | 2 |
| 2 | 0x3b3ee4 | 0x3b3eef | 3 |
| 3 | 0x3b3ef0 | 0x3b3eff | 4 |
| 4 | 0x3b3f00 | 0x3b3f07 | 2 |
| 5 | 0x3b3f08 | 0x3b3f1b | 5 |
| 6 | 0x3b3f1c | 0x3b3f2b | 4 |
| 7 | 0x3b3f2c | 0x3b3f3b | 4 |
| 8 | 0x3b3f3c | 0x3b3f43 | 2 |
| 9 | 0x3b3f44 | 0x3b3f4f | 3 |
| 10 | 0x3b3f50 | 0x3b3f5f | 4 |
| 11 | 0x3b3f60 | 0x3b3f6b | 3 |
| 12 | 0x3b3f6c | 0x3b3f6f | 1 |
| 13 | 0x3b3f70 | 0x3b3f73 | 1 |
| 14 | 0x3b3f74 | 0x3b3f83 | 4 |
| 15 | 0x3b3f84 | 0x3b3f8b | 2 |
| 16 | 0x3b3f8c | 0x3b3f93 | 2 |
| 17 | 0x3b3f94 | 0x3b3fb7 | 9 |
| 18 | 0x3b3fb8 | 0x3b3fcb | 5 |
| 19 | 0x3b3fcc | 0x3b3fff | 13 |
| 20 | 0x3b4000 | 0x3b4017 | 6 |
| 21 | 0x3b4018 | 0x3b401f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 12 | 13 |
| 7 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| call_arg | callee: (ram, 0x31fa40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000129, 8) |

## Call Graph

```mermaid
flowchart LR
    inflateSync["inflateSync"]
    inflate_blocks_reset_callee["inflate_blocks_reset"]
    inflateSync -->|"call"| inflate_blocks_reset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_blocks_reset` | `—` | `0x31fa40` | `0x3b3ff8` | No | Yes | inflate_blocks_reset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aaf8` | — | — | INDIRECTION | No | Yes |
| `0x8976a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | inflateSync | — | WRITE | Yes | Yes |
