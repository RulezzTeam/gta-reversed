# Function: `ReleaseThreadCtx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f94c8` |
| **Signature** | `void ReleaseThreadCtx(void * ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3f94c8` .. `0x3f951b` |

## Function Metadata

**Comment:**

ALc.c:2000
DWARF DIE: 21159c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f94c8
 * Signature: void ReleaseThreadCtx(void * ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: void * | void
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2000
   DWARF DIE: 21159c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReleaseThreadCtx(void *ptr)

{
  if (LogError < LogLevel) {
    al_print("(WW)","ReleaseThreadCtx","%p current for thread being destroyed\n",ptr);
  }
  ALCcontext_DecRef(ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f94e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1 | `0x3f94e8` | **CBRANCH** | `` | `(ram, 0x3f950c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3f9508` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000013, 8), (unique, 0x1000001b, 8),...` | Direct function call |
| 3 | `0x3f9508` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3f9508` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 5 | `0x3f9508` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x8344b3, 8)` | Direct copy/assignment of a value |
| 6 | `0x3f9508` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x8344c4, 8)` | Direct copy/assignment of a value |
| 7 | `0x3f950c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3f9518` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x3f9518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x3f9518` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3f9518` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptr | (register, 0x4000, 8) | ? | — | 61 | 72 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ptr | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f94c8 | — |
| block_1 | BlockNode | B1 | 0x3f94ec | — |
| block_2 | BlockNode | B2 | 0x3f950c | — |
| stmt_0 | StmtNode | assignment | 0x3f94e4 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x95d958, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3f94e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3f950c, 1), (register, 0x105, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3f9508 | 2 |
| expr_5 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000013, 8), (unique, 0x1000001b, 8), (u... | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9508 | 3 |
| expr_7 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x3d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9508 | 4 |
| expr_9 | ExprNode | (unique, 0x10000013, 8) (const, 0x833db6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f9508 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (const, 0x8344b3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f9508 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (const, 0x8344c4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f950c | 7 |
| expr_15 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3f9518 | 8 |
| expr_17 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3f9518 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9518 | 10 |
| expr_21 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f9518 | 11 |
| expr_23 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f94e4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x95d958, 4) | inferred |
| 1 | 0x3f94e8 | if ((register, 0x105, 1)) goto (ram, 0x3f950c, 1) |  | (ram, 0x3f950c, 1), (register, 0x105, 1) | inferred |
| 2 | 0x3f9508 | (ram, 0x3f9044, 8)((unique, 0x10000013, 8), (unique, 0x1000001b, 8), (unique, 0x10000023, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000013, 8), (unique, 0x1000001b, 8... | inferred |
| 3 | 0x3f9508 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3d, 4) | inferred |
| 4 | 0x3f9508 | (unique, 0x10000013, 8) = copy((const, 0x833db6, 8)) | (unique, 0x10000013, 8) | (const, 0x833db6, 8) | inferred |
| 5 | 0x3f9508 | (unique, 0x1000001b, 8) = copy((const, 0x8344b3, 8)) | (unique, 0x1000001b, 8) | (const, 0x8344b3, 8) | inferred |
| 6 | 0x3f9508 | (unique, 0x10000023, 8) = copy((const, 0x8344c4, 8)) | (unique, 0x10000023, 8) | (const, 0x8344c4, 8) | inferred |
| 7 | 0x3f950c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 8 | 0x3f9518 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3f9518 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x3f9518 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x48, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x48, 4) | inferred |
| 11 | 0x3f9518 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3f94c8\n0x3f94e8"]
    BB1["Block 1\n0x3f94ec\n0x3f9508"]
    BB2["Block 2\n0x3f950c\n0x3f9518"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f94c8 | 0x3f94e8 | 0 | 2 |
| 1 | 0x3f94ec | 0x3f9508 | 1 | 1 |
| 2 | 0x3f950c | 0x3f9518 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3f94c8\n0x3f94eb"]
    BB1["Block 1\n0x3f94ec\n0x3f950b"]
    BB2["Block 2\n0x3f950c\n0x3f951b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f94c8 | 0x3f94eb | 9 |
| 1 | 0x3f94ec | 0x3f950b | 8 |
| 2 | 0x3f950c | 0x3f951b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseThreadCtx["ReleaseThreadCtx"]
    al_print_callee["al_print"]
    ReleaseThreadCtx -->|"call"| al_print_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    ReleaseThreadCtx -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `al_print` | `—` | `0x3f9044` | `0x3f9508` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f9518` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c330` | — | — | INDIRECTION | No | Yes |
| `0x89d940` | — | — | DATA | No | Yes |
| `0x3f946c` | alc_init | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ReleaseThreadCtx | — | WRITE | Yes | Yes |
