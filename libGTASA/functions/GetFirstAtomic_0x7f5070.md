# Function: `GetFirstAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5070` |
| **Signature** | `RpAtomic * GetFirstAtomic(RpClump * pClump)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7f5070` .. `0x7f509f` |

## Function Metadata

**Comment:**

handy.cpp:177
DWARF DIE: 12cc441
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5070
 * Signature: RpAtomic * GetFirstAtomic(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 */

/* handy.cpp:177
   DWARF DIE: 12cc441
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * GetFirstAtomic(RpClump *pClump)

{
  RpAtomic *local_18;
  
                    /* Unresolved local var: RpAtomic * pAtomic@[???] */
  local_18 = (RpAtomic *)0x0;
  RpClumpForAllAtomics(pClump,GetFirstAtomicCallback,&local_18);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f507c` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f5088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f508c` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 3 | `0x7f508c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f508c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x7f5064, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f5090` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 6 | `0x7f509c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 16 | 56 | 40 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 30 | 56 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5070 | — |
| stmt_0 | StmtNode | assignment | 0x7f507c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5088 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f508c | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f508c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f508c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x7f5064, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5090 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7f509c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f507c | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7f5088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 2 | 0x7f508c | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 3 | 0x7f508c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x7f508c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5064, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x7f5064, 8) | inferred |
| 5 | 0x7f5090 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x7f509c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5070\n0x7f509c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5070 | 0x7f509c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5070\n0x7f509f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5070 | 0x7f509f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFirstAtomic["GetFirstAtomic"]
    GetFirstAtomic_caller["GetFirstAtomic"]
    GetFirstAtomic_caller --> GetFirstAtomic
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    GetFirstAtomic -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f508c` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c88` | — | — | DATA | No | Yes |
| `0x31f7bc` | GetFirstAtomic | — | COMPUTED_CALL | Yes | Yes |
| `0x887188` | — | — | INDIRECTION | No | Yes |
| `0x90dc30` | — | — | DATA | No | Yes |
