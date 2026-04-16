# Function: `GetAdhesionGroup`

> **Qualified Name:** `SurfaceInfos_c::GetAdhesionGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601a9c` |
| **Signature** | `int32 GetAdhesionGroup(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x601a9c` .. `0x601aaf` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:536
DWARF DIE: aa2050
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetAdhesionGroup(SurfaceInfos_c * this, uint32 surfaceId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601a9c
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: int32 GetAdhesionGroup(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* SurfaceTable.cpp:536
   DWARF DIE: aa2050
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetAdhesionGroup(SurfaceInfos_c * this, uint32 surfaceId) */

int32 __thiscall SurfaceInfos_c::GetAdhesionGroup(SurfaceInfos_c *this,uint32 surfaceId)

{
  return *(uint *)&this->m_surfaceInfos[surfaceId].field_0x2 & 7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601aa0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x601aa4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 2 | `0x601aa4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x601aa4` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x601aa4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000020, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x601aa4` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x601aa8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49100, 4), (const, 0x7, 4)` | Bitwise AND |
| 7 | `0x601aac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x601aac` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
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
| block_0 | BlockNode | B0 | 0x601a9c | — |
| stmt_0 | StmtNode | assignment | 0x601aa0 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x601aa4 | 1 |
| expr_3 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x601aa4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x601aa4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x601aa4 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000020, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x601aa4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x601aa8 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x49100, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | return | 0x601aac | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x601aac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601aa0 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x601aa4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 2 | 0x601aa4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x601aa4 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 4 | 0x601aa4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000020, 8), (const, 0x2, 8) | inferred |
| 5 | 0x601aa4 | (unique, 0x10000030, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000030, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x601aa8 | (unique, 0x24300, 4) = int_and((unique, 0x49100, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x49100, 4), (const, 0x7, 4) | inferred |
| 7 | 0x601aac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x601aac | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601a9c\n0x601aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601a9c | 0x601aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601a9c\n0x601aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601a9c | 0x601aaf | 5 |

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
    GetAdhesionGroup["GetAdhesionGroup"]
    GetAdhesionGroup_caller["GetAdhesionGroup"]
    GetAdhesionGroup_caller --> GetAdhesionGroup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db30` | — | — | DATA | No | Yes |
| `0x31950c` | SurfaceInfos_c::GetAdhesionGroup | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x8797a0` | — | — | INDIRECTION | No | Yes |
| `0x8d4130` | — | — | DATA | No | Yes |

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

