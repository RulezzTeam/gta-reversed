# Function: `GetSkidmarkType`

> **Qualified Name:** `SurfaceInfos_c::GetSkidmarkType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601b00` |
| **Signature** | `eSkidmarkType GetSkidmarkType(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `eSkidmarkType` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x601b00` .. `0x601b13` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:567
DWARF DIE: aa20f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: eSkidmarkType GetSkidmarkType(SurfaceInfos_c * this, uint32 surfaceId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601b00
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: eSkidmarkType GetSkidmarkType(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

/* SurfaceTable.cpp:567
   DWARF DIE: aa20f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: eSkidmarkType GetSkidmarkType(SurfaceInfos_c * this, uint32 surfaceId)
    */

eSkidmarkType __thiscall SurfaceInfos_c::GetSkidmarkType(SurfaceInfos_c *this,uint32 surfaceId)

{
  return *(uint *)&this->m_surfaceInfos[surfaceId].field_0x2 >> 3 & SKIDMARKTYPE_BLOODY;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601b04` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x601b08` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 2 | `0x601b08` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x601b08` | **PTRADD** | `(unique, 0x10000024, 8)` | `(unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x601b08` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000024, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x601b08` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x601b0c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x49100, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x601b0c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x601b10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x601b10` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| surfaceId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |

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
| block_0 | BlockNode | B0 | 0x601b00 | — |
| stmt_0 | StmtNode | assignment | 0x601b04 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x601b08 | 1 |
| expr_3 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x601b08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x601b08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000014, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x601b08 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000024, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x601b08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x601b0c | 6 |
| expr_13 | ExprNode | (unique, 0x81900, 4) (unique, 0x49100, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x601b0c | 7 |
| expr_15 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | return | 0x601b10 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x601b10 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x81f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601b04 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x601b08 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 2 | 0x601b08 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x601b08 | (unique, 0x10000024, 8) = ptradd((unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 4 | 0x601b08 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000024, 8), (const, 0x2, 8) | inferred |
| 5 | 0x601b08 | (unique, 0x10000034, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000034, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x601b0c | (unique, 0x81900, 4) = int_right((unique, 0x49100, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x49100, 4), (const, 0x3, 4) | inferred |
| 7 | 0x601b0c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 8 | 0x601b10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x601b10 | (register, 0x4000, 4) = copy((unique, 0x81f00, 4)) | (register, 0x4000, 4) | (unique, 0x81f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601b00\n0x601b10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601b00 | 0x601b10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601b00\n0x601b13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601b00 | 0x601b13 | 5 |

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
    GetSkidmarkType["GetSkidmarkType"]
    GetSkidmarkType_caller["GetSkidmarkType"]
    GetSkidmarkType_caller --> GetSkidmarkType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSkidmarkType` | `SurfaceInfos_c` | `0x31cb00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f630` | — | — | DATA | No | Yes |
| `0x31cb0c` | SurfaceInfos_c::GetSkidmarkType | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x8797b8` | — | — | INDIRECTION | No | Yes |
| `0x8d4178` | — | — | DATA | No | Yes |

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

