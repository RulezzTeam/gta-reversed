# Function: `GetHeightAboveRoad`

> **Qualified Name:** `CBike::GetHeightAboveRoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a7b8` |
| **Signature** | `float GetHeightAboveRoad(CBike * this)` |
| **Return Type** | `float` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x78a7b8` .. `0x78a7bf` |

## Function Metadata

**Comment:**

Bike.h:131
DWARF DIE: 10f8a65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetHeightAboveRoad(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a7b8
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: float GetHeightAboveRoad(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.h:131
   DWARF DIE: 10f8a65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetHeightAboveRoad(CBike * this) */

float __thiscall CBike::GetHeightAboveRoad(CBike *this)

{
  return this->m_fHeightAboveRoad;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a7b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x78a7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x980, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78a7bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a7b8 | — |
| stmt_0 | StmtNode | load | 0x78a7b8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a7b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x980, 8) | — | — |
| stmt_4 | StmtNode | return | 0x78a7bc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a7b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x78a7b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x980, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x980, 8) | inferred |
| 2 | 0x78a7bc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7b8\n0x78a7bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a7b8 | 0x78a7bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7b8\n0x78a7bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a7b8 | 0x78a7bf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e00` | — | — | INDIRECTION | No | Yes |
| `0x903fc0` | — | — | DATA | No | Yes |
| `0x93bff0` | — | — | DATA | No | Yes |
| `0x93c220` | — | — | DATA | No | Yes |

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
