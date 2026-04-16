# Function: `CloseFile`

> **Qualified Name:** `CGenericGameStorage::CloseFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674854` |
| **Signature** | `bool CloseFile(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x674854` .. `0x6748a7` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1283
DWARF DIE: cc0901
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674854
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool CloseFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* GenericGameStorage_overlap.cpp:1283
   DWARF DIE: cc0901
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::CloseFile(void)

{
  int32 iVar1;
  
  if (_ms_WorkBuffer != (uint8 *)0x0) {
    operator_delete__(_ms_WorkBuffer);
    _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
    ms_WorkBuffer.data = (uint8 *)0x0;
    ms_WorkBuffer.size = 0;
  }
  iVar1 = CFileMgr::CloseFile(ms_FileHandle);
  return iVar1 == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67486c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x67486c` | **CBRANCH** | `` | `(ram, 0x674884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x674870` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 3 | `0x674870` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x674870` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x674870` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x674870` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x674874` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x674880` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x674880` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x674884` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x674884` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x674884` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x674884` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x674890` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 15 | `0x674890` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x674890` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x674890` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x674890` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x674898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x6748a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x6748a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 22 | `0x6748a4` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6748a4` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 24 | `0x6748a4` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 25 | `0x6748a4` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 57 | 12 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674854 | — |
| block_1 | BlockNode | B1 | 0x674870 | — |
| block_2 | BlockNode | B2 | 0x674884 | — |
| stmt_0 | StmtNode | assignment | 0x67486c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x67486c | 1 |
| expr_3 | ExprNode | None (ram, 0x674884, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x674870 | 2 |
| expr_5 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x674870 | 3 |
| expr_7 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x674870 | 4 |
| expr_9 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x674870 | 5 |
| expr_11 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x674870 | 6 |
| expr_13 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x674874 | 7 |
| expr_15 | ExprNode | (ram, 0xd9adf0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x674880 | 8 |
| expr_17 | ExprNode | (ram, 0xd9adf8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x674880 | 9 |
| expr_19 | ExprNode | (ram, 0xd9ae00, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x674884 | 10 |
| expr_21 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x674884 | 11 |
| expr_23 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x674884 | 12 |
| expr_25 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x674884 | 13 |
| expr_27 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x674890 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x674890 | 15 |
| expr_31 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x674890 | 16 |
| expr_33 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x674890 | 17 |
| expr_35 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x674890 | 18 |
| expr_37 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x674898 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x6748a4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6748a4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6748a4 | 22 |
| expr_45 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6748a4 | 23 |
| expr_47 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6748a4 | 24 |
| expr_49 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6748a4 | 25 |
| expr_51 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67486c | (unique, 0x31600, 1) = int_notequal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x67486c | if ((unique, 0x31600, 1)) goto (ram, 0x674884, 1) |  | (ram, 0x674884, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x674870 | (ram, 0x31de60, 8)((ram, 0xd9adf0, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | inferred |
| 3 | 0x674870 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x18, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x18, 4) | inferred |
| 4 | 0x674870 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x18, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x18, 4) | inferred |
| 5 | 0x674870 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x18, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x18, 4) | inferred |
| 6 | 0x674870 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x18, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x18, 4) | inferred |
| 7 | 0x674874 | (ram, 0xd9adf0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x674880 | (ram, 0xd9adf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x674880 | (ram, 0xd9ae00, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ae00, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x674884 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 11 | 0x674884 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 12 | 0x674884 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 13 | 0x674884 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 14 | 0x674890 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((ram, 0xd9ae10, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | inferred |
| 15 | 0x674890 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x2d, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x2d, 4) | inferred |
| 16 | 0x674890 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x2d, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x674890 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x2d, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x2d, 4) | inferred |
| 18 | 0x674890 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x2d, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x2d, 4) | inferred |
| 19 | 0x674898 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6748a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x6748a4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 22 | 0x6748a4 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 23 | 0x6748a4 | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 24 | 0x6748a4 | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 25 | 0x6748a4 | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x674854\n0x67486c"]
    BB1["Block 1\n0x674870\n0x674880"]
    BB2["Block 2\n0x674884\n0x6748a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674854 | 0x67486c | 0 | 2 |
| 1 | 0x674870 | 0x674880 | 1 | 1 |
| 2 | 0x674884 | 0x6748a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x674854\n0x67486f"]
    BB1["Block 1\n0x674870\n0x674883"]
    BB2["Block 2\n0x674884\n0x6748a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674854 | 0x67486f | 7 |
| 1 | 0x674870 | 0x674883 | 5 |
| 2 | 0x674884 | 0x6748a7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CloseFile["CloseFile"]
    operator_delete___callee["operator.delete[]"]
    CloseFile -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    CloseFile -->|"call"| CloseFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x674870` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x674890` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bea0` | — | — | INDIRECTION | No | Yes |
| `0x8dec58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGenericGameStorage::CloseFile | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

