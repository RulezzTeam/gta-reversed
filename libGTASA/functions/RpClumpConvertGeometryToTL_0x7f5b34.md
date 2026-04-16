# Function: `RpClumpConvertGeometryToTL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5b34` |
| **Signature** | `bool8 RpClumpConvertGeometryToTL(RpClump * pClump)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7f5b34` .. `0x7f5b67` |

## Function Metadata

**Comment:**

handy.cpp:893
DWARF DIE: 12cd6a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5b34
 * Signature: bool8 RpClumpConvertGeometryToTL(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: bool8[4] | bool8[4
 */

/* handy.cpp:893
   DWARF DIE: 12cd6a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 RpClumpConvertGeometryToTL(RpClump *pClump)

{
  bool8 local_14 [4];
  
                    /* Unresolved local var: bool8 retval@[???] */
  local_14[0] = '\x01';
  RpClumpForAllAtomics(pClump,atomicConvertToTLcb,local_14);
  return local_14[0];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5b4c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f5b50` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x7f5b54` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000019, 8), (...` | Direct function call |
| 3 | `0x7f5b54` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f5b54` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x7f5b68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f5b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x7f5b64` | **COPY** | `(register, 0x4000, 1)` | `(stack, 0xffffffffffffffec, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 26 | 66 | 40 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 55 | 66 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5b34 | — |
| stmt_0 | StmtNode | assignment | 0x7f5b4c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5b50 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffec, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7f5b54 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000019, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5b54 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffec, 1) (stack, 0xffffffffffffffec, 1), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5b54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x7f5b68, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7f5b64 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5b64 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (stack, 0xffffffffffffffec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5b4c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x7f5b50 | (stack, 0xffffffffffffffec, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffec, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x7f5b54 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000019, 8), (register, 0x4010, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000019, 8),... | inferred |
| 3 | 0x7f5b54 | (stack, 0xffffffffffffffec, 1) = indirect((stack, 0xffffffffffffffec, 1), (const, 0x1c, 4)) | (stack, 0xffffffffffffffec, 1) | (stack, 0xffffffffffffffec, 1), (const, 0x1c, 4) | inferred |
| 4 | 0x7f5b54 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5b68, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x7f5b68, 8) | inferred |
| 5 | 0x7f5b64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x7f5b64 | (register, 0x4000, 1) = copy((stack, 0xffffffffffffffec, 1)) | (register, 0x4000, 1) | (stack, 0xffffffffffffffec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5b34\n0x7f5b64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5b34 | 0x7f5b64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5b34\n0x7f5b67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5b34 | 0x7f5b67 | 13 |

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
    RpClumpConvertGeometryToTL["RpClumpConvertGeometryToTL"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RpClumpConvertGeometryToTL -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f5b54` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887250` | — | — | INDIRECTION | No | Yes |
| `0x90df60` | — | — | DATA | No | Yes |
