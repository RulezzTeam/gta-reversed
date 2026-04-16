# Function: `RemoveRefsForAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7958` |
| **Signature** | `void RemoveRefsForAtomic(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7e7958` .. `0x7e7967` |

## Function Metadata

**Comment:**

specialfx.cpp:2985
DWARF DIE: 129172b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7958
 * Signature: void RemoveRefsForAtomic(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpClump * | RpClump
 */

/* specialfx.cpp:2985
   DWARF DIE: 129172b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RemoveRefsForAtomic(RpClump *pClump)

{
  RpClumpForAllAtomics(pClump,RemoveRefsCB,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7964` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 1 | `0x7e7964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7e7964` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7e7930, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7958 | — |
| stmt_0 | StmtNode | call | 0x7e7964 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (con... | — | — |
| stmt_2 | StmtNode | return | 0x7e7964 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e7964 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7e7930, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7964 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 1 | 0x7e7964 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7e7964 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7e7930, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7e7930, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7958\n0x7e7964"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7958 | 0x7e7964 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7958\n0x7e7967"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7958 | 0x7e7967 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRefsForAtomic["RemoveRefsForAtomic"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RemoveRefsForAtomic -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7e7964` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886cc8` | — | — | INDIRECTION | No | Yes |
| `0x90c738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RemoveRefsForAtomic | — | DATA | Yes | Yes |
