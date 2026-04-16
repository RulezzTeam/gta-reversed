# Function: `SetFilterModeOnClumpsTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5cb8` |
| **Signature** | `bool8 SetFilterModeOnClumpsTextures(RpClump * pClump, RwTextureFilterMode filterMode)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7f5cb8` .. `0x7f5cdb` |

## Function Metadata

**Comment:**

handy.cpp:985
DWARF DIE: 12cd972
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5cb8
 * Signature: bool8 SetFilterModeOnClumpsTextures(RpClump * pClump, RwTextureFilterMode filterMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwTextureFilterMode | RwTextureFilterMode
 */

/* handy.cpp:985
   DWARF DIE: 12cd972
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 SetFilterModeOnClumpsTextures(RpClump *pClump,RwTextureFilterMode filterMode)

{
  RpClumpForAllAtomics(pClump,forceLinearFilteringAtomicsCB,(void *)(ulong)filterMode);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5cc0` | **INT_ZEXT** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7f5cc0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 2 | `0x7f5ccc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 3 | `0x7f5ccc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7f5c80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f5cd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x7f5cd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| filterMode | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| filterMode | RwTextureFilterMode | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5cb8 | — |
| stmt_0 | StmtNode | assignment | 0x7f5cc0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5cc0 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f5ccc | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5ccc | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7f5c80, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7f5cd8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5cd8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5cc0 | (unique, 0x10000011, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x10000011, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7f5cc0 | (register, 0x4010, 8) = cast((unique, 0x10000011, 8)) | (register, 0x4010, 8) | (unique, 0x10000011, 8) | inferred |
| 2 | 0x7f5ccc | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4010, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 3 | 0x7f5ccc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5c80, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7f5c80, 8) | inferred |
| 4 | 0x7f5cd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x7f5cd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5cb8\n0x7f5cd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5cb8 | 0x7f5cd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5cb8\n0x7f5cdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5cb8 | 0x7f5cdb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | filterMode | RwTextureFilterMode |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetFilterModeOnClumpsTextures["SetFilterModeOnClumpsTextures"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetFilterModeOnClumpsTextures -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f5ccc` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887288` | — | — | INDIRECTION | No | Yes |
| `0x90e038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | SetFilterModeOnClumpsTextures | — | WRITE | Yes | Yes |
