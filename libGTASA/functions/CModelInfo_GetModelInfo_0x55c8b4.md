# Function: `GetModelInfo`

> **Qualified Name:** `CModelInfo::GetModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c8b4` |
| **Signature** | `CBaseModelInfo * GetModelInfo(char * pName, int32 start, int32 end)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x55c8b4` .. `0x55c917` |

## Function Metadata

**Comment:**

ModelInfo.cpp:314
DWARF DIE: 8084ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55c8b4
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfo(char * pName, int32 start, int32 end)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
 * TYPE: char * | char
 */

/* ModelInfo.cpp:314
   DWARF DIE: 8084ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CBaseModelInfo * CModelInfo::GetModelInfo(char *pName,int32 start,int32 end)

{
  bool bVar1;
  uint32 uVar2;
  CBaseModelInfo *pCVar3;
  long lVar4;
  
                    /* Unresolved local var: uint32 hashKey@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???] */
  uVar2 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (start <= end) {
    lVar4 = (long)start;
    do {
      pCVar3 = ms_modelInfoPtrs[lVar4];
      if ((pCVar3 != (CBaseModelInfo *)0x0) && (pCVar3->m_hashKey == uVar2)) {
        return pCVar3;
      }
      bVar1 = lVar4 < end;
      lVar4 = lVar4 + 1;
    } while (bVar1);
  }
  return (CBaseModelInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c8c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x55c8d0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 2 | `0x55c8d0` | **CBRANCH** | `` | `(ram, 0x55c904, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x55c8dc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x55c8e0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x55c8e0` | **COPY** | `(unique, 0x10000033, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 6 | `0x55c8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x55c8e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x55c8e4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55c8e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x55c8e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x55c8e8` | **CBRANCH** | `` | `(ram, 0x55c8f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55c8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x55c8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55c8f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 15 | `0x55c8f4` | **CBRANCH** | `` | `(ram, 0x55c908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x55c8fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x55c900` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 18 | `0x55c900` | **CBRANCH** | `` | `(ram, 0x55c8e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x55c900` | **COPY** | `(unique, 0x1000003b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x55c90c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x55c90c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 22 | `0x55c914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x55c914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 77 | 78 | 1 |
| end | (register, 0x4010, 4) | ? | — | 34 | 40 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 22 | 55 | 33 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 45 | 242 | 197 |
| lVar4 | (unique, 0x10000033, 8) | ? | — | 199 | 243 | 44 |
| lVar4 | (unique, 0x1000003b, 8) | ? | — | 199 | 244 | 45 |
| lVar4 | (register, 0x4048, 8) | ? | — | 73 | 241 | 168 |
| start | (register, 0x4008, 4) | ? | — | 34 | 39 | 5 |
| pName | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| end | typedef int32 sdword | 1 |
| start | typedef int32 sdword | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pName | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x55c8e4 | PTRADD@0x55c8e4, INT_ADD@0x55c8fc, INT_SLESS@0x55c900 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55c8b4 | — |
| block_1 | BlockNode | B1 | 0x55c8d4 | — |
| block_2 | BlockNode | B2 | 0x55c8e4 | — |
| block_3 | BlockNode | B3 | 0x55c8ec | — |
| block_4 | BlockNode | B4 | 0x55c908 | — |
| block_5 | BlockNode | B5 | 0x55c8f8 | — |
| block_6 | BlockNode | B6 | 0x55c904 | — |
| stmt_0 | StmtNode | call | 0x55c8c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55c8d0 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x55c8d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x55c904, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x55c8dc | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55c8e0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55c8e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55c8e4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55c8e4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55c8e4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55c8e4 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x55c8e8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x55c8e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x55c8f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x55c8ec | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55c8ec | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55c8f0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x55c8f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x55c908, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x55c8fc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55c900 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x55c900 | 18 |
| expr_37 | ExprNode | None (ram, 0x55c8e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x55c900 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55c90c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55c90c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | return | 0x55c914 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x55c914 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55c8c8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x55c8d0 | (unique, 0x2800, 1) = int_slessequal((register, 0x4008, 4), (register, 0x4010, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (register, 0x4010, 4) | inferred |
| 2 | 0x55c8d0 | if ((unique, 0x2800, 1)) goto (ram, 0x55c904, 1) |  | (ram, 0x55c904, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x55c8dc | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x55c8e0 | (register, 0x4050, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4050, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x55c8e0 | (unique, 0x10000033, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000033, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x55c8e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x55c8e4 | (register, 0x4048, 8) = phi((unique, 0x10000033, 8), (unique, 0x1000003b, 8)) | (register, 0x4048, 8) | (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | inferred |
| 8 | 0x55c8e4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x55c8e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 10 | 0x55c8e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55c8e8 | if ((unique, 0x31600, 1)) goto (ram, 0x55c8f8, 1) |  | (ram, 0x55c8f8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x55c8ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x55c8ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x55c8f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x55c8f4 | if ((register, 0x108, 1)) goto (ram, 0x55c908, 1) |  | (ram, 0x55c908, 1), (register, 0x108, 1) | inferred |
| 16 | 0x55c8fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x55c900 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 18 | 0x55c900 | if ((unique, 0x2400, 1)) goto (ram, 0x55c8e4, 1) |  | (ram, 0x55c8e4, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x55c900 | (unique, 0x1000003b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003b, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x55c90c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x55c90c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x55c914 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x55c914 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55c8b4\n0x55c8d0"]
    BB1["Block 1\n0x55c8d4\n0x55c8e0"]
    BB2["Block 2\n0x55c8e4\n0x55c8e8"]
    BB3["Block 3\n0x55c8ec\n0x55c8f4"]
    BB4["Block 4\n0x55c908\n0x55c914"]
    BB5["Block 5\n0x55c8f8\n0x55c900"]
    BB6["Block 6\n0x55c904\n0x55c914"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c8b4 | 0x55c8d0 | 0 | 2 |
| 1 | 0x55c8d4 | 0x55c8e0 | 1 | 1 |
| 2 | 0x55c8e4 | 0x55c8e8 | 2 | 2 |
| 3 | 0x55c8ec | 0x55c8f4 | 1 | 2 |
| 4 | 0x55c908 | 0x55c914 | 1 | 0 |
| 5 | 0x55c8f8 | 0x55c900 | 2 | 2 |
| 6 | 0x55c904 | 0x55c914 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x55c8b4\n0x55c8d3"]
    BB1["Block 1\n0x55c8d4\n0x55c8e3"]
    BB2["Block 2\n0x55c8e4\n0x55c8eb"]
    BB3["Block 3\n0x55c8ec\n0x55c8f7"]
    BB4["Block 4\n0x55c8f8\n0x55c903"]
    BB5["Block 5\n0x55c904\n0x55c907"]
    BB6["Block 6\n0x55c908\n0x55c917"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55c8b4 | 0x55c8d3 | 8 |
| 1 | 0x55c8d4 | 0x55c8e3 | 4 |
| 2 | 0x55c8e4 | 0x55c8eb | 2 |
| 3 | 0x55c8ec | 0x55c8f7 | 3 |
| 4 | 0x55c8f8 | 0x55c903 | 3 |
| 5 | 0x55c904 | 0x55c907 | 1 |
| 6 | 0x55c908 | 0x55c917 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | end | typedef int32 sdword |
| parameter | start | typedef int32 sdword |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfo["GetModelInfo"]
    GetModelInfo_caller["GetModelInfo"]
    GetModelInfo_caller --> GetModelInfo
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetModelInfo -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetModelInfo` | `CModelInfo` | `0x326490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x55c8c8` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442f8` | — | — | DATA | No | Yes |
| `0x32649c` | CModelInfo::GetModelInfo | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8756d0` | — | — | INDIRECTION | No | Yes |
| `0x8c3a80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::GetModelInfo | CModelInfo | WRITE | Yes | Yes |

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

