# Function: `SetFrameNodeName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6741dc` |
| **Signature** | `void SetFrameNodeName(RwFrame * pFrame, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6741dc` .. `0x674217` |

## Function Metadata

**Comment:**

NodeNamePlugin.cpp:118
DWARF DIE: cba7a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6741dc
 * Signature: void SetFrameNodeName(RwFrame * pFrame, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwUInt8 * | RwUInt8
 */

/* NodeNamePlugin.cpp:118
   DWARF DIE: cba7a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetFrameNodeName(RwFrame *pFrame,char *pName)

{
  RwUInt8 *__dest;
  
                    /* Unresolved local var: char * pExtData@[???] */
  if (0 < gPluginOffset) {
    __dest = &(pFrame->object).type + gPluginOffset;
    strncpy((char *)__dest,pName,0x17);
    __dest[0x17] = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6741e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd885c0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6741e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd885c0, 4)` | Signed integer less-than (<) |
| 2 | `0x6741e8` | **CBRANCH** | `` | `(ram, 0x674214, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6741f8` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6741f8` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6741f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x674204` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 7 | `0x674204` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x674204` | **CAST** | `(unique, 0x1000002e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 9 | `0x674208` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x674208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x674208` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x674214` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x674214` | **COPY** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4)` | Direct copy/assignment of a value |
| 14 | `0x674214` | **MULTIEQUAL** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (ram, 0xd885c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 42 | 42 | 0 |
| pFrame | (register, 0x4000, 8) | ? | — | 121 | 121 | 0 |
| __dest | (unique, 0x24100, 8) | ? | — | 45 | 125 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pFrame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6741dc | — |
| block_1 | BlockNode | B1 | 0x6741ec | — |
| block_2 | BlockNode | B2 | 0x674214 | — |
| stmt_0 | StmtNode | assignment | 0x6741e0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd885c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6741e8 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd885c0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6741e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x674214, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6741f8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6741f8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6741f8 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_12 | StmtNode | call | 0x674204 | 6 |
| expr_13 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x674204 | 7 |
| expr_15 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x674204 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x674208 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | store | 0x674208 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x674208 | 11 |
| expr_23 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | return | 0x674214 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x674214 | 13 |
| expr_27 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x674214 | 14 |
| expr_29 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (ram, 0xd885c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6741e0 | (register, 0x4040, 8) = int_sext((ram, 0xd885c0, 4)) | (register, 0x4040, 8) | (ram, 0xd885c0, 4) | inferred |
| 1 | 0x6741e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd885c0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd885c0, 4) | inferred |
| 2 | 0x6741e8 | if ((unique, 0x2400, 1)) goto (ram, 0x674214, 1) |  | (ram, 0x674214, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x6741f8 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6741f8 | (unique, 0x1000001e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6741f8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x674204 | (ram, 0x32f890, 8)((unique, 0x1000002e, 8), (register, 0x4008, 8), (const, 0x17, 8)) |  | (ram, 0x32f890, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8),... | inferred |
| 7 | 0x674204 | (ram, 0xd885c0, 4) = indirect((ram, 0xd885c0, 4), (const, 0x2a, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x674204 | (unique, 0x1000002e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000002e, 8) | (unique, 0x24100, 8) | inferred |
| 9 | 0x674208 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 10 | 0x674208 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x674208 | (ram, 0xd885c0, 4) = indirect((ram, 0xd885c0, 4), (const, 0x2e, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (const, 0x2e, 4) | inferred |
| 12 | 0x674214 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x674214 | (ram, 0xd885c0, 4) = copy((ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4) | inferred |
| 14 | 0x674214 | (ram, 0xd885c0, 4) = phi((ram, 0xd885c0, 4), (ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (ram, 0xd885c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6741dc\n0x6741e8"]
    BB1["Block 1\n0x6741ec\n0x674210"]
    BB2["Block 2\n0x674214\n0x674214"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6741dc | 0x6741e8 | 0 | 2 |
| 1 | 0x6741ec | 0x674210 | 1 | 1 |
| 2 | 0x674214 | 0x674214 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6741dc\n0x6741eb"]
    BB1["Block 1\n0x6741ec\n0x674213"]
    BB2["Block 2\n0x674214\n0x674217"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6741dc | 0x6741eb | 4 |
| 1 | 0x6741ec | 0x674213 | 10 |
| 2 | 0x674214 | 0x674217 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrameNodeName["SetFrameNodeName"]
    SetFrameNodeName_caller["SetFrameNodeName"]
    SetFrameNodeName_caller --> SetFrameNodeName
    strncpy_callee["strncpy"]
    SetFrameNodeName -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrameNodeName` | `—` | `0x320050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x674204` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9410d8` | — | — | DATA | No | Yes |
| `0x32005c` | SetFrameNodeName | — | COMPUTED_CALL | Yes | Yes |
| `0x87be40` | — | — | INDIRECTION | No | Yes |
| `0x8deaf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd88000` | — | SetFrameNodeName | — | DATA | Yes | Yes |
