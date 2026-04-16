# Function: `GetFrictionEffect`

> **Qualified Name:** `SurfaceInfos_c::GetFrictionEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601b14` |
| **Signature** | `int32 GetFrictionEffect(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x601b14` .. `0x601b27` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:577
DWARF DIE: aa2126
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetFrictionEffect(SurfaceInfos_c * this, uint32 surfaceId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601b14
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: int32 GetFrictionEffect(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* SurfaceTable.cpp:577
   DWARF DIE: aa2126
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetFrictionEffect(SurfaceInfos_c * this, uint32 surfaceId) */

int32 __thiscall SurfaceInfos_c::GetFrictionEffect(SurfaceInfos_c *this,uint32 surfaceId)

{
  return *(uint *)&this->m_surfaceInfos[surfaceId].field_0x2 >> 5 & 7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601b18` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x601b1c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 2 | `0x601b1c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x601b1c` | **PTRADD** | `(unique, 0x10000024, 8)` | `(unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x601b1c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000024, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x601b1c` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x601b20` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x49100, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x601b20` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 8 | `0x601b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x601b24` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |
| surfaceId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SurfaceInfos_c * | 1 |
| surfaceId | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x601b14 | — |
| stmt_0 | StmtNode | assignment | 0x601b18 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x601b1c | 1 |
| expr_3 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x601b1c | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x601b1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000014, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x601b1c | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000024, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x601b1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x601b20 | 6 |
| expr_13 | ExprNode | (unique, 0x81900, 4) (unique, 0x49100, 4), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x601b20 | 7 |
| expr_15 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_16 | StmtNode | return | 0x601b24 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x601b24 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x81f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601b18 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x601b1c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 2 | 0x601b1c | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x601b1c | (unique, 0x10000024, 8) = ptradd((unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 4 | 0x601b1c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000024, 8), (const, 0x2, 8) | inferred |
| 5 | 0x601b1c | (unique, 0x10000034, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000034, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x601b20 | (unique, 0x81900, 4) = int_right((unique, 0x49100, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (unique, 0x49100, 4), (const, 0x5, 4) | inferred |
| 7 | 0x601b20 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 8 | 0x601b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x601b24 | (register, 0x4000, 4) = copy((unique, 0x81f00, 4)) | (register, 0x4000, 4) | (unique, 0x81f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601b14\n0x601b24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601b14 | 0x601b24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601b14\n0x601b27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601b14 | 0x601b27 | 5 |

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
    GetFrictionEffect["GetFrictionEffect"]
    GetFrictionEffect_caller["GetFrictionEffect"]
    GetFrictionEffect_caller --> GetFrictionEffect
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFrictionEffect` | `SurfaceInfos_c` | `0x32df00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948030` | — | — | DATA | No | Yes |
| `0x32df0c` | SurfaceInfos_c::GetFrictionEffect | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x8797c0` | — | — | INDIRECTION | No | Yes |
| `0x8d4190` | — | — | DATA | No | Yes |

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

