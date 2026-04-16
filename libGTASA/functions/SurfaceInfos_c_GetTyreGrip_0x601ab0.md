# Function: `GetTyreGrip`

> **Qualified Name:** `SurfaceInfos_c::GetTyreGrip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601ab0` |
| **Signature** | `float GetTyreGrip(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `float` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x601ab0` .. `0x601acb` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:546
DWARF DIE: aa2078
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetTyreGrip(SurfaceInfos_c * this, uint32 surfaceId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601ab0
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: float GetTyreGrip(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* SurfaceTable.cpp:546
   DWARF DIE: aa2078
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetTyreGrip(SurfaceInfos_c * this, uint32 surfaceId) */

float __thiscall SurfaceInfos_c::GetTyreGrip(SurfaceInfos_c *this,uint32 surfaceId)

{
  return (float)(int)this->m_surfaceInfos[surfaceId].tyreGrip / 10.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601ab4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x601ab8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 2 | `0x601ab8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x601ab8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x601ab8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x601ac0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 6 | `0x601ac0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x601ac4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 8 | `0x601ac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |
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
| block_0 | BlockNode | B0 | 0x601ab0 | — |
| stmt_0 | StmtNode | assignment | 0x601ab4 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x601ab8 | 1 |
| expr_3 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x601ab8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x601ab8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x601ab8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x601ac0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x601ac0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x601ac4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_16 | StmtNode | return | 0x601ac8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601ab4 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x601ab8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 2 | 0x601ab8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x601ab8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 4 | 0x601ab8 | (unique, 0x10000028, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x601ac0 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 6 | 0x601ac0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 7 | 0x601ac4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 8 | 0x601ac8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601ab0\n0x601ac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601ab0 | 0x601ac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601ab0\n0x601acb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601ab0 | 0x601acb | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |
| parameter | surfaceId | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8797a8` | — | — | INDIRECTION | No | Yes |
| `0x8d4148` | — | — | DATA | No | Yes |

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

