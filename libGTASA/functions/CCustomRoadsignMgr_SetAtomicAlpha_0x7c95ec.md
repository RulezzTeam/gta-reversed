# Function: `SetAtomicAlpha`

> **Qualified Name:** `CCustomRoadsignMgr::SetAtomicAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c95ec` |
| **Signature** | `RpAtomic * SetAtomicAlpha(RpAtomic * pAtomic, uint8 alpha)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7c95ec` .. `0x7c961f` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:703
DWARF DIE: 121e0a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c95ec
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: RpAtomic * SetAtomicAlpha(RpAtomic * pAtomic, uint8 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RpAtomic * | RpAtomic
 */

/* CustomRoadsignMgr.cpp:703
   DWARF DIE: 121e0a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CCustomRoadsignMgr::SetAtomicAlpha(RpAtomic *pAtomic,uint8 alpha)

{
                    /* Unresolved local var: RpGeometry * pGeometry@[???] */
  RpGeometryForAllMaterials(pAtomic->geometry,SetMaterialAlphaCB,(void *)(ulong)alpha);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c95ec` | **INT_ZEXT** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c95ec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 2 | `0x7c95fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7c95fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c960c` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 5 | `0x7c960c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7c9620, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c9614` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x7c961c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 1) | ? | — | 43 | 43 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 37 | 59 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef uint8 uchar | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c95ec | — |
| stmt_0 | StmtNode | assignment | 0x7c95ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c95ec | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x10000019, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7c95fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c95fc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7c960c | 4 |
| expr_9 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x7c960c | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7c9620, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c9614 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7c961c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c95ec | (unique, 0x10000019, 8) = int_zext((register, 0x4008, 1)) | (unique, 0x10000019, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x7c95ec | (register, 0x4008, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4008, 8) | (unique, 0x10000019, 8) | inferred |
| 2 | 0x7c95fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7c95fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7c960c | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 5 | 0x7c960c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7c9620, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7c9620, 8) | inferred |
| 6 | 0x7c9614 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7c961c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c95ec\n0x7c961c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c95ec | 0x7c961c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c95ec\n0x7c961f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c95ec | 0x7c961f | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef uint8 uchar |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAtomicAlpha["SetAtomicAlpha"]
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetAtomicAlpha -->|"call"| RpGeometryForAllMaterials_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7c960c` | No | Yes | RpGeometryForAllMaterials |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886238` | — | — | INDIRECTION | No | Yes |
| `0x909788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomRoadsignMgr::SetAtomicAlpha | CCustomRoadsignMgr | WRITE | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

