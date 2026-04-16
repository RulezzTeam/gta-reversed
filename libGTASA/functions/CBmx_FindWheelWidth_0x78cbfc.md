# Function: `FindWheelWidth`

> **Qualified Name:** `CBmx::FindWheelWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78cbfc` |
| **Signature** | `float FindWheelWidth(CBmx * this, bool bRear)` |
| **Return Type** | `float` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x78cbfc` .. `0x78cc07` |

## Function Metadata

**Comment:**

Bmx.h:42
DWARF DIE: 110401f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float FindWheelWidth(CBmx * this, bool bRear)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78cbfc
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: float FindWheelWidth(CBmx * this, bool bRear)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CBmx * | CBmx
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bmx.h:42
   DWARF DIE: 110401f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float FindWheelWidth(CBmx * this, bool bRear) */

float __thiscall CBmx::FindWheelWidth(CBmx *this,bool bRear)

{
  return 0.07;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78cc00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3d8f5c29, 4)` | Direct copy/assignment of a value |
| 1 | `0x78cc04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRear | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRear | bool | 1 |
| this | CBmx * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78cbfc | — |
| stmt_0 | StmtNode | assignment | 0x78cc00 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3d8f5c29, 4) | — | — |
| stmt_2 | StmtNode | return | 0x78cc04 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78cc00 | (register, 0x5000, 4) = copy((const, 0x3d8f5c29, 4)) | (register, 0x5000, 4) | (const, 0x3d8f5c29, 4) | inferred |
| 1 | 0x78cc04 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78cbfc\n0x78cc04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78cbfc | 0x78cc04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78cbfc\n0x78cc07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78cbfc | 0x78cc07 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRear | bool |
| parameter | this | CBmx * |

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
| `0x884e88` | — | — | INDIRECTION | No | Yes |
| `0x904228` | — | — | DATA | No | Yes |
| `0x93c270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x810000` | — | CBmx::FindWheelWidth | CBmx | DATA | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
