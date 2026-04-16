# Function: `RpMTEffectWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35972c` |
| **Signature** | `RpMTEffect * RpMTEffectWrite(RpMTEffect * effect)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x35972c` .. `0x35977f` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:1140
DWARF DIE: 7cf9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35972c
 * Signature: RpMTEffect * RpMTEffectWrite(RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RpMTEffectStreamWrite @ 0x358e2c | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: RwStream * | RwStream
 */

/* multiTexEffect.cpp:1140
   DWARF DIE: 7cf9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffect * RpMTEffectWrite(RpMTEffect *effect)

{
  RwStream *stream;
  RpMTEffect *pRVar1;
  
                    /* Unresolved local var: RwStream * stream@[???]
                       Unresolved local var: RpMTEffect * effectOut@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMWRITE,effect->name);
  pRVar1 = (RpMTEffect *)0x0;
  if (stream != (RwStream *)0x0) {
    pRVar1 = RpMTEffectStreamWrite(effect,stream);
    RwStreamClose(stream,(void *)0x0);
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35973c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x359748` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (unique, 0x2370...` | Direct function call |
| 2 | `0x359750` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x359750` | **CBRANCH** | `` | `(ram, 0x359774, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x359750` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x35975c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x358e2c, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x35976c` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 7 | `0x359774` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000001c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x35977c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x1000001c, 8) | ? | — | 91 | 120 | 29 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 58 | 91 | 33 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 37 | 91 | 54 |
| stream | (register, 0x4000, 8) | ? | — | 30 | 42 | 12 |
| effect | (register, 0x4000, 8) | ? | — | 37 | 121 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | RpMTEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMTEffect * | (register, 0x4000, 8) |
| pRVar1 | RpMTEffect * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| effect | RpMTEffect * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x359774 | RETURN@0x35977c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35972c | — |
| block_1 | BlockNode | B1 | 0x359754 | — |
| block_2 | BlockNode | B2 | 0x359774 | — |
| stmt_0 | StmtNode | assignment | 0x35973c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x359748 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (... | — | — |
| stmt_4 | StmtNode | assignment | 0x359750 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x359750 | 3 |
| expr_7 | ExprNode | None (ram, 0x359774, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x359750 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x35975c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x358e2c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | call | 0x35976c | 6 |
| expr_13 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x359774 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001c, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x35977c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35973c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x359748 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x2, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (unique, 0x23... | inferred |
| 2 | 0x359750 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x359750 | if ((unique, 0x31600, 1)) goto (ram, 0x359774, 1) |  | (ram, 0x359774, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x359750 | (unique, 0x1000001c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x35975c | (register, 0x4000, 8) = (ram, 0x358e2c, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x358e2c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x35976c | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x359774 | (register, 0x4000, 8) = phi((unique, 0x1000001c, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000001c, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x35977c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35972c\n0x359750"]
    BB1["Block 1\n0x359754\n0x359770"]
    BB2["Block 2\n0x359774\n0x35977c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35972c | 0x359750 | 0 | 2 |
| 1 | 0x359754 | 0x359770 | 1 | 1 |
| 2 | 0x359774 | 0x35977c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35972c\n0x359753"]
    BB1["Block 1\n0x359754\n0x359773"]
    BB2["Block 2\n0x359774\n0x35977f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35972c | 0x359753 | 10 |
| 1 | 0x359754 | 0x359773 | 8 |
| 2 | 0x359774 | 0x35977f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x358e2c, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectWrite["RpMTEffectWrite"]
    RwStreamOpen_callee["RwStreamOpen"]
    RpMTEffectWrite -->|"call"| RwStreamOpen_callee
    RpMTEffectStreamWrite_callee["RpMTEffectStreamWrite"]
    RpMTEffectWrite -->|"call"| RpMTEffectStreamWrite_callee
    RwStreamClose_callee["RwStreamClose"]
    RpMTEffectWrite -->|"call"| RwStreamClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x359748` | No | Yes | RwStreamOpen |
| `RpMTEffectStreamWrite` | `—` | `0x358e2c` | `0x35975c` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x35976c` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867d00` | — | — | INDIRECTION | No | Yes |
| `0x88bfd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMTEffectWrite | — | WRITE | Yes | Yes |
