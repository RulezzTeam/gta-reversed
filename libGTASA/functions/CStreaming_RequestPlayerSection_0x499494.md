# Function: `RequestPlayerSection`

> **Qualified Name:** `CStreaming::RequestPlayerSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499494` |
| **Signature** | `void RequestPlayerSection(int32 index, char * pName, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x499494` .. `0x499563` |

## Function Metadata

**Comment:**

streaming.cpp:5050
DWARF DIE: 48dac9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499494
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestPlayerSection(int32 index, char * pName, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: FindItem @ 0x3231d0 | CDirectory
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* streaming.cpp:5050
   DWARF DIE: 48dac9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestPlayerSection(int32 index,char *pName,int32 flags)

{
  uint32 uVar1;
  CBaseModelInfo *pCVar2;
  uint local_38;
  uint32 uStack_34;
  
                    /* Unresolved local var: CClumpModelInfo * pModelInfo@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 posn@[???]
                       Unresolved local var: bool rt@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar2 = CModelInfo::ms_modelInfoPtrs[index];
  uVar1 = CKeyGen::GetUppercaseKey(pName);
  if (uVar1 != pCVar2->m_hashKey) {
    RemoveModel(index);
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
    uVar1 = CKeyGen::GetUppercaseKey(pName);
    pCVar2->m_hashKey = uVar1;
    strcpy(pCVar2->m_modelName,pName);
                    /* Begin: inline void SetHasComplexHierarchy(CClumpModelInfo * this, uint32
                       bIsComplex) */
    pCVar2->m_flags = pCVar2->m_flags | 0x200;
    CDirectory::FindItem(ms_pExtraObjectsDir,pName,&local_38,&uStack_34);
                    /* Begin: inline void SetCdPosnAndSize(CStreamingInfo * this, uint32 posn,
                       uint32 size) */
    ms_aInfoForModel[index].m_cdPosn = local_38 & 0xffffff;
    ms_aInfoForModel[index].m_cdSize = uStack_34;
    ms_aInfoForModel[index].m_image = (uint8)(local_38 >> 0x18);
  }
  RequestModel(index,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4994bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4994bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4994bc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4994bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4994c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x4994c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4994c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4994c4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4994c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4994c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4994cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4994d0` | **CBRANCH** | `` | `(ram, 0x499544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4994d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4994d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4994d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4994dc` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 16 | `0x4994dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4994dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4994dc` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4994e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x4994e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4994e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4994e4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4994e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 24 | `0x4994e8` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4994e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4994ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4994f4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x4994f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4994f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4994f4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4994f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x4994f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4994fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x499500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x499508` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 36 | `0x49950c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 37 | `0x49950c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49950c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49951c` | **CALL** | `` | `(ram, 0x3231d0, 8), (ram, 0xa72d70, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 40 | `0x49951c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x49951c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x49951c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x499534` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 44 | `0x49953c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 45 | `0x49953c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffcc, 4)` | Store value to memory address |
| 46 | `0x49953c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x49953c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x49953c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49953c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49953c` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000004b, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x49953c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49953c` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000005b, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x49953c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x499540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 55 | `0x499540` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x499540` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x499540` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x499540` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000003b, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x499540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c3, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x499540` | **INT_RIGHT** | `(unique, 0x100000fb, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x499544` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x49954c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4010, 4)` | Direct function call |
| 63 | `0x49954c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x499560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x499560` | **COPY** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 386 | 386 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 386 | 387 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 387 | 388 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 388 | 389 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 389 | 390 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 118 | 483 | 365 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 38 | 479 | 441 |
| index | (register, 0x4000, 4) | ? | — | 34 | 482 | 448 |
| flags | (register, 0x4010, 4) | ? | — | 134 | 134 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 41 | 103 | 62 |
| uVar1 | (register, 0x4000, 4) | ? | — | 41 | 49 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 61 | 63 | 2 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 393 | 393 | 0 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 393 | 394 | 1 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 394 | 395 | 1 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 395 | 396 | 1 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 396 | 397 | 1 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 127 | 397 | 270 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| flags | typedef int32 sdword | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 44

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499494 | — |
| block_1 | BlockNode | B1 | 0x4994d4 | — |
| block_2 | BlockNode | B2 | 0x499544 | — |
| stmt_0 | StmtNode | assignment | 0x4994bc | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4994bc | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4994bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4994bc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | call | 0x4994c4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4994c4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4994c4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4994c4 | 7 |
| expr_15 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4994c8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4994c8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4994cc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4994d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x499544, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4994d8 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4994d8 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4994d8 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x4994dc | 15 |
| expr_31 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4994dc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4994dc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4994dc | 18 |
| expr_37 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4994e4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4994e4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4994e4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4994e4 | 22 |
| expr_45 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4994e8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4994e8 | 24 |
| expr_49 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4994e8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4994ec | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4994f4 | 27 |
| expr_55 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4994f4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4994f4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4994f4 | 30 |
| expr_61 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4994f8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4994f8 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4994fc | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x499500 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x499508 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_72 | StmtNode | store | 0x49950c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x49950c | 37 |
| expr_75 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49950c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | call | 0x49951c | 39 |
| expr_79 | ExprNode | None (ram, 0x3231d0, 8), (ram, 0xa72d70, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x49951c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49951c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49951c | 42 |
| expr_85 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x499534 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xffffff, 4) | — | — |
| stmt_88 | StmtNode | store | 0x49953c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24300, 4) | — | — |
| stmt_90 | StmtNode | store | 0x49953c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49953c | 46 |
| expr_93 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49953c | 47 |
| expr_95 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x7f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49953c | 48 |
| expr_97 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49953c | 49 |
| expr_99 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49953c | 50 |
| expr_101 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000004b, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x49953c | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49953c | 52 |
| expr_105 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000005b, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x49953c | 53 |
| expr_107 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b3, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | store | 0x499540 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x499540 | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000fb, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x499540 | 56 |
| expr_113 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x499540 | 57 |
| expr_115 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x499540 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000003b, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x499540 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c3, 8), (const, 0x7, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x499540 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fb, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x18, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x499544 | 61 |
| expr_123 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | — | — |
| stmt_124 | StmtNode | call | 0x49954c | 62 |
| expr_125 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49954c | 63 |
| expr_127 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | return | 0x499560 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x499560 | 65 |
| expr_131 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4994bc | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4994bc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4994bc | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x4994bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4994c4 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x4994c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x4994c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x4994c4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x29, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x29, 4) | inferred |
| 8 | 0x4994c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4994c8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4994cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x4994d0 | if ((register, 0x108, 1)) goto (ram, 0x499544, 1) |  | (ram, 0x499544, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4994d8 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x4994d8 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x4994d8 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x4994dc | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x4994dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x4994dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x4994dc | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x3a, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x3a, 4) | inferred |
| 19 | 0x4994e4 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x4994e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x4994e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x4994e4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x3d, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x4994e8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 24 | 0x4994e8 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x3f, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x3f, 4) | inferred |
| 25 | 0x4994e8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4994ec | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 27 | 0x4994f4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x4994f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x49, 4) | inferred |
| 29 | 0x4994f4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x49, 4) | inferred |
| 30 | 0x4994f4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x49, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x49, 4) | inferred |
| 31 | 0x4994f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x4994f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x4994fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 34 | 0x499500 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 35 | 0x499508 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 36 | 0x49950c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 37 | 0x49950c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x60, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x60, 4) | inferred |
| 38 | 0x49950c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x49951c | (ram, 0x3231d0, 8)((ram, 0xa72d70, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3231d0, 8), (ram, 0xa72d70, 8), (register, 0x4008, 8), (uni... | inferred |
| 40 | 0x49951c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x67, 4) | inferred |
| 41 | 0x49951c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x67, 4) | inferred |
| 42 | 0x49951c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x67, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x67, 4) | inferred |
| 43 | 0x499534 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffffc8, 4), (const, 0xffffff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffff, 4) | inferred |
| 44 | 0x49953c | *((unique, 0xef00, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24300, 4) | exact |
| 45 | 0x49953c | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffcc... | exact |
| 46 | 0x49953c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x7d, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x7d, 4) | inferred |
| 47 | 0x49953c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x7f, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x7f, 4) | inferred |
| 48 | 0x49953c | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 49 | 0x49953c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 50 | 0x49953c | (unique, 0x100000a3, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000004b, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 51 | 0x49953c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 52 | 0x49953c | (unique, 0x100000b3, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000005b, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 53 | 0x49953c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b3, 8), (const, 0xc, 8) | inferred |
| 54 | 0x499540 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 55 | 0x499540 | (unique, 0x74700, 1) = subpiece((unique, 0x100000fb, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000fb, 4), (const, 0x0, 4) | inferred |
| 56 | 0x499540 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x82, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x82, 4) | inferred |
| 57 | 0x499540 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 58 | 0x499540 | (unique, 0x100000c3, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000003b, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 59 | 0x499540 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c3, 8), (const, 0x7, 8) | inferred |
| 60 | 0x499540 | (unique, 0x100000fb, 4) = int_right((stack, 0xffffffffffffffc8, 4), (const, 0x18, 4)) | (unique, 0x100000fb, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x18, 4) | inferred |
| 61 | 0x499544 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 62 | 0x49954c | (ram, 0x4949e0, 8)((register, 0x4000, 4), (register, 0x4010, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 63 | 0x49954c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x86, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x86, 4) | inferred |
| 64 | 0x499560 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x499560 | (ram, 0xa72d70, 8) = copy((ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x499494\n0x4994d0"]
    BB1["Block 1\n0x4994d4\n0x499540"]
    BB2["Block 2\n0x499544\n0x499560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499494 | 0x4994d0 | 0 | 2 |
| 1 | 0x4994d4 | 0x499540 | 1 | 1 |
| 2 | 0x499544 | 0x499560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x499494\n0x4994d3"]
    BB1["Block 1\n0x4994d4\n0x499543"]
    BB2["Block 2\n0x499544\n0x499563"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499494 | 0x4994d3 | 16 |
| 1 | 0x4994d4 | 0x499543 | 28 |
| 2 | 0x499544 | 0x499563 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | flags | typedef int32 sdword |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3231d0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestPlayerSection["RequestPlayerSection"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    RequestPlayerSection -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    RequestPlayerSection -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    RequestPlayerSection -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    RequestPlayerSection -->|"call"| strcpy_callee
    FindItem_callee["FindItem"]
    RequestPlayerSection -->|"call"| FindItem_callee
    RequestModel_callee["RequestModel"]
    RequestPlayerSection -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x4994c4` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4994dc` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x4994e4` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4994f4` | No | Yes | strcpy |
| `FindItem` | `CDirectory` | `0x3231d0` | `0x49951c` | No | Yes | FindItem |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49954c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870c00` | — | — | INDIRECTION | No | Yes |
| `0x8b0850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::RequestPlayerSection | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

