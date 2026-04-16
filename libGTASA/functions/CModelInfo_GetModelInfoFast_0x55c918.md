# Function: `GetModelInfoFast`

> **Qualified Name:** `CModelInfo::GetModelInfoFast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c918` |
| **Signature** | `CBaseModelInfo * GetModelInfoFast(CModelInfoAccelerator * pAccel, char * pName, int32 * pIndex)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x55c918` .. `0x55c993` |

## Function Metadata

**Comment:**

ModelInfo.cpp:344
DWARF DIE: 808571
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55c918
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfoFast(CModelInfoAccelerator * pAccel, char * pName, int32 * pIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNextModelInfoId @ 0x32b500 | CModelInfoAccelerator
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: int32 * | int32
 * TYPE: char * | char
 */

/* ModelInfo.cpp:344
   DWARF DIE: 808571
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CBaseModelInfo *
CModelInfo::GetModelInfoFast(CModelInfoAccelerator *pAccel,char *pName,int32 *pIndex)

{
  uint32 uVar1;
  uint16 uVar2;
  uint32 uVar3;
  CBaseModelInfo *pCVar4;
  
                    /* Unresolved local var: CBaseModelInfo * pModel@[???]
                       Unresolved local var: uint16 id@[???] */
  uVar2 = CModelInfoAccelerator::GetNextModelInfoId(pAccel);
  if (uVar2 != 0xffff) {
    pCVar4 = ms_modelInfoPtrs[(uint)uVar2];
    if (pCVar4 == (CBaseModelInfo *)0x0) {
      return (CBaseModelInfo *)0x0;
    }
    uVar1 = pCVar4->m_hashKey;
    uVar3 = CKeyGen::GetUppercaseKey(pName);
    if (uVar1 == uVar3) {
      if (pIndex == (int32 *)0x0) {
        return pCVar4;
      }
      *pIndex = (uint)uVar2;
      return pCVar4;
    }
  }
  return (CBaseModelInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c934` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32b500, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x55c940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| 2 | `0x55c940` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x55c944` | **CBRANCH** | `` | `(ram, 0x55c978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55c950` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x55c950` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x55c950` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55c950` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001d, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55c954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x55c954` | **CBRANCH** | `` | `(ram, 0x55c97c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55c958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x55c958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55c960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x55c964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 14 | `0x55c968` | **CBRANCH** | `` | `(ram, 0x55c978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55c96c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x55c96c` | **CBRANCH** | `` | `(ram, 0x55c97c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55c970` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 18 | `0x55c970` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x55c97c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x55c97c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 21 | `0x55c97c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 22 | `0x55c97c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x55c990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x55c990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x55c990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x55c990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 54 | 256 | 202 |
| pAccel | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 62 | 67 | 5 |
| uVar2 | (register, 0x4000, 2) | ? | — | 31 | 200 | 169 |
| pIndex | (register, 0x4010, 8) | ? | — | 74 | 77 | 3 |
| pName | (register, 0x4008, 8) | ? | — | 62 | 62 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 58 | 67 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAccel | CModelInfoAccelerator * | 1 |
| pIndex | int32 * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAccel | CModelInfoAccelerator * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55c918 | — |
| block_1 | BlockNode | B1 | 0x55c948 | — |
| block_2 | BlockNode | B2 | 0x55c97c | — |
| block_3 | BlockNode | B3 | 0x55c958 | — |
| block_4 | BlockNode | B4 | 0x55c96c | — |
| block_5 | BlockNode | B5 | 0x55c970 | — |
| block_6 | BlockNode | B6 | 0x55c97c | — |
| block_7 | BlockNode | B7 | 0x55c978 | — |
| stmt_0 | StmtNode | call | 0x55c934 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x32b500, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55c940 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55c940 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x55c944 | 3 |
| expr_7 | ExprNode | None (ram, 0x55c978, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x55c950 | 4 |
| expr_9 | ExprNode | (unique, 0xab00, 8) (register, 0x40b0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x55c950 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55c950 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55c950 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001d, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | assignment | 0x55c954 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x55c954 | 9 |
| expr_19 | ExprNode | None (ram, 0x55c97c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x55c958 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55c958 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55c960 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55c964 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x55c968 | 14 |
| expr_29 | ExprNode | None (ram, 0x55c978, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55c96c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x55c96c | 16 |
| expr_33 | ExprNode | None (ram, 0x55c97c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x55c970 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55c970 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x55c97c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55c97c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55c97c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55c97c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x55c990 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x55c990 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x55c990 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x55c990 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55c934 | (register, 0x4000, 2) = (ram, 0x32b500, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32b500, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x55c940 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x55c940 | (register, 0x40b0, 4) = int_zext((register, 0x4000, 2)) | (register, 0x40b0, 4) | (register, 0x4000, 2) | inferred |
| 3 | 0x55c944 | if ((register, 0x108, 1)) goto (ram, 0x55c978, 1) |  | (ram, 0x55c978, 1), (register, 0x108, 1) | inferred |
| 4 | 0x55c950 | (unique, 0xab00, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0xab00, 8) | (register, 0x40b0, 4) | inferred |
| 5 | 0x55c950 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x55c950 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x55c950 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001d, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001d, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x55c954 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55c954 | if ((unique, 0x31600, 1)) goto (ram, 0x55c97c, 1) |  | (ram, 0x55c97c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x55c958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x55c958 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55c960 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x55c964 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x55c968 | if ((register, 0x108, 1)) goto (ram, 0x55c978, 1) |  | (ram, 0x55c978, 1), (register, 0x108, 1) | inferred |
| 15 | 0x55c96c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55c96c | if ((unique, 0x31600, 1)) goto (ram, 0x55c97c, 1) |  | (ram, 0x55c97c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x55c970 | *((register, 0x4010, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b0, 4) | exact |
| 18 | 0x55c970 | (register, 0x40b0, 4) = int_zext((register, 0x4000, 2)) | (register, 0x40b0, 4) | (register, 0x4000, 2) | inferred |
| 19 | 0x55c97c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x55c97c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x55c97c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x55c97c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x55c990 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x55c990 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x55c990 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x55c990 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55c918\n0x55c944"]
    BB1["Block 1\n0x55c948\n0x55c954"]
    BB2["Block 2\n0x55c97c\n0x55c990"]
    BB3["Block 3\n0x55c958\n0x55c968"]
    BB4["Block 4\n0x55c96c\n0x55c96c"]
    BB5["Block 5\n0x55c970\n0x55c990"]
    BB6["Block 6\n0x55c97c\n0x55c990"]
    BB7["Block 7\n0x55c978\n0x55c990"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c918 | 0x55c944 | 0 | 2 |
| 1 | 0x55c948 | 0x55c954 | 1 | 2 |
| 2 | 0x55c97c | 0x55c990 | 1 | 0 |
| 3 | 0x55c958 | 0x55c968 | 1 | 2 |
| 4 | 0x55c96c | 0x55c96c | 1 | 2 |
| 5 | 0x55c970 | 0x55c990 | 1 | 0 |
| 6 | 0x55c97c | 0x55c990 | 1 | 0 |
| 7 | 0x55c978 | 0x55c990 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x55c918\n0x55c947"]
    BB1["Block 1\n0x55c948\n0x55c957"]
    BB2["Block 2\n0x55c958\n0x55c96b"]
    BB3["Block 3\n0x55c96c\n0x55c96f"]
    BB4["Block 4\n0x55c970\n0x55c977"]
    BB5["Block 5\n0x55c978\n0x55c97b"]
    BB6["Block 6\n0x55c97c\n0x55c993"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55c918 | 0x55c947 | 12 |
| 1 | 0x55c948 | 0x55c957 | 4 |
| 2 | 0x55c958 | 0x55c96b | 5 |
| 3 | 0x55c96c | 0x55c96f | 1 |
| 4 | 0x55c970 | 0x55c977 | 2 |
| 5 | 0x55c978 | 0x55c97b | 1 |
| 6 | 0x55c97c | 0x55c993 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAccel | CModelInfoAccelerator * |
| parameter | pIndex | int32 * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b500, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfoFast["GetModelInfoFast"]
    GetModelInfoFast_caller["GetModelInfoFast"]
    GetModelInfoFast_caller --> GetModelInfoFast
    GetNextModelInfoId_callee["GetNextModelInfoId"]
    GetModelInfoFast -->|"call"| GetNextModelInfoId_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetModelInfoFast -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetModelInfoFast` | `CModelInfo` | `0x32f1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNextModelInfoId` | `CModelInfoAccelerator` | `0x32b500` | `0x55c934` | No | Yes | GetNextModelInfoId |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x55c960` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948988` | — | — | DATA | No | Yes |
| `0x32f1bc` | CModelInfo::GetModelInfoFast | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8756d8` | — | — | INDIRECTION | No | Yes |
| `0x8c3aa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CModelInfo::GetModelInfoFast | CModelInfo | WRITE | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

