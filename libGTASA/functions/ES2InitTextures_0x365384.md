# Function: `ES2InitTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365384` |
| **Signature** | `void ES2InitTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x365384` .. `0x3653b3` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:125
DWARF DIE: b6662
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365384
 * Signature: void ES2InitTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLowSpecDevice @ 0x324a20 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* RQES2Texture.cpp:125
   DWARF DIE: b6662
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ES2InitTextures(void)

{
  bool bVar1;
  
  bVar1 = IsLowSpecDevice();
  es2TexPool.super_ES2ResourceContainer.maxUnusedSize = 0x100000;
  if (!bVar1) {
    es2TexPool.super_ES2ResourceContainer.maxUnusedSize = 0x400000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36538c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a20, 8)` | Direct function call |
| 1 | `0x36538c` | **INDIRECT** | `(ram, 0x99a1d8, 4)` | `(ram, 0x99a1d8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36539c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 3 | `0x36539c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x36539c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x400000, 4)` | Direct copy/assignment of a value |
| 5 | `0x36539c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x100000, 4)` | Direct copy/assignment of a value |
| 6 | `0x36539c` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x3653a8` | **COPY** | `(ram, 0x99a1d8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 8 | `0x3653b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x3653b0` | **COPY** | `(ram, 0x99a1d8, 4)` | `(ram, 0x99a1d8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 61 | 53 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365384 | — |
| block_1 | BlockNode | B1 | 0x36539c | — |
| block_2 | BlockNode | B2 | 0x36539c | — |
| stmt_0 | StmtNode | call | 0x36538c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x324a20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36538c | 1 |
| expr_3 | ExprNode | (ram, 0x99a1d8, 4) (ram, 0x99a1d8, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x36539c | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (unique, 0x10000009, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x36539c | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36539c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (const, 0x400000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36539c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (const, 0x100000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36539c | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3653a8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a1d8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | return | 0x3653b0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3653b0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a1d8, 4) (ram, 0x99a1d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36538c | (register, 0x4000, 1) = (ram, 0x324a20, 8)() | (register, 0x4000, 1) | (ram, 0x324a20, 8) | inferred |
| 1 | 0x36538c | (ram, 0x99a1d8, 4) = indirect((ram, 0x99a1d8, 4), (const, 0x8, 4)) | (ram, 0x99a1d8, 4) | (ram, 0x99a1d8, 4), (const, 0x8, 4) | inferred |
| 2 | 0x36539c | if ((unique, 0x10000009, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000009, 1) | inferred |
| 3 | 0x36539c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 4 | 0x36539c | (register, 0x4040, 4) = copy((const, 0x400000, 4)) | (register, 0x4040, 4) | (const, 0x400000, 4) | inferred |
| 5 | 0x36539c | (register, 0x4048, 4) = copy((const, 0x100000, 4)) | (register, 0x4048, 4) | (const, 0x100000, 4) | inferred |
| 6 | 0x36539c | (unique, 0x10000009, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000009, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x3653a8 | (ram, 0x99a1d8, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x99a1d8, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x3653b0 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x3653b0 | (ram, 0x99a1d8, 4) = copy((ram, 0x99a1d8, 4)) | (ram, 0x99a1d8, 4) | (ram, 0x99a1d8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x365384\n0x36539c"]
    BB1["Block 1\n0x36539c\n0x36539c"]
    BB2["Block 2\n0x36539c\n0x3653b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365384 | 0x36539c | 0 | 2 |
| 1 | 0x36539c | 0x36539c | 1 | 1 |
| 2 | 0x36539c | 0x3653b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x365384\n0x3653b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365384 | 0x3653b3 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324a20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ES2InitTextures["ES2InitTextures"]
    ES2InitTextures_caller["ES2InitTextures"]
    ES2InitTextures_caller --> ES2InitTextures
    IsLowSpecDevice_callee["IsLowSpecDevice"]
    ES2InitTextures -->|"call"| IsLowSpecDevice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ES2InitTextures` | `—` | `0x3287d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLowSpecDevice` | `—` | `0x324a20` | `0x36538c` | No | Yes | IsLowSpecDevice |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945498` | — | — | DATA | No | Yes |
| `0x3287dc` | ES2InitTextures | — | COMPUTED_CALL | Yes | Yes |
| `0x8684b8` | — | — | INDIRECTION | No | Yes |
| `0x88dd50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ES2InitTextures | — | WRITE | Yes | Yes |
