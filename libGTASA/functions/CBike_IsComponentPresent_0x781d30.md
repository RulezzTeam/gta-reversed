# Function: `IsComponentPresent`

> **Qualified Name:** `CBike::IsComponentPresent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781d30` |
| **Signature** | `bool IsComponentPresent(CBike * this, int32 component)` |
| **Return Type** | `bool` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x781d30` .. `0x781d43` |

## Function Metadata

**Comment:**

Bike.cpp:630
DWARF DIE: 10eefd1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsComponentPresent(CBike * this, int32 component)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781d30
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: bool IsComponentPresent(CBike * this, int32 component)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBike * | CBike
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:630
   DWARF DIE: 10eefd1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsComponentPresent(CBike * this, int32 component) */

bool __thiscall CBike::IsComponentPresent(CBike *this,int32 component)

{
  return this->m_aBikeNodes[component] != (RwFrame *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781d30` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x781d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x781d34` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x781d34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x781d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x781d40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x781d40` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| component | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| component | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781d30 | — |
| stmt_0 | StmtNode | assignment | 0x781d30 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x781d34 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x781d34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x781d34 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x781d38 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x781d40 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x781d40 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781d30 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x781d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x781d34 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 3 | 0x781d34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x781d38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x781d40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x781d40 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781d30\n0x781d40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781d30 | 0x781d40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781d30\n0x781d43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781d30 | 0x781d43 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | component | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c60` | — | — | INDIRECTION | No | Yes |
| `0x9038b8` | — | — | DATA | No | Yes |
| `0x93bf18` | — | — | DATA | No | Yes |
| `0x93c148` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
