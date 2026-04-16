# Function: `GetFrameNodeName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674218` |
| **Signature** | `char * GetFrameNodeName(RwFrame * pFrame)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x674218` .. `0x67422f` |

## Function Metadata

**Comment:**

NodeNamePlugin.cpp:129
DWARF DIE: cba7ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674218
 * Signature: char * GetFrameNodeName(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwFrame * | RwFrame
 */

/* NodeNamePlugin.cpp:129
   DWARF DIE: cba7ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * GetFrameNodeName(RwFrame *pFrame)

{
  RwUInt8 *pRVar1;
  
                    /* Unresolved local var: char * pExtData@[???] */
  pRVar1 = &(pFrame->object).type + gPluginOffset;
  if (gPluginOffset < 1) {
    pRVar1 = (RwUInt8 *)0x0;
  }
  return (char *)pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67421c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd885c0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x674220` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x674220` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x674220` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x674228` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0xd885c0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x674228` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x674228` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x674228` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 8 | `0x674228` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x24100, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x67422c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000025, 8)` | Return from current function |
| 10 | `0x67422c` | **COPY** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4)` | Direct copy/assignment of a value |
| 11 | `0x67422c` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 30 | 40 | 10 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 27 | 30 | 3 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 26 | 30 | 4 |
| pFrame | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x674228 | COPY@0x674228 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674218 | — |
| block_1 | BlockNode | B1 | 0x674228 | — |
| block_2 | BlockNode | B2 | 0x674228 | — |
| stmt_0 | StmtNode | assignment | 0x67421c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd885c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x674220 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x674220 | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x674220 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_8 | StmtNode | assignment | 0x674228 | 4 |
| expr_9 | ExprNode | (unique, 0x4100, 1) (ram, 0xd885c0, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x674228 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x674228 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x674228 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x674228 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x24100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | return | 0x67422c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (unique, 0x10000025, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67422c | 10 |
| expr_21 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67422c | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67421c | (register, 0x4040, 8) = int_sext((ram, 0xd885c0, 4)) | (register, 0x4040, 8) | (ram, 0xd885c0, 4) | inferred |
| 1 | 0x674220 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x674220 | (unique, 0x10000015, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 3 | 0x674220 | (unique, 0x24100, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 4 | 0x674228 | (unique, 0x4100, 1) = int_sless((ram, 0xd885c0, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (ram, 0xd885c0, 4), (const, 0x1, 4) | inferred |
| 5 | 0x674228 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 6 | 0x674228 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x674228 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 8 | 0x674228 | (unique, 0x3b500, 8) = phi((unique, 0x24100, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x24100, 8), (unique, 0x3b500, 8) | inferred |
| 9 | 0x67422c | return (unique, 0x10000025, 8) |  | (const, 0x0, 8), (unique, 0x10000025, 8) | inferred |
| 10 | 0x67422c | (ram, 0xd885c0, 4) = copy((ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4) | inferred |
| 11 | 0x67422c | (unique, 0x10000025, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x674218\n0x674228"]
    BB1["Block 1\n0x674228\n0x674228"]
    BB2["Block 2\n0x674228\n0x67422c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674218 | 0x674228 | 0 | 2 |
| 1 | 0x674228 | 0x674228 | 1 | 1 |
| 2 | 0x674228 | 0x67422c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674218\n0x67422f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674218 | 0x67422f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000025 |

## Call Graph

```mermaid
flowchart LR
    GetFrameNodeName["GetFrameNodeName"]
    GetFrameNodeName_caller["GetFrameNodeName"]
    GetFrameNodeName_caller --> GetFrameNodeName
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941898` | — | — | DATA | No | Yes |
| `0x320fdc` | GetFrameNodeName | — | COMPUTED_CALL | Yes | Yes |
| `0x87be48` | — | — | INDIRECTION | No | Yes |
| `0x8deb18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd88000` | — | GetFrameNodeName | — | DATA | Yes | Yes |
