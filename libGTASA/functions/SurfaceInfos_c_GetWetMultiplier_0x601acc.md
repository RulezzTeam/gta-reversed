# Function: `GetWetMultiplier`

> **Qualified Name:** `SurfaceInfos_c::GetWetMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601acc` |
| **Signature** | `float GetWetMultiplier(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `float` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x601acc` .. `0x601aff` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:556
DWARF DIE: aa20ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetWetMultiplier(SurfaceInfos_c * this, uint32 surfaceId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601acc
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: float GetWetMultiplier(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

/* SurfaceTable.cpp:556
   DWARF DIE: aa20ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetWetMultiplier(SurfaceInfos_c * this, uint32 surfaceId) */

float __thiscall SurfaceInfos_c::GetWetMultiplier(SurfaceInfos_c *this,uint32 surfaceId)

{
                    /* Unresolved local var: float wetMult@[???] */
  return ((float)(int)this->m_surfaceInfos[surfaceId].wetMult / 100.0) * CWeather::WetRoads + 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601ad4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x601ae0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x601ae0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x601ae0` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x601ae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000020, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x601ae8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 6 | `0x601ae8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x601af0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 8 | `0x601af8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xe21700, 4)` | Floating-point multiplication |
| 9 | `0x601af8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 10 | `0x601afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 11 | `0x601afc` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| surfaceId | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| surfaceId | typedef uint32 dword | 1 |
| this | SurfaceInfos_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x601acc | — |
| stmt_0 | StmtNode | assignment | 0x601ad4 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x601ae0 | 1 |
| expr_3 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x601ae0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x601ae0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x601ae0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000020, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x601ae8 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x601ae8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x601af0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x42c80000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x601af8 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xe21700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x601af8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x601afc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x601afc | 11 |
| expr_23 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601ad4 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x601ae0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x601ae0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x601ae0 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 4 | 0x601ae0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000020, 8), (const, 0x1, 8) | inferred |
| 5 | 0x601ae8 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 6 | 0x601ae8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 7 | 0x601af0 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 8 | 0x601af8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xe21700, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xe21700, 4) | inferred |
| 9 | 0x601af8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 10 | 0x601afc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 11 | 0x601afc | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601acc\n0x601afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601acc | 0x601afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601acc\n0x601aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601acc | 0x601aff | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | surfaceId | typedef uint32 dword |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetWetMultiplier["GetWetMultiplier"]
    GetWetMultiplier_caller["GetWetMultiplier"]
    GetWetMultiplier_caller --> GetWetMultiplier
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWetMultiplier` | `SurfaceInfos_c` | `0x32f0a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948900` | — | — | DATA | No | Yes |
| `0x32f0ac` | SurfaceInfos_c::GetWetMultiplier | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x8797b0` | — | — | INDIRECTION | No | Yes |
| `0x8d4160` | — | — | DATA | No | Yes |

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

