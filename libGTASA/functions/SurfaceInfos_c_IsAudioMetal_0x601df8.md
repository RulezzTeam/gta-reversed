# Function: `IsAudioMetal`

> **Qualified Name:** `SurfaceInfos_c::IsAudioMetal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601df8` |
| **Signature** | `bool8 IsAudioMetal(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x601df8` .. `0x601e0b` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:947
DWARF DIE: aa28f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsAudioMetal(SurfaceInfos_c * this, uint32 surfaceId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601df8
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: bool8 IsAudioMetal(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* SurfaceTable.cpp:947
   DWARF DIE: aa28f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsAudioMetal(SurfaceInfos_c * this, uint32 surfaceId) */

bool8 __thiscall SurfaceInfos_c::IsAudioMetal(SurfaceInfos_c *this,uint32 surfaceId)

{
  return (byte)*(undefined2 *)&this->m_surfaceInfos[surfaceId].field_0x8 & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601dfc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x601e00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 2 | `0x601e00` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x601e00` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x601e00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x601e00` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6 | `0x601e04` | **INT_AND** | `(register, 0x4000, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x601e08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x601e08` | **SUBPIECE** | `(unique, 0x10000000, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| surfaceId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SurfaceInfos_c * | 1 |
| surfaceId | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x601df8 | — |
| stmt_0 | StmtNode | assignment | 0x601dfc | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x601e00 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x601e00 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x601e00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x601e00 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x601e00 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x601e04 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | return | 0x601e08 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x601e08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601dfc | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x601e00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 2 | 0x601e00 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x601e00 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000012, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 4 | 0x601e00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 5 | 0x601e00 | (unique, 0x10000032, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000032, 8) | (unique, 0xbe00, 8) | inferred |
| 6 | 0x601e04 | (register, 0x4000, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 7 | 0x601e08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x601e08 | (unique, 0x10000000, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601df8\n0x601e08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601df8 | 0x601e08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601df8\n0x601e0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601df8 | 0x601e0b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |
| parameter | surfaceId | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAudioMetal["IsAudioMetal"]
    IsAudioMetal_caller["IsAudioMetal"]
    IsAudioMetal_caller --> IsAudioMetal
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsAudioMetal` | `SurfaceInfos_c` | `0x326180` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944170` | — | — | DATA | No | Yes |
| `0x32618c` | SurfaceInfos_c::IsAudioMetal | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x8798e8` | — | — | INDIRECTION | No | Yes |
| `0x8d4508` | — | — | DATA | No | Yes |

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

