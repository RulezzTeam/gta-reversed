# Function: `MakesCarDirty`

> **Qualified Name:** `SurfaceInfos_c::MakesCarDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601ca4` |
| **Signature** | `bool8 MakesCarDirty(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x601ca4` .. `0x601cb7` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:777
DWARF DIE: aa255e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 MakesCarDirty(SurfaceInfos_c * this, uint32 surfaceId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601ca4
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: bool8 MakesCarDirty(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

/* SurfaceTable.cpp:777
   DWARF DIE: aa255e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 MakesCarDirty(SurfaceInfos_c * this, uint32 surfaceId) */

bool8 __thiscall SurfaceInfos_c::MakesCarDirty(SurfaceInfos_c *this,uint32 surfaceId)

{
  return (bool8)((uint)*(undefined4 *)&this->m_surfaceInfos[surfaceId].field_0x2 >> 0x1f);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601ca8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x601cac` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 2 | `0x601cac` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x601cac` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x601cac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000021, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x601cac` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x601cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x601cb4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x601cb4` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(unique, 0x1000003d, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x601cb4` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| surfaceId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| surfaceId | typedef uint32 dword | 1 |
| this | SurfaceInfos_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x601ca4 | — |
| stmt_0 | StmtNode | assignment | 0x601ca8 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x601cac | 1 |
| expr_3 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x601cac | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x601cac | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x601cac | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000021, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x601cac | 5 |
| expr_11 | ExprNode | (unique, 0x10000035, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | return | 0x601cb4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x601cb4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (unique, 0x10000031, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x601cb4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 4) (unique, 0x1000003d, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x601cb4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x49100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601ca8 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x601cac | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 2 | 0x601cac | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x601cac | (unique, 0x10000021, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 4 | 0x601cac | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000021, 8), (const, 0x2, 8) | inferred |
| 5 | 0x601cac | (unique, 0x10000035, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000035, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x601cb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x601cb4 | (register, 0x4000, 1) = subpiece((unique, 0x10000031, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x10000031, 4), (const, 0x0, 4) | inferred |
| 8 | 0x601cb4 | (unique, 0x10000031, 4) = int_right((unique, 0x1000003d, 4), (const, 0x1f, 4)) | (unique, 0x10000031, 4) | (unique, 0x1000003d, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x601cb4 | (unique, 0x1000003d, 4) = cast((unique, 0x49100, 4)) | (unique, 0x1000003d, 4) | (unique, 0x49100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601ca4\n0x601cb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601ca4 | 0x601cb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601ca4\n0x601cb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601ca4 | 0x601cb7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | surfaceId | typedef uint32 dword |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakesCarDirty["MakesCarDirty"]
    MakesCarDirty_caller["MakesCarDirty"]
    MakesCarDirty_caller --> MakesCarDirty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakesCarDirty` | `SurfaceInfos_c` | `0x330880` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494f0` | — | — | DATA | No | Yes |
| `0x33088c` | SurfaceInfos_c::MakesCarDirty | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x879860` | — | — | INDIRECTION | No | Yes |
| `0x8d4370` | — | — | DATA | No | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

