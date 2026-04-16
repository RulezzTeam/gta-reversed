# Function: `GetNumContactWheels`

> **Qualified Name:** `CBike::GetNumContactWheels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a7c0` |
| **Signature** | `int GetNumContactWheels(CBike * this)` |
| **Return Type** | `int` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x78a7c0` .. `0x78a7c7` |

## Function Metadata

**Comment:**

Bike.h:121
DWARF DIE: 10f8a8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetNumContactWheels(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a7c0
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: int GetNumContactWheels(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.h:121
   DWARF DIE: 10f8a8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetNumContactWheels(CBike * this) */

int __thiscall CBike::GetNumContactWheels(CBike *this)

{
  return (int)this->nNoOfContactWheels;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a7c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x78a7c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78a7c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x78a7c4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a7c0 | — |
| stmt_0 | StmtNode | load | 0x78a7c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a7c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa08, 8) | — | — |
| stmt_4 | StmtNode | return | 0x78a7c4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x78a7c4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a7c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x78a7c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa08, 8) | inferred |
| 2 | 0x78a7c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x78a7c4 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7c0\n0x78a7c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a7c0 | 0x78a7c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7c0\n0x78a7c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a7c0 | 0x78a7c7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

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
| `0x884e08` | — | — | INDIRECTION | No | Yes |
| `0x903fd8` | — | — | DATA | No | Yes |
| `0x93c000` | — | — | DATA | No | Yes |
| `0x93c230` | — | — | DATA | No | Yes |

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
