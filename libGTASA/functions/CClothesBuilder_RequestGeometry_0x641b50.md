# Function: `RequestGeometry`

> **Qualified Name:** `CClothesBuilder::RequestGeometry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641b50` |
| **Signature** | `void RequestGeometry(int32 index, uint32 key)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x641b50` .. `0x641bcf` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:153
DWARF DIE: bcc4d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641b50
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void RequestGeometry(int32 index, uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AppendStringToKey @ 0x320a60 | CKeyGen
 * CALLEE: FindItem @ 0x3260f0 | CDirectory
 * CALLEE: RequestFile @ 0x323dd0 | CStreaming
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ClothesBuilder.cpp:153
   DWARF DIE: bcc4d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::RequestGeometry(int32 index,uint32 key)

{
  uint32 key_00;
  uint32 local_18;
  uint32 local_14;
  
                    /* Unresolved local var: CClumpModelInfo * pModelInfo@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 posn@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetHasComplexHierarchy(CClumpModelInfo * this, uint32
                       bIsComplex) */
  CModelInfo::ms_modelInfoPtrs[index]->m_flags =
       CModelInfo::ms_modelInfoPtrs[index]->m_flags | 0x200;
  key_00 = CKeyGen::AppendStringToKey(key,".DFF");
  CDirectory::FindItem(&gPlayerImageDir,key_00,&local_14,&local_18);
  CStreaming::RequestFile(index,local_14,local_18,CClothes::ms_clothesImageId,0x12);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641b6c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x641b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x641b6c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x641b6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x641b70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x641b70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x641b74` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 7 | `0x641b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 8 | `0x641b78` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x641b78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x641b88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320a60, 8), (register, 0x4008, 4), (unique, 0x10000023, 8)` | Direct function call |
| 11 | `0x641b88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x641b88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x641b88` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x641b88` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x854f12, 8)` | Direct copy/assignment of a value |
| 15 | `0x641b98` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x641b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x641ba0` | **CALL** | `` | `(ram, 0x3260f0, 8), (unique, 0x10000033, 8), (register, 0x4000, 4), (...` | Direct function call |
| 18 | `0x641ba0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x641ba0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x641ba0` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x641ba0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x641bc0` | **CALL** | `` | `(ram, 0x323dd0, 8), (register, 0x4000, 4), (stack, 0xffffffffffffffec...` | Direct function call |
| 23 | `0x641bc0` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x641bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x641bcc` | **COPY** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key_00 | (register, 0x4000, 4) | ? | — | 44 | 63 | 19 |
| key | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |
| index | (register, 0x4000, 4) | ? | — | 21 | 79 | 58 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 179 | 179 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 179 | 180 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 79 | 180 | 101 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 182 | 182 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 182 | 183 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 79 | 183 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 15

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641b50 | — |
| stmt_0 | StmtNode | assignment | 0x641b6c | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x641b6c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x641b6c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x641b6c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x641b70 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x641b70 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x641b74 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_14 | StmtNode | store | 0x641b78 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x641b78 | 8 |
| expr_17 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x641b78 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x641b88 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x320a60, 8), (register, 0x4008, 4), (unique, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x641b88 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x641b88 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x641b88 | 13 |
| expr_27 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x641b88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000023, 8) (const, 0x854f12, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x641b98 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x641b9c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x641ba0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3260f0, 8), (unique, 0x10000033, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_36 | StmtNode | assignment | 0x641ba0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x641ba0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x641ba0 | 20 |
| expr_41 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x641ba0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |
| stmt_44 | StmtNode | call | 0x641bc0 | 22 |
| expr_45 | ExprNode | None (ram, 0x323dd0, 8), (register, 0x4000, 4), (stack, 0xffffffffffffffec, 4... | — | — |
| stmt_46 | StmtNode | assignment | 0x641bc0 | 23 |
| expr_47 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | return | 0x641bcc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x641bcc | 25 |
| expr_51 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641b6c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x641b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x641b6c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x641b6c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x641b70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x641b70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x641b74 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 7 | 0x641b78 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 8 | 0x641b78 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x21, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x21, 4) | inferred |
| 9 | 0x641b78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x641b88 | (register, 0x4000, 4) = (ram, 0x320a60, 8)((register, 0x4008, 4), (unique, 0x10000023, 8)) | (register, 0x4000, 4) | (ram, 0x320a60, 8), (register, 0x4008, 4), (unique, 0x10000023, 8) | inferred |
| 11 | 0x641b88 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x641b88 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x641b88 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x2c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x641b88 | (unique, 0x10000023, 8) = copy((const, 0x854f12, 8)) | (unique, 0x10000023, 8) | (const, 0x854f12, 8) | inferred |
| 15 | 0x641b98 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 16 | 0x641b9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 17 | 0x641ba0 | (ram, 0x3260f0, 8)((unique, 0x10000033, 8), (register, 0x4000, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x3260f0, 8), (unique, 0x10000033, 8), (register, 0x4000, 4),... | inferred |
| 18 | 0x641ba0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4) | inferred |
| 19 | 0x641ba0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x3f, 4) | inferred |
| 20 | 0x641ba0 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x3f, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x3f, 4) | inferred |
| 21 | 0x641ba0 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |
| 22 | 0x641bc0 | (ram, 0x323dd0, 8)((register, 0x4000, 4), (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4), (ram, 0xd3eb9c, 4), (const, 0x12, 4)) |  | (ram, 0x323dd0, 8), (register, 0x4000, 4), (stack, 0xffffffffffffff... | inferred |
| 23 | 0x641bc0 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x4f, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x4f, 4) | inferred |
| 24 | 0x641bcc | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x641bcc | (ram, 0xd3eb9c, 4) = copy((ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641b50\n0x641bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641b50 | 0x641bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641b50\n0x641bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641b50 | 0x641bcf | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef uint32 dword |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x320a60, 8) |
| call_arg | callee: (ram, 0x3260f0, 8) |
| call_arg | callee: (ram, 0x323dd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestGeometry["RequestGeometry"]
    AppendStringToKey_callee["AppendStringToKey"]
    RequestGeometry -->|"call"| AppendStringToKey_callee
    FindItem_callee["FindItem"]
    RequestGeometry -->|"call"| FindItem_callee
    RequestFile_callee["RequestFile"]
    RequestGeometry -->|"call"| RequestFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AppendStringToKey` | `CKeyGen` | `0x320a60` | `0x641b88` | No | Yes | AppendStringToKey |
| `FindItem` | `CDirectory` | `0x3260f0` | `0x641ba0` | No | Yes | FindItem |
| `RequestFile` | `CStreaming` | `0x323dd0` | `0x641bc0` | No | Yes | RequestFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b020` | — | — | INDIRECTION | No | Yes |
| `0x8dac48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothesBuilder::RequestGeometry | CClothesBuilder | WRITE | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

