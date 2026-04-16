# Function: `_rpUVAnimCustomDataStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f1d8` |
| **Signature** | `_rpUVAnimCustomData * _rpUVAnimCustomDataStreamWrite(_rpUVAnimCustomData * customData, RwStream * stream)` |
| **Return Type** | `_rpUVAnimCustomData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x35f1d8` .. `0x35f223` |

## Function Metadata

**Comment:**

rpuvanim.cpp:859
DWARF DIE: 9bd9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f1d8
 * Signature: _rpUVAnimCustomData * _rpUVAnimCustomDataStreamWrite(_rpUVAnimCustomData * customData, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: _rpUVAnimCustomData * | _rpUVAnimCustomData
 */

/* rpuvanim.cpp:859
   DWARF DIE: 9bd9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

_rpUVAnimCustomData *
_rpUVAnimCustomDataStreamWrite(_rpUVAnimCustomData *customData,RwStream *stream)

{
  RwStream *pRVar1;
  _rpUVAnimCustomData *p_Var2;
  
  pRVar1 = RwStreamWrite(stream,customData,0x20);
  p_Var2 = (_rpUVAnimCustomData *)0x0;
  if (pRVar1 != (RwStream *)0x0) {
    pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)customData->nodeToUVChannelMap,0x20);
    p_Var2 = (_rpUVAnimCustomData *)0x0;
    if (pRVar1 != (RwStream *)0x0) {
      p_Var2 = customData;
    }
  }
  return p_Var2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f1f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 1 | `0x35f1fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x35f1fc` | **CBRANCH** | `` | `(ram, 0x35f218, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x35f1fc` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x35f1fc` | **COPY** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000001c, 8)` | Direct copy/assignment of a value |
| 5 | `0x35f200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35f20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x10000044, 8), (...` | Direct function call |
| 7 | `0x35f20c` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x35f210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x35f214` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x35f214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35f214` | **COPY** | `(unique, 0x10000034, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x35f214` | **COPY** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x35f218` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000034, 8), (unique, 0x1000003c...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x35f220` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 38 | 44 | 6 |
| p_Var2 | (unique, 0x1000002c, 8) | ? | — | 107 | 134 | 27 |
| p_Var2 | (unique, 0x10000034, 8) | ? | — | 107 | 135 | 28 |
| p_Var2 | (unique, 0x1000003c, 8) | ? | — | 107 | 136 | 29 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 68 | 107 | 39 |
| customData | (register, 0x4000, 8) | ? | — | 25 | 136 | 111 |
| stream | (register, 0x4008, 8) | ? | — | 25 | 38 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| customData | _rpUVAnimCustomData * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| p_Var2 | _rpUVAnimCustomData * | (register, 0x4000, 8) |
| customData | _rpUVAnimCustomData * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var2 | (register, 0x4000, 8) | 0x35f218 | RETURN@0x35f220 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f1d8 | — |
| block_1 | BlockNode | B1 | 0x35f200 | — |
| block_2 | BlockNode | B2 | 0x35f214 | — |
| block_3 | BlockNode | B3 | 0x35f218 | — |
| stmt_0 | StmtNode | call | 0x35f1f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x35f1fc | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x35f1fc | 2 |
| expr_5 | ExprNode | None (ram, 0x35f218, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f1fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35f1fc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f200 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | call | 0x35f20c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x35f20c | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35f210 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35f214 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x35f214 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35f214 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35f214 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35f218 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (unique, 0x10000034, 8), (uniq... | — | — |
| stmt_28 | StmtNode | return | 0x35f220 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f1f8 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 1 | 0x35f1fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x35f1fc | if ((unique, 0x31600, 1)) goto (ram, 0x35f218, 1) |  | (ram, 0x35f218, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x35f1fc | (unique, 0x1000001c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x35f1fc | (unique, 0x1000002c, 8) = copy((unique, 0x1000001c, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000001c, 8) | inferred |
| 5 | 0x35f200 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x35f20c | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x10000044, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x10000044, 8),... | inferred |
| 7 | 0x35f20c | (unique, 0x10000044, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000044, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x35f210 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x35f214 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x35f214 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x35f214 | (unique, 0x10000034, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000034, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x35f214 | (unique, 0x1000003c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x35f218 | (register, 0x4000, 8) = phi((unique, 0x1000002c, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (unique, 0x10000034, 8), (unique, 0x100000... | inferred |
| 14 | 0x35f220 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35f1d8\n0x35f1fc"]
    BB1["Block 1\n0x35f200\n0x35f214"]
    BB2["Block 2\n0x35f214\n0x35f214"]
    BB3["Block 3\n0x35f218\n0x35f220"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f1d8 | 0x35f1fc | 0 | 2 |
| 1 | 0x35f200 | 0x35f214 | 1 | 2 |
| 2 | 0x35f214 | 0x35f214 | 1 | 1 |
| 3 | 0x35f218 | 0x35f220 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35f1d8\n0x35f1ff"]
    BB1["Block 1\n0x35f200\n0x35f217"]
    BB2["Block 2\n0x35f218\n0x35f223"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f1d8 | 0x35f1ff | 10 |
| 1 | 0x35f200 | 0x35f217 | 6 |
| 2 | 0x35f218 | 0x35f223 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | customData | _rpUVAnimCustomData * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpUVAnimCustomDataStreamWrite["_rpUVAnimCustomDataStreamWrite"]
    _rpUVAnimCustomDataStreamWrite_caller["_rpUVAnimCustomDataStreamWrite"]
    _rpUVAnimCustomDataStreamWrite_caller --> _rpUVAnimCustomDataStreamWrite
    RwStreamWrite_callee["RwStreamWrite"]
    _rpUVAnimCustomDataStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpUVAnimCustomDataStreamWrite -->|"call"| RwStreamWriteInt32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpUVAnimCustomDataStreamWrite` | `—` | `0x319eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWrite` | `—` | `0x320450` | `0x35f1f8` | No | Yes | RwStreamWrite |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35f20c` | No | Yes | RwStreamWriteInt32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e008` | — | — | DATA | No | Yes |
| `0x319ebc` | _rpUVAnimCustomDataStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x868188` | — | — | INDIRECTION | No | Yes |
| `0x88d098` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpUVAnimCustomDataStreamWrite | — | WRITE | Yes | Yes |
