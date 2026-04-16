# Function: `SetFilterModeOnAtomicsTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5c58` |
| **Signature** | `bool8 SetFilterModeOnAtomicsTextures(RpAtomic * pAtomic, RwTextureFilterMode filterMode)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f5c58` .. `0x7f5c7f` |

## Function Metadata

**Comment:**

handy.cpp:960
DWARF DIE: 12cd8d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5c58
 * Signature: bool8 SetFilterModeOnAtomicsTextures(RpAtomic * pAtomic, RwTextureFilterMode filterMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwTextureFilterMode | RwTextureFilterMode
 */

/* handy.cpp:960
   DWARF DIE: 12cd8d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 SetFilterModeOnAtomicsTextures(RpAtomic *pAtomic,RwTextureFilterMode filterMode)

{
                    /* Unresolved local var: RpGeometry * pGeometry@[???] */
  RpGeometryForAllMaterials
            (pAtomic->geometry,forceLinearFilteringMatTexturesCB,(void *)(ulong)filterMode);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5c60` | **INT_ZEXT** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7f5c60` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 2 | `0x7f5c68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7f5c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f5c70` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 5 | `0x7f5c70` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7f5c48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f5c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x7f5c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| filterMode | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| filterMode | RwTextureFilterMode | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5c58 | — |
| stmt_0 | StmtNode | assignment | 0x7f5c60 | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5c60 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000019, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f5c68 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5c68 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7f5c70 | 4 |
| expr_9 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5c70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7f5c48, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7f5c7c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5c7c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5c60 | (unique, 0x10000019, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x10000019, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7f5c60 | (register, 0x4010, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4010, 8) | (unique, 0x10000019, 8) | inferred |
| 2 | 0x7f5c68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7f5c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7f5c70 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4010, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 5 | 0x7f5c70 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5c48, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7f5c48, 8) | inferred |
| 6 | 0x7f5c7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x7f5c7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5c58\n0x7f5c7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5c58 | 0x7f5c7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5c58\n0x7f5c7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5c58 | 0x7f5c7f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | filterMode | RwTextureFilterMode |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetFilterModeOnAtomicsTextures["SetFilterModeOnAtomicsTextures"]
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetFilterModeOnAtomicsTextures -->|"call"| RpGeometryForAllMaterials_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7f5c70` | No | Yes | RpGeometryForAllMaterials |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887278` | — | — | INDIRECTION | No | Yes |
| `0x90dff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | SetFilterModeOnAtomicsTextures | — | WRITE | Yes | Yes |
