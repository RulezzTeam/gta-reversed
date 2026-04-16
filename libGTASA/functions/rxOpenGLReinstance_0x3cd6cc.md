# Function: `_rxOpenGLReinstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd6cc` |
| **Signature** | `RwBool _rxOpenGLReinstance(void * object, RpMeshHeader * meshHeader, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3cd6cc` .. `0x3cd73b` |

## Function Metadata

**Comment:**

openglpipe.cpp:343
DWARF DIE: 1e898c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd6cc
 * Signature: RwBool _rxOpenGLReinstance(void * object, RpMeshHeader * meshHeader, RxOpenGLMeshInstanceData * instanceData, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: void * | void
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_R | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 */

/* openglpipe.cpp:343
   DWARF DIE: 1e898c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rxOpenGLReinstance(void *object,RpMeshHeader *meshHeader,
                          RxOpenGLMeshInstanceData *instanceData,RwBool instanceDLandVA,
                          RxOpenGLAllInOneInstanceCallBack instanceCB)

{
  RwUInt16 RVar1;
  RwBool RVar2;
  
  if (instanceCB != (RxOpenGLAllInOneInstanceCallBack)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt16 numMeshes@[???] */
    for (RVar1 = meshHeader->numMeshes; RVar1 != 0; RVar1 = RVar1 - 1) {
      RVar2 = (*instanceCB)(object,instanceData,instanceDLandVA,1);
      if (RVar2 == 0) {
        return 0;
      }
      instanceData = instanceData + 1;
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd6f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3cd6f0` | **CBRANCH** | `` | `(ram, 0x3cd724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cd6f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x3cd6f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cd6f8` | **INT_NOTEQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x10000022, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 5 | `0x3cd6f8` | **CBRANCH** | `` | `(ram, 0x3cd724, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cd6f8` | **MULTIEQUAL** | `(unique, 0x10000012, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3cd6f8` | **MULTIEQUAL** | `(unique, 0x10000022, 2)` | `(unique, 0x4a500, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3cd70c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (unique, 0x10000012, 8)...` | Indirect (virtual/computed) function call |
| 9 | `0x3cd710` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3cd710` | **CBRANCH** | `` | `(ram, 0x3cd728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3cd714` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x10000022, 2), (const, 0x1, 2)` | Integer subtraction |
| 12 | `0x3cd71c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3cd738` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x3cd738` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x3cd738` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3cd738` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 45 | 45 | 0 |
| meshHeader | (register, 0x4008, 8) | ? | — | 226 | 226 | 0 |
| instanceData | (unique, 0x23700, 8) | ? | — | 218 | 227 | 9 |
| instanceData | (unique, 0x10000012, 8) | ? | — | 45 | 227 | 182 |
| instanceData | (register, 0x4010, 8) | ? | — | 218 | 218 | 0 |
| instanceDLandVA | (register, 0x4018, 4) | ? | — | 45 | 45 | 0 |
| instanceCB | (register, 0x4020, 8) | ? | — | 32 | 45 | 13 |
| RVar1 | (unique, 0x4a500, 2) | ? | — | 35 | 221 | 186 |
| RVar1 | (unique, 0x78c00, 2) | ? | — | 213 | 221 | 8 |
| RVar1 | (unique, 0x10000022, 2) | ? | — | 37 | 221 | 184 |
| RVar2 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| meshHeader | RpMeshHeader * | 1 |
| instanceData | RxOpenGLMeshInstanceData * | 3 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |
| instanceCB | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instanceData | (unique, 0x10000012, 8) | 0x3cd6f8 | CALLIND@0x3cd70c, PTRADD@0x3cd71c |
| RVar1 | (unique, 0x10000022, 2) | 0x3cd6f8 | INT_NOTEQUAL@0x3cd6f8, INT_SUB@0x3cd714 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 20

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd6cc | — |
| block_1 | BlockNode | B1 | 0x3cd6f4 | — |
| block_2 | BlockNode | B2 | 0x3cd6f8 | — |
| block_3 | BlockNode | B3 | 0x3cd6fc | — |
| block_4 | BlockNode | B4 | 0x3cd728 | — |
| block_5 | BlockNode | B5 | 0x3cd714 | — |
| block_6 | BlockNode | B6 | 0x3cd724 | — |
| stmt_0 | StmtNode | assignment | 0x3cd6f0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cd6f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cd724, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3cd6f4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd6f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd6f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 1) (unique, 0x10000022, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x3cd6f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3cd724, 1), (unique, 0x10000011, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cd6f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd6f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 2) (unique, 0x4a500, 2), (unique, 0x78c00, 2) | — | — |
| stmt_16 | StmtNode | call | 0x3cd70c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_18 | StmtNode | assignment | 0x3cd710 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3cd710 | 10 |
| expr_21 | ExprNode | None (ram, 0x3cd728, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cd714 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 2) (unique, 0x10000022, 2), (const, 0x1, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cd71c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3cd738 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd738 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cd738 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | return | 0x3cd738 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd6f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cd6f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd724, 1) |  | (ram, 0x3cd724, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cd6f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x3cd6f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3cd6f8 | (unique, 0x10000011, 1) = int_notequal((unique, 0x10000022, 2), (const, 0x0, 2)) | (unique, 0x10000011, 1) | (unique, 0x10000022, 2), (const, 0x0, 2) | inferred |
| 5 | 0x3cd6f8 | if ((unique, 0x10000011, 1)) goto (ram, 0x3cd724, 1) |  | (ram, 0x3cd724, 1), (unique, 0x10000011, 1) | inferred |
| 6 | 0x3cd6f8 | (unique, 0x10000012, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (unique, 0x10000012, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x3cd6f8 | (unique, 0x10000022, 2) = phi((unique, 0x4a500, 2), (unique, 0x78c00, 2)) | (unique, 0x10000022, 2) | (unique, 0x4a500, 2), (unique, 0x78c00, 2) | inferred |
| 8 | 0x3cd70c | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4018, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (unique, 0x10000012, ... | inferred |
| 9 | 0x3cd710 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3cd710 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd728, 1) |  | (ram, 0x3cd728, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3cd714 | (unique, 0x78c00, 2) = (unique, 0x10000022, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x10000022, 2), (const, 0x1, 2) | exact |
| 12 | 0x3cd71c | (unique, 0x23700, 8) = ptradd((unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 13 | 0x3cd738 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x3cd738 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x3cd738 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3cd738 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd6cc\n0x3cd6f0"]
    BB1["Block 1\n0x3cd6f4\n0x3cd6f8"]
    BB2["Block 2\n0x3cd6f8\n0x3cd6f8"]
    BB3["Block 3\n0x3cd6fc\n0x3cd710"]
    BB4["Block 4\n0x3cd728\n0x3cd738"]
    BB5["Block 5\n0x3cd714\n0x3cd720"]
    BB6["Block 6\n0x3cd724\n0x3cd738"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd6cc | 0x3cd6f0 | 0 | 2 |
| 1 | 0x3cd6f4 | 0x3cd6f8 | 1 | 1 |
| 2 | 0x3cd6f8 | 0x3cd6f8 | 2 | 2 |
| 3 | 0x3cd6fc | 0x3cd710 | 1 | 2 |
| 4 | 0x3cd728 | 0x3cd738 | 1 | 0 |
| 5 | 0x3cd714 | 0x3cd720 | 1 | 1 |
| 6 | 0x3cd724 | 0x3cd738 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd6cc\n0x3cd6f3"]
    BB1["Block 1\n0x3cd6f4\n0x3cd6fb"]
    BB2["Block 2\n0x3cd6fc\n0x3cd713"]
    BB3["Block 3\n0x3cd714\n0x3cd723"]
    BB4["Block 4\n0x3cd724\n0x3cd727"]
    BB5["Block 5\n0x3cd728\n0x3cd73b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd6cc | 0x3cd6f3 | 10 |
| 1 | 0x3cd6f4 | 0x3cd6fb | 2 |
| 2 | 0x3cd6fc | 0x3cd713 | 6 |
| 3 | 0x3cd714 | 0x3cd723 | 4 |
| 4 | 0x3cd724 | 0x3cd727 | 1 |
| 5 | 0x3cd728 | 0x3cd73b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | meshHeader | RpMeshHeader * |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |
| parameter | instanceCB | typedef RxOpenGLAllInOneInstanceCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLReinstance["_rxOpenGLReinstance"]
    _rxOpenGLReinstance_caller["_rxOpenGLReinstance"]
    _rxOpenGLReinstance_caller --> _rxOpenGLReinstance
    None_callee[""]
    _rxOpenGLReinstance --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLReinstance` | `—` | `0x32af20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x3cd70c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946840` | — | — | DATA | No | Yes |
| `0x32af2c` | _rxOpenGLReinstance | — | COMPUTED_CALL | Yes | Yes |
| `0x86b7c0` | — | — | INDIRECTION | No | Yes |
| `0x89a978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rxOpenGLReinstance | — | WRITE | Yes | Yes |
