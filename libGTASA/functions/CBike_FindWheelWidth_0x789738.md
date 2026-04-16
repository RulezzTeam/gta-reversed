# Function: `FindWheelWidth`

> **Qualified Name:** `CBike::FindWheelWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x789738` |
| **Signature** | `float FindWheelWidth(CBike * this, bool bRear)` |
| **Return Type** | `float` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x789738` .. `0x789743` |

## Function Metadata

**Comment:**

Bike.cpp:6035
DWARF DIE: 10f8647
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float FindWheelWidth(CBike * this, bool bRear)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x789738
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: float FindWheelWidth(CBike * this, bool bRear)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBike * | CBike
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:6035
   DWARF DIE: 10f8647
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float FindWheelWidth(CBike * this, bool bRear) */

float __thiscall CBike::FindWheelWidth(CBike *this,bool bRear)

{
  return 0.15;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78973c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 1 | `0x789740` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bRear | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| bRear | bool | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x789738 | — |
| stmt_0 | StmtNode | assignment | 0x78973c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3e19999a, 4) | — | — |
| stmt_2 | StmtNode | return | 0x789740 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78973c | (register, 0x5000, 4) = copy((const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (const, 0x3e19999a, 4) | inferred |
| 1 | 0x789740 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x789738\n0x789740"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x789738 | 0x789740 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x789738\n0x789743"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x789738 | 0x789743 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | bRear | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d80` | — | — | INDIRECTION | No | Yes |
| `0x903e40` | — | — | DATA | No | Yes |
| `0x93c040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | CBike::FindWheelWidth | CBike | DATA | Yes | Yes |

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
