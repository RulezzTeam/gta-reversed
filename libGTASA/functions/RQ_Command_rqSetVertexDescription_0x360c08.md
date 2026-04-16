# Function: `RQ_Command_rqSetVertexDescription`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360c08` |
| **Signature** | `void RQ_Command_rqSetVertexDescription(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x360c08` .. `0x360d53` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:380
DWARF DIE: a3eee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360c08
 * Signature: void RQ_Command_rqSetVertexDescription(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glEnableVertexAttribArray @ 0x31b200 | <EXTERNAL>
 * CALLEE: memcmp @ 0x32c6e0 | <EXTERNAL>
 * CALLEE: glDisableVertexAttribArray @ 0x32fcc0 | <EXTERNAL>
 * CALLEE: glVertexAttribPointer @ 0x32e8f0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: long | long
 */

/* RQES2Buffer.cpp:380
   DWARF DIE: a3eee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqSetVertexDescription(char **qData)

{
  bool *__s1;
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *__s2;
  long lVar8;
  int *piVar9;
  
                    /* Unresolved local var: uint force@[???]
                       Unresolved local var: RQVertexBufferDescription * desc@[???] */
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  piVar9 = (int *)*qData;
  iVar1 = *piVar9;
  iVar7 = 0;
  lVar8 = 0;
  uVar6 = (uint)invalidateActiveAttribs;
                    /* Begin: inline RQVertexBufferDescription *
                       RQ_GetFromQueue<RQVertexBufferDescription>(char * * data) */
  *qData = (char *)(piVar9 + 0x24);
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: uint i@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: RQVertexAttributeDescription * curAttr@[???] */
    __s1 = &activeDesc.attributes[0].enabled + lVar8;
    __s2 = (char *)((long)piVar9 + lVar8 + 4);
    bVar2 = *__s1;
    if (*__s2 == '\0') {
      if (invalidateActiveAttribs != false || bVar2 != false) {
        glDisableVertexAttribArray(iVar7);
      }
    }
    else {
      if ((bVar2 == false) || (invalidateActiveAttribs != false)) {
        glEnableVertexAttribArray(iVar7);
      }
                    /* Begin: inline bool operator!=(RQVertexAttributeDescription * this,
                       RQVertexAttributeDescription * other) */
      iVar4 = memcmp(__s1,__s2,0x14);
      if (((iVar1 != -uVar6) || (iVar4 != 0)) || (ES2VertexBuffer::curCPUBuffer != (void *)0x0)) {
        uVar3 = *(uint *)((long)piVar9 + lVar8 + 0x14);
                    /* Begin: inline GLenum RQVertexAttrFormatToGL(RQVertexAttributeFormat f) */
        if (uVar3 < 5) {
          uVar5 = *(undefined4 *)(&DAT_00810b70 + (long)(int)uVar3 * 4);
        }
        else {
          uVar5 = 0;
        }
        glVertexAttribPointer
                  (iVar7,*(undefined4 *)((long)piVar9 + lVar8 + 8),uVar5,
                   *(undefined1 *)((long)piVar9 + lVar8 + 5),
                   *(undefined4 *)((long)piVar9 + lVar8 + 0xc),
                   (long)ES2VertexBuffer::curCPUBuffer +
                   (ulong)*(uint *)((long)piVar9 + lVar8 + 0x10));
      }
    }
    lVar8 = lVar8 + 0x14;
    iVar7 = iVar7 + 1;
  } while (lVar8 != 0x8c);
  memcpy(&activeDesc,piVar9 + 1,0x8c);
  invalidateActiveAttribs = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360c28` | **LOAD** | `(unique, 0x100000c3, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x360c28` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 2 | `0x360c40` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 3 | `0x360c40` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40c8, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x360c50` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x360c54` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x360c58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x360c5c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 8 | `0x360c5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x996060, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x360c64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100000cb, 8)` | Store value to memory address |
| 10 | `0x360c64` | **INDIRECT** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x360c64` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x360c64` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x360c68` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x360c68` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x360c68` | **MULTIEQUAL** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (ram, 0x996060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x360c68` | **MULTIEQUAL** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (ram, 0x996068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x360c6c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x9960a4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x360c6c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x360c6c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x360c6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b3, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x360c70` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (unique, 0x10000073, 8)` | Integer addition |
| 22 | `0x360c70` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 23 | `0x360c70` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x360c70` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 25 | `0x360c70` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 26 | `0x360c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 27 | `0x360c78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x360c78` | **CBRANCH** | `` | `(ram, 0x360cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x360c7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x360c7c` | **CBRANCH** | `` | `(ram, 0x360c88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x360c84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x360c84` | **CBRANCH** | `` | `(ram, 0x360c90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x360c8c` | **CALL** | `` | `(ram, 0x31b200, 8), (register, 0x4098, 4)` | Direct function call |
| 34 | `0x360c8c` | **INDIRECT** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x360c8c` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x360c90` | **MULTIEQUAL** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (ram, 0x996060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x360c90` | **MULTIEQUAL** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (ram, 0x996068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x360c9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c6e0, 8), (unique, 0x24100, 8), (register, 0x40a8, 8), (con...` | Direct function call |
| 39 | `0x360c9c` | **INDIRECT** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x360c9c` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x360ca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (unique, 0x56900, 4)` | Integer inequality comparison (!=) |
| 42 | `0x360ca8` | **CBRANCH** | `` | `(ram, 0x360cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x360cac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x360cac` | **CBRANCH** | `` | `(ram, 0x360cb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x360cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x996068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x360cb0` | **CBRANCH** | `` | `(ram, 0x360d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x360cb8` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (unique, 0x1000008b, 8)` | Integer addition |
| 48 | `0x360cb8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x360cb8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000f3, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x360cb8` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Integer addition |
| 51 | `0x360cb8` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 52 | `0x360cb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 53 | `0x360cb8` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 54 | `0x360cbc` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (unique, 0x10000093, 8)` | Integer addition |
| 55 | `0x360cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x360cbc` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 57 | `0x360cbc` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 58 | `0x360cbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 59 | `0x360cc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4cd00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 60 | `0x360cc4` | **CBRANCH** | `` | `(ram, 0x360cf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x360cd0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 62 | `0x360cd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x360cd0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 64 | `0x360cd0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x810b70, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x360cd0` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 66 | `0x360cd4` | **BRANCH** | `` | `(ram, 0x360cf8, 1)` | Unconditional jump to target address |
| 67 | `0x360ce4` | **BOOL_OR** | `(unique, 0x31500, 1)` | `(unique, 0x10000049, 1), (unique, 0x1000004a, 1)` | Boolean OR |
| 68 | `0x360ce4` | **CBRANCH** | `` | `(ram, 0x360d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x360ce4` | **INT_NOTEQUAL** | `(unique, 0x10000049, 1)` | `(ram, 0x996060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x360ce4` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x360cec` | **CALL** | `` | `(ram, 0x32fcc0, 8), (register, 0x4098, 4)` | Direct function call |
| 72 | `0x360cec` | **INDIRECT** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x360cec` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x360cf0` | **BRANCH** | `` | `(ram, 0x360d0c, 1)` | Unconditional jump to target address |
| 75 | `0x360cf4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x360cf8` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (unique, 0x1000009b, 8)` | Integer addition |
| 77 | `0x360cf8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 78 | `0x360cf8` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (unique, 0x100000a3, 8)` | Integer addition |
| 79 | `0x360cf8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 80 | `0x360cf8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x360cf8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x49a00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x360cf8` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 83 | `0x360cf8` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Integer addition |
| 84 | `0x360cf8` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 85 | `0x360cf8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 86 | `0x360cf8` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 87 | `0x360cf8` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 88 | `0x360cfc` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (unique, 0x100000ab, 8)` | Integer addition |
| 89 | `0x360cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x360cfc` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8)` | Integer addition |
| 91 | `0x360cfc` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 92 | `0x360cfc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 93 | `0x360d04` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000013f, 8), (unique, 0x48200, 8)` | Integer addition |
| 94 | `0x360d04` | **CAST** | `(unique, 0x1000013f, 8)` | `(ram, 0x996068, 8)` | Type cast without changing bit representation |
| 95 | `0x360d08` | **CALL** | `` | `(ram, 0x32e8f0, 8), (register, 0x4098, 4), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 96 | `0x360d08` | **INDIRECT** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x360d08` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x360d0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Integer addition |
| 99 | `0x360d0c` | **MULTIEQUAL** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (ram, 0x996060, 1), (ram, 0x996060, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x360d0c` | **MULTIEQUAL** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x360d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8c, 8)` | Integer inequality comparison (!=) |
| 102 | `0x360d14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x360d18` | **CBRANCH** | `` | `(ram, 0x360c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x360d2c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000005b, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 105 | `0x360d2c` | **INDIRECT** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x360d2c` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x360d2c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x9960a4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x360d30` | **COPY** | `(ram, 0x996060, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x360d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x360d50` | **COPY** | `(ram, 0x996060, 1)` | `(ram, 0x996060, 1)` | Direct copy/assignment of a value |
| 111 | `0x360d50` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 97 | 716 | 619 |
| iVar1 | (unique, 0x49300, 4) | ? | — | 55 | 122 | 67 |
| iVar4 | (register, 0x4000, 4) | ? | — | 115 | 129 | 14 |
| uVar3 | (unique, 0x4cd00, 4) | ? | — | 141 | 758 | 617 |
| uVar6 | (register, 0x4048, 4) | ? | — | 73 | 533 | 460 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 171 | 707 | 536 |
| uVar5 | (register, 0x4010, 4) | ? | — | 194 | 707 | 513 |
| uVar5 | (register, 0x4010, 4) | ? | — | 707 | 708 | 1 |
| __s2 | (register, 0x40a8, 8) | ? | — | 94 | 755 | 661 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 215 | 586 | 371 |
| iVar7 | (register, 0x4098, 4) | ? | — | 110 | 586 | 476 |
| iVar7 | (register, 0x4098, 4) | ? | — | 585 | 586 | 1 |
| piVar9 | (register, 0x40c8, 8) | ? | — | 55 | 766 | 711 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 198 | 576 | 378 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 198 | 751 | 553 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 65 | 576 | 511 |
| qData | (register, 0x4000, 8) | ? | — | 45 | 78 | 33 |
| __s1 | (unique, 0x24100, 8) | ? | — | 97 | 751 | 654 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4010, 4) | 0x360cf8 | CALL@0x360d08 |
| iVar7 | (register, 0x4098, 4) | 0x360c68 | CALL@0x360cec, CALL@0x360c8c, CALL@0x360d08, INT_ADD@0x360d14 |
| lVar8 | (register, 0x40c0, 8) | 0x360c68 | PTRADD@0x360c6c, INT_ADD@0x360c70, INT_ADD@0x360cb8, INT_ADD@0x360cbc, INT_ADD@0x360cf8... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 59

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360c08 | — |
| block_1 | BlockNode | B1 | 0x360c68 | — |
| block_2 | BlockNode | B2 | 0x360cd8 | — |
| block_3 | BlockNode | B3 | 0x360ce8 | — |
| block_4 | BlockNode | B4 | 0x360c7c | — |
| block_5 | BlockNode | B5 | 0x360c80 | — |
| block_6 | BlockNode | B6 | 0x360c88 | — |
| block_7 | BlockNode | B7 | 0x360c90 | — |
| block_8 | BlockNode | B8 | 0x360cac | — |
| block_9 | BlockNode | B9 | 0x360cb0 | — |
| block_10 | BlockNode | B10 | 0x360cb4 | — |
| block_11 | BlockNode | B11 | 0x360cf4 | — |
| block_12 | BlockNode | B12 | 0x360cc8 | — |
| block_13 | BlockNode | B13 | 0x360cf8 | — |
| block_14 | BlockNode | B14 | 0x360d0c | — |
| block_15 | BlockNode | B15 | 0x360d1c | — |
| stmt_0 | StmtNode | load | 0x360c28 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c3, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x360c28 | 1 |
| expr_3 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_4 | StmtNode | load | 0x360c40 | 2 |
| expr_5 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x360c40 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x40c8, 8), (const, 0x24, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x360c50 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x360c54 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x360c58 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x360c5c | 7 |
| expr_15 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x360c5c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (ram, 0x996060, 1) | — | — |
| stmt_18 | StmtNode | store | 0x360c64 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x360c64 | 10 |
| expr_21 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x360c64 | 11 |
| expr_23 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x360c64 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x360c68 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x360c68 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x360c68 | 15 |
| expr_31 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (ram, 0x996060, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x360c68 | 16 |
| expr_33 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (ram, 0x996068, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x360c6c | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x9960a4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x360c6c | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x360c6c | 19 |
| expr_39 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x360c6c | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b3, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x360c70 | 21 |
| expr_43 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (unique, 0x10000073, 8) | — | — |
| stmt_44 | StmtNode | load | 0x360c70 | 22 |
| expr_45 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x360c70 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x360c70 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (register, 0x40c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x360c70 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000db, 8) | — | — |
| stmt_52 | StmtNode | load | 0x360c74 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x360c78 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x360c78 | 28 |
| expr_57 | ExprNode | None (ram, 0x360cd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x360c7c | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x360c7c | 30 |
| expr_61 | ExprNode | None (ram, 0x360c88, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x360c84 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0x996060, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x360c84 | 32 |
| expr_65 | ExprNode | None (ram, 0x360c90, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x360c8c | 33 |
| expr_67 | ExprNode | None (ram, 0x31b200, 8), (register, 0x4098, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x360c8c | 34 |
| expr_69 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (const, 0x6e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x360c8c | 35 |
| expr_71 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x360c90 | 36 |
| expr_73 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (ram, 0x996060, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x360c90 | 37 |
| expr_75 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (ram, 0x996068, 8) | — | — |
| stmt_76 | StmtNode | call | 0x360c9c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x32c6e0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x360c9c | 39 |
| expr_79 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x360c9c | 40 |
| expr_81 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x73, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x360ca4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (unique, 0x56900, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x360ca8 | 42 |
| expr_85 | ExprNode | None (ram, 0x360cb4, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x360cac | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x360cac | 44 |
| expr_89 | ExprNode | None (ram, 0x360cb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x360cb0 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (ram, 0x996068, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x360cb0 | 46 |
| expr_93 | ExprNode | None (ram, 0x360d0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x360cb8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_96 | StmtNode | load | 0x360cb8 | 48 |
| expr_97 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x360cb8 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (unique, 0x100000f3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x360cb8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000008b, 8) (register, 0x40c0, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x360cb8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x360cb8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x360cb8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f3, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x360cbc | 54 |
| expr_109 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (unique, 0x10000093, 8) | — | — |
| stmt_110 | StmtNode | load | 0x360cbc | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x360cbc | 56 |
| expr_113 | ExprNode | (unique, 0x10000093, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x360cbc | 57 |
| expr_115 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40c8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x360cbc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x360cc4 | 59 |
| expr_119 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4cd00, 4), (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x360cc4 | 60 |
| expr_121 | ExprNode | None (ram, 0x360cf4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x360cd0 | 61 |
| expr_123 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x360cd0 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | load | 0x360cd0 | 63 |
| expr_127 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x360cd0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x810b70, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x360cd0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000107, 8) (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x360cd4 | 66 |
| expr_133 | ExprNode | None (ram, 0x360cf8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x360ce4 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000049, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x360ce4 | 68 |
| expr_137 | ExprNode | None (ram, 0x360d0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x360ce4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000049, 1) (ram, 0x996060, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x360ce4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | call | 0x360cec | 71 |
| expr_143 | ExprNode | None (ram, 0x32fcc0, 8), (register, 0x4098, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x360cec | 72 |
| expr_145 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (const, 0x123, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x360cec | 73 |
| expr_147 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x123, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x360cf0 | 74 |
| expr_149 | ExprNode | None (ram, 0x360d0c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x360cf4 | 75 |
| expr_151 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x360cf8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_154 | StmtNode | load | 0x360cf8 | 77 |
| expr_155 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x360cf8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_158 | StmtNode | load | 0x360cf8 | 79 |
| expr_159 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x360cf8 | 80 |
| expr_161 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x360cf8 | 81 |
| expr_163 | ExprNode | (register, 0x4010, 4) (unique, 0x49a00, 4), (register, 0x4010, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x360cf8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x360cf8 | 83 |
| expr_167 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x360cf8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000010f, 8) (register, 0x40c8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x360cf8 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000117, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x360cf8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011f, 8) (register, 0x40c8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x360cf8 | 87 |
| expr_175 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000127, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x360cfc | 88 |
| expr_177 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_178 | StmtNode | load | 0x360cfc | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x360cfc | 90 |
| expr_181 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40c0, 8), (const, 0x5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x360cfc | 91 |
| expr_183 | ExprNode | (unique, 0x1000012f, 8) (register, 0x40c8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x360cfc | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x360d04 | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013f, 8), (unique, 0x48200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x360d04 | 94 |
| expr_189 | ExprNode | (unique, 0x1000013f, 8) (ram, 0x996068, 8) | — | — |
| stmt_190 | StmtNode | call | 0x360d08 | 95 |
| expr_191 | ExprNode | None (ram, 0x32e8f0, 8), (register, 0x4098, 4), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_192 | StmtNode | assignment | 0x360d08 | 96 |
| expr_193 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (const, 0xc2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x360d08 | 97 |
| expr_195 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0xc2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x360d0c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x14, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x360d0c | 99 |
| expr_199 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (ram, 0x996060, 1), (ram, 0x996060, 1)... | — | — |
| stmt_200 | StmtNode | assignment | 0x360d0c | 100 |
| expr_201 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8)... | — | — |
| stmt_202 | StmtNode | assignment | 0x360d10 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x360d14 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x360d18 | 103 |
| expr_207 | ExprNode | None (ram, 0x360c68, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | call | 0x360d2c | 104 |
| expr_209 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000005b, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x360d2c | 105 |
| expr_211 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1), (const, 0xe4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x360d2c | 106 |
| expr_213 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0xe4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x360d2c | 107 |
| expr_215 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x9960a4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x360d30 | 108 |
| expr_217 | ExprNode | (ram, 0x996060, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | return | 0x360d50 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x360d50 | 110 |
| expr_221 | ExprNode | (ram, 0x996060, 1) (ram, 0x996060, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x360d50 | 111 |
| expr_223 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360c28 | (unique, 0x100000c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c3, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x360c28 | (register, 0x40c8, 8) = cast((unique, 0x100000c3, 8)) | (register, 0x40c8, 8) | (unique, 0x100000c3, 8) | inferred |
| 2 | 0x360c40 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 3 | 0x360c40 | (register, 0x4040, 8) = ptradd((register, 0x40c8, 8), (const, 0x24, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x40c8, 8), (const, 0x24, 8), (const, 0x4, 8) | inferred |
| 4 | 0x360c50 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x360c54 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x360c58 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x360c5c | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 8 | 0x360c5c | (register, 0x4048, 4) = int_zext((ram, 0x996060, 1)) | (register, 0x4048, 4) | (ram, 0x996060, 1) | inferred |
| 9 | 0x360c64 | *((register, 0x4000, 8)) = (unique, 0x100000cb, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100000cb, 8) | exact |
| 10 | 0x360c64 | (ram, 0x996060, 1) = indirect((ram, 0x996060, 1), (const, 0x4e, 4)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (const, 0x4e, 4) | inferred |
| 11 | 0x360c64 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x4e, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x4e, 4) | inferred |
| 12 | 0x360c64 | (unique, 0x100000cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x360c68 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x360c68 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x360c68 | (ram, 0x996060, 1) = phi((ram, 0x996060, 1), (ram, 0x996060, 1)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (ram, 0x996060, 1) | inferred |
| 16 | 0x360c68 | (ram, 0x996068, 8) = phi((ram, 0x996068, 8), (ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (ram, 0x996068, 8) | inferred |
| 17 | 0x360c6c | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x9960a4, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x9960a4, 8) | inferred |
| 18 | 0x360c6c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 19 | 0x360c6c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x360c6c | (unique, 0x24100, 8) = ptradd((unique, 0x100000b3, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b3, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 21 | 0x360c70 | (unique, 0x100000db, 8) = (unique, 0x100000d3, 8) + (unique, 0x10000073, 8) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (unique, 0x10000073, 8) | exact |
| 22 | 0x360c70 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 23 | 0x360c70 | (unique, 0x10000073, 8) = (register, 0x40c0, 8) + (const, 0x4, 8) | (unique, 0x10000073, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | exact |
| 24 | 0x360c70 | (unique, 0x100000d3, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100000d3, 8) | (register, 0x40c8, 8) | inferred |
| 25 | 0x360c70 | (register, 0x40a8, 8) = cast((unique, 0x100000db, 8)) | (register, 0x40a8, 8) | (unique, 0x100000db, 8) | inferred |
| 26 | 0x360c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 27 | 0x360c78 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 28 | 0x360c78 | if ((unique, 0x31500, 1)) goto (ram, 0x360cd8, 1) |  | (ram, 0x360cd8, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x360c7c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x360c7c | if ((unique, 0x31500, 1)) goto (ram, 0x360c88, 1) |  | (ram, 0x360c88, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x360c84 | (unique, 0x31500, 1) = int_notequal((ram, 0x996060, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996060, 1), (const, 0x0, 1) | inferred |
| 32 | 0x360c84 | if ((unique, 0x31500, 1)) goto (ram, 0x360c90, 1) |  | (ram, 0x360c90, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x360c8c | (ram, 0x31b200, 8)((register, 0x4098, 4)) |  | (ram, 0x31b200, 8), (register, 0x4098, 4) | inferred |
| 34 | 0x360c8c | (ram, 0x996060, 1) = indirect((ram, 0x996060, 1), (const, 0x6e, 4)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (const, 0x6e, 4) | inferred |
| 35 | 0x360c8c | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x6e, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x6e, 4) | inferred |
| 36 | 0x360c90 | (ram, 0x996060, 1) = phi((ram, 0x996060, 1), (ram, 0x996060, 1)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (ram, 0x996060, 1) | inferred |
| 37 | 0x360c90 | (ram, 0x996068, 8) = phi((ram, 0x996068, 8), (ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (ram, 0x996068, 8) | inferred |
| 38 | 0x360c9c | (register, 0x4000, 4) = (ram, 0x32c6e0, 8)((unique, 0x24100, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (register, 0x4000, 4) | (ram, 0x32c6e0, 8), (unique, 0x24100, 8), (register, 0x40a8, 8), (c... | inferred |
| 39 | 0x360c9c | (ram, 0x996060, 1) = indirect((ram, 0x996060, 1), (const, 0x73, 4)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (const, 0x73, 4) | inferred |
| 40 | 0x360c9c | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x73, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x73, 4) | inferred |
| 41 | 0x360ca4 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (unique, 0x56900, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (unique, 0x56900, 4) | inferred |
| 42 | 0x360ca8 | if ((register, 0x108, 1)) goto (ram, 0x360cb4, 1) |  | (ram, 0x360cb4, 1), (register, 0x108, 1) | inferred |
| 43 | 0x360cac | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x360cac | if ((unique, 0x31300, 1)) goto (ram, 0x360cb4, 1) |  | (ram, 0x360cb4, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x360cb0 | (unique, 0x31600, 1) = int_notequal((ram, 0x996068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x996068, 8), (const, 0x0, 8) | inferred |
| 46 | 0x360cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x360d0c, 1) |  | (ram, 0x360d0c, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x360cb8 | (unique, 0x100000eb, 8) = (unique, 0x100000e3, 8) + (unique, 0x1000008b, 8) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (unique, 0x1000008b, 8) | exact |
| 48 | 0x360cb8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x360cb8 | (register, 0x4050, 8) = int_sext((unique, 0x100000f3, 4)) | (register, 0x4050, 8) | (unique, 0x100000f3, 4) | inferred |
| 50 | 0x360cb8 | (unique, 0x1000008b, 8) = (register, 0x40c0, 8) + (const, 0x14, 8) | (unique, 0x1000008b, 8) | (register, 0x40c0, 8), (const, 0x14, 8) | exact |
| 51 | 0x360cb8 | (unique, 0x100000e3, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100000e3, 8) | (register, 0x40c8, 8) | inferred |
| 52 | 0x360cb8 | (unique, 0xc000, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8) | inferred |
| 53 | 0x360cb8 | (unique, 0x100000f3, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000f3, 4) | (unique, 0x4cd00, 4) | inferred |
| 54 | 0x360cbc | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (unique, 0x10000093, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (unique, 0x10000093, 8) | exact |
| 55 | 0x360cbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x360cbc | (unique, 0x10000093, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x10000093, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 57 | 0x360cbc | (unique, 0x100000f7, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100000f7, 8) | (register, 0x40c8, 8) | inferred |
| 58 | 0x360cbc | (unique, 0xc000, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8) | inferred |
| 59 | 0x360cc4 | (unique, 0x1d00, 1) = int_less((unique, 0x4cd00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x4cd00, 4), (const, 0x5, 4) | inferred |
| 60 | 0x360cc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x360cf4, 1) |  | (ram, 0x360cf4, 1), (unique, 0x1d00, 1) | inferred |
| 61 | 0x360cd0 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 62 | 0x360cd0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 63 | 0x360cd0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 64 | 0x360cd0 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x810b70, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x810b70, 8) | inferred |
| 65 | 0x360cd0 | (unique, 0x10000107, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000107, 8) | (unique, 0xe300, 8) | inferred |
| 66 | 0x360cd4 | branch((ram, 0x360cf8, 1)) |  | (ram, 0x360cf8, 1) | inferred |
| 67 | 0x360ce4 | (unique, 0x31500, 1) = bool_or((unique, 0x10000049, 1), (unique, 0x1000004a, 1)) | (unique, 0x31500, 1) | (unique, 0x10000049, 1), (unique, 0x1000004a, 1) | inferred |
| 68 | 0x360ce4 | if ((unique, 0x31500, 1)) goto (ram, 0x360d0c, 1) |  | (ram, 0x360d0c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x360ce4 | (unique, 0x10000049, 1) = int_notequal((ram, 0x996060, 1), (const, 0x0, 1)) | (unique, 0x10000049, 1) | (ram, 0x996060, 1), (const, 0x0, 1) | inferred |
| 70 | 0x360ce4 | (unique, 0x1000004a, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000004a, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x360cec | (ram, 0x32fcc0, 8)((register, 0x4098, 4)) |  | (ram, 0x32fcc0, 8), (register, 0x4098, 4) | inferred |
| 72 | 0x360cec | (ram, 0x996060, 1) = indirect((ram, 0x996060, 1), (const, 0x123, 4)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (const, 0x123, 4) | inferred |
| 73 | 0x360cec | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x123, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x123, 4) | inferred |
| 74 | 0x360cf0 | branch((ram, 0x360d0c, 1)) |  | (ram, 0x360d0c, 1) | inferred |
| 75 | 0x360cf4 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x360cf8 | (unique, 0x10000117, 8) = (unique, 0x1000010f, 8) + (unique, 0x1000009b, 8) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (unique, 0x1000009b, 8) | exact |
| 77 | 0x360cf8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 78 | 0x360cf8 | (unique, 0x10000127, 8) = (unique, 0x1000011f, 8) + (unique, 0x100000a3, 8) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (unique, 0x100000a3, 8) | exact |
| 79 | 0x360cf8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 80 | 0x360cf8 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 81 | 0x360cf8 | (register, 0x4010, 4) = phi((unique, 0x49a00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x49a00, 4), (register, 0x4010, 4) | inferred |
| 82 | 0x360cf8 | (unique, 0x1000009b, 8) = (register, 0x40c0, 8) + (const, 0xc, 8) | (unique, 0x1000009b, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | exact |
| 83 | 0x360cf8 | (unique, 0x100000a3, 8) = (register, 0x40c0, 8) + (const, 0x10, 8) | (unique, 0x100000a3, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | exact |
| 84 | 0x360cf8 | (unique, 0x1000010f, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000010f, 8) | (register, 0x40c8, 8) | inferred |
| 85 | 0x360cf8 | (unique, 0xef00, 8) = cast((unique, 0x10000117, 8)) | (unique, 0xef00, 8) | (unique, 0x10000117, 8) | inferred |
| 86 | 0x360cf8 | (unique, 0x1000011f, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000011f, 8) | (register, 0x40c8, 8) | inferred |
| 87 | 0x360cf8 | (unique, 0x47f00, 8) = cast((unique, 0x10000127, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000127, 8) | inferred |
| 88 | 0x360cfc | (unique, 0x10000137, 8) = (unique, 0x1000012f, 8) + (unique, 0x100000ab, 8) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (unique, 0x100000ab, 8) | exact |
| 89 | 0x360cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x360cfc | (unique, 0x100000ab, 8) = (register, 0x40c0, 8) + (const, 0x5, 8) | (unique, 0x100000ab, 8) | (register, 0x40c0, 8), (const, 0x5, 8) | exact |
| 91 | 0x360cfc | (unique, 0x1000012f, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000012f, 8) | (register, 0x40c8, 8) | inferred |
| 92 | 0x360cfc | (unique, 0xbc00, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8) | inferred |
| 93 | 0x360d04 | (unique, 0x24100, 8) = (unique, 0x1000013f, 8) + (unique, 0x48200, 8) | (unique, 0x24100, 8) | (unique, 0x1000013f, 8), (unique, 0x48200, 8) | exact |
| 94 | 0x360d04 | (unique, 0x1000013f, 8) = cast((ram, 0x996068, 8)) | (unique, 0x1000013f, 8) | (ram, 0x996068, 8) | inferred |
| 95 | 0x360d08 | (ram, 0x32e8f0, 8)((register, 0x4098, 4), (unique, 0x48f00, 4), (register, 0x4010, 4), (unique, 0x4a100, 1), (unique, 0x47c00, 4), (unique, 0x24100, 8)) |  | (ram, 0x32e8f0, 8), (register, 0x4098, 4), (unique, 0x48f00, 4), (r... | inferred |
| 96 | 0x360d08 | (ram, 0x996060, 1) = indirect((ram, 0x996060, 1), (const, 0xc2, 4)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (const, 0xc2, 4) | inferred |
| 97 | 0x360d08 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0xc2, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0xc2, 4) | inferred |
| 98 | 0x360d0c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x14, 8) | exact |
| 99 | 0x360d0c | (ram, 0x996060, 1) = phi((ram, 0x996060, 1), (ram, 0x996060, 1), (ram, 0x996060, 1), (ram, 0x996060, 1)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (ram, 0x996060, 1), (ram, 0x996060, 1), (ram, 0... | inferred |
| 100 | 0x360d0c | (ram, 0x996068, 8) = phi((ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0... | inferred |
| 101 | 0x360d10 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8c, 8) | inferred |
| 102 | 0x360d14 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 103 | 0x360d18 | if ((register, 0x108, 1)) goto (ram, 0x360c68, 1) |  | (ram, 0x360c68, 1), (register, 0x108, 1) | inferred |
| 104 | 0x360d2c | (ram, 0x31bd80, 8)((unique, 0x1000005b, 8), (unique, 0x23700, 8), (const, 0x8c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000005b, 8), (unique, 0x23700, 8), ... | inferred |
| 105 | 0x360d2c | (ram, 0x996060, 1) = indirect((ram, 0x996060, 1), (const, 0xe4, 4)) | (ram, 0x996060, 1) | (ram, 0x996060, 1), (const, 0xe4, 4) | inferred |
| 106 | 0x360d2c | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0xe4, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0xe4, 4) | inferred |
| 107 | 0x360d2c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x9960a4, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x9960a4, 8) | inferred |
| 108 | 0x360d30 | (ram, 0x996060, 1) = copy((const, 0x0, 1)) | (ram, 0x996060, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x360d50 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x360d50 | (ram, 0x996060, 1) = copy((ram, 0x996060, 1)) | (ram, 0x996060, 1) | (ram, 0x996060, 1) | inferred |
| 111 | 0x360d50 | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |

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

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x360c08\n0x360c64"]
    BB1["Block 1\n0x360c68\n0x360c78"]
    BB2["Block 2\n0x360cd8\n0x360ce4"]
    BB3["Block 3\n0x360ce8\n0x360cf0"]
    BB4["Block 4\n0x360c7c\n0x360c7c"]
    BB5["Block 5\n0x360c80\n0x360c84"]
    BB6["Block 6\n0x360c88\n0x360c8c"]
    BB7["Block 7\n0x360c90\n0x360ca8"]
    BB8["Block 8\n0x360cac\n0x360cac"]
    BB9["Block 9\n0x360cb0\n0x360cb0"]
    BB10["Block 10\n0x360cb4\n0x360cc4"]
    BB11["Block 11\n0x360cf4\n0x360cf4"]
    BB12["Block 12\n0x360cc8\n0x360cd4"]
    BB13["Block 13\n0x360cf8\n0x360d08"]
    BB14["Block 14\n0x360d0c\n0x360d18"]
    BB15["Block 15\n0x360d1c\n0x360d50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360c08 | 0x360c64 | 0 | 1 |
| 1 | 0x360c68 | 0x360c78 | 2 | 2 |
| 2 | 0x360cd8 | 0x360ce4 | 1 | 2 |
| 3 | 0x360ce8 | 0x360cf0 | 1 | 1 |
| 4 | 0x360c7c | 0x360c7c | 1 | 2 |
| 5 | 0x360c80 | 0x360c84 | 1 | 2 |
| 6 | 0x360c88 | 0x360c8c | 2 | 1 |
| 7 | 0x360c90 | 0x360ca8 | 2 | 2 |
| 8 | 0x360cac | 0x360cac | 1 | 2 |
| 9 | 0x360cb0 | 0x360cb0 | 1 | 2 |
| 10 | 0x360cb4 | 0x360cc4 | 3 | 2 |
| 11 | 0x360cf4 | 0x360cf4 | 1 | 1 |
| 12 | 0x360cc8 | 0x360cd4 | 1 | 1 |
| 13 | 0x360cf8 | 0x360d08 | 2 | 1 |
| 14 | 0x360d0c | 0x360d18 | 4 | 2 |
| 15 | 0x360d1c | 0x360d50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x360c08\n0x360c67"]
    BB1["Block 1\n0x360c68\n0x360c7b"]
    BB2["Block 2\n0x360c7c\n0x360c7f"]
    BB3["Block 3\n0x360c80\n0x360c87"]
    BB4["Block 4\n0x360c88\n0x360c8f"]
    BB5["Block 5\n0x360c90\n0x360cab"]
    BB6["Block 6\n0x360cac\n0x360caf"]
    BB7["Block 7\n0x360cb0\n0x360cb3"]
    BB8["Block 8\n0x360cb4\n0x360cc7"]
    BB9["Block 9\n0x360cc8\n0x360cd7"]
    BB10["Block 10\n0x360cd8\n0x360ce7"]
    BB11["Block 11\n0x360ce8\n0x360cf3"]
    BB12["Block 12\n0x360cf4\n0x360cf7"]
    BB13["Block 13\n0x360cf8\n0x360d0b"]
    BB14["Block 14\n0x360d0c\n0x360d1b"]
    BB15["Block 15\n0x360d1c\n0x360d53"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360c08 | 0x360c67 | 24 |
| 1 | 0x360c68 | 0x360c7b | 5 |
| 2 | 0x360c7c | 0x360c7f | 1 |
| 3 | 0x360c80 | 0x360c87 | 2 |
| 4 | 0x360c88 | 0x360c8f | 2 |
| 5 | 0x360c90 | 0x360cab | 7 |
| 6 | 0x360cac | 0x360caf | 1 |
| 7 | 0x360cb0 | 0x360cb3 | 1 |
| 8 | 0x360cb4 | 0x360cc7 | 5 |
| 9 | 0x360cc8 | 0x360cd7 | 4 |
| 10 | 0x360cd8 | 0x360ce7 | 4 |
| 11 | 0x360ce8 | 0x360cf3 | 3 |
| 12 | 0x360cf4 | 0x360cf7 | 1 |
| 13 | 0x360cf8 | 0x360d0b | 5 |
| 14 | 0x360d0c | 0x360d1b | 4 |
| 15 | 0x360d1c | 0x360d53 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 1 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31b200, 8) |
| call_arg | callee: (ram, 0x32c6e0, 8) |
| call_arg | callee: (ram, 0x32fcc0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqSetVertexDescription["RQ_Command_rqSetVertexDescription"]
    glEnableVertexAttribArray_callee["glEnableVertexAttribArray"]
    RQ_Command_rqSetVertexDescription -->|"call"| glEnableVertexAttribArray_callee
    memcmp_callee["memcmp"]
    RQ_Command_rqSetVertexDescription -->|"call"| memcmp_callee
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    RQ_Command_rqSetVertexDescription -->|"call"| glDisableVertexAttribArray_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    RQ_Command_rqSetVertexDescription -->|"call"| glVertexAttribPointer_callee
    memcpy_callee["memcpy"]
    RQ_Command_rqSetVertexDescription -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glEnableVertexAttribArray` | `<EXTERNAL>` | `0x31b200` | `0x360c8c` | No | Yes | glEnableVertexAttribArray |
| `memcmp` | `<EXTERNAL>` | `0x32c6e0` | `0x360c9c` | No | Yes | memcmp |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0x32fcc0` | `0x360cec` | No | Yes | glDisableVertexAttribArray |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x360d08` | No | Yes | glVertexAttribPointer |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x360d2c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ab70` | — | — | DATA | No | Yes |
| `0x8682c8` | — | — | INDIRECTION | No | Yes |
| `0x88d580` | — | — | DATA | No | Yes |
