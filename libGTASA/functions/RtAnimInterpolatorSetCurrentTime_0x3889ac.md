# Function: `RtAnimInterpolatorSetCurrentTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3889ac` |
| **Signature** | `RwBool RtAnimInterpolatorSetCurrentTime(RtAnimInterpolator * anim, RwReal time)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3889ac` .. `0x3889df` |

## Function Metadata

**Comment:**

rtanim.cpp:1466
DWARF DIE: 15b18e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3889ac
 * Signature: RwBool RtAnimInterpolatorSetCurrentTime(RtAnimInterpolator * anim, RwReal time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorSubAnimTime @ 0x388648 | (global)
 * CALLEE: RtAnimInterpolatorAddAnimTime @ 0x3887b4 | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* rtanim.cpp:1466
   DWARF DIE: 15b18e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimInterpolatorSetCurrentTime(RtAnimInterpolator *anim,RwReal time)

{
  float time_00;
  
                    /* Unresolved local var: RwReal offset@[???] */
  time_00 = time - anim->currentTime;
  if (0.0 <= time_00) {
    RtAnimInterpolatorAddAnimTime(anim,time_00);
  }
  else {
    RtAnimInterpolatorSubAnimTime(anim,-time_00);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3889b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3889b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3889b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3 | `0x3889bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4 | `0x3889c0` | **CBRANCH** | `` | `(ram, 0x3889d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3889c4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 6 | `0x3889c8` | **CALL** | `` | `(ram, 0x388648, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 7 | `0x3889cc` | **BRANCH** | `` | `(ram, 0x3889d4, 1)` | Unconditional jump to target address |
| 8 | `0x3889d0` | **CALL** | `` | `(ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 9 | `0x3889dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3889dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| anim | (register, 0x4000, 8) | ? | — | 39 | 130 | 91 |
| time | (register, 0x5000, 4) | ? | — | 13 | 13 | 0 |
| time_00 | (register, 0x5000, 4) | ? | — | 13 | 120 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | RtAnimInterpolator * | 1 |
| time | typedef RwReal float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3889ac | — |
| block_1 | BlockNode | B1 | 0x3889d0 | — |
| block_2 | BlockNode | B2 | 0x3889c4 | — |
| block_3 | BlockNode | B3 | 0x3889d4 | — |
| stmt_0 | StmtNode | load | 0x3889b4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3889b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3889b8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3889bc | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3889c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3889d0, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3889c4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x3889c8 | 6 |
| expr_13 | ExprNode | None (ram, 0x388648, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3889cc | 7 |
| expr_15 | ExprNode | None (ram, 0x3889d4, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3889d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x3889dc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3889dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3889b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3889b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3889b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x3889bc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x3889c0 | if ((register, 0x100, 1)) goto (ram, 0x3889d0, 1) |  | (ram, 0x3889d0, 1), (register, 0x100, 1) | inferred |
| 5 | 0x3889c4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x3889c8 | (ram, 0x388648, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x388648, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 7 | 0x3889cc | branch((ram, 0x3889d4, 1)) |  | (ram, 0x3889d4, 1) | inferred |
| 8 | 0x3889d0 | (ram, 0x3887b4, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x3889dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3889dc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3889ac\n0x3889c0"]
    BB1["Block 1\n0x3889d0\n0x3889d0"]
    BB2["Block 2\n0x3889c4\n0x3889cc"]
    BB3["Block 3\n0x3889d4\n0x3889dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3889ac | 0x3889c0 | 0 | 2 |
| 1 | 0x3889d0 | 0x3889d0 | 1 | 1 |
| 2 | 0x3889c4 | 0x3889cc | 1 | 1 |
| 3 | 0x3889d4 | 0x3889dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3889ac\n0x3889c3"]
    BB1["Block 1\n0x3889c4\n0x3889cf"]
    BB2["Block 2\n0x3889d0\n0x3889d3"]
    BB3["Block 3\n0x3889d4\n0x3889df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3889ac | 0x3889c3 | 6 |
| 1 | 0x3889c4 | 0x3889cf | 3 |
| 2 | 0x3889d0 | 0x3889d3 | 1 |
| 3 | 0x3889d4 | 0x3889df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | RtAnimInterpolator * |
| parameter | time | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x388648, 8) |
| call_arg | callee: (ram, 0x3887b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorSetCurrentTime["RtAnimInterpolatorSetCurrentTime"]
    RtAnimInterpolatorSetCurrentTime_caller["RtAnimInterpolatorSetCurrentTime"]
    RtAnimInterpolatorSetCurrentTime_caller --> RtAnimInterpolatorSetCurrentTime
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RtAnimInterpolatorSetCurrentTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorAddAnimTime_callee["RtAnimInterpolatorAddAnimTime"]
    RtAnimInterpolatorSetCurrentTime -->|"call"| RtAnimInterpolatorAddAnimTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimInterpolatorSetCurrentTime` | `—` | `0x31a5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x388648` | `0x3889c8` | No | No |  |
| `RtAnimInterpolatorAddAnimTime` | `—` | `0x3887b4` | `0x3889d0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e390` | — | — | DATA | No | Yes |
| `0x31a5cc` | RtAnimInterpolatorSetCurrentTime | — | COMPUTED_CALL | Yes | Yes |
| `0x869a28` | — | — | INDIRECTION | No | Yes |
| `0x8931d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RtAnimInterpolatorSetCurrentTime | — | WRITE | Yes | Yes |
