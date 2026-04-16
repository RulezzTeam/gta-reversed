# Function: `CCurrentVehicle`

> **Qualified Name:** `CCurrentVehicle::CCurrentVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604bbc` |
| **Signature** | `void CCurrentVehicle(CCurrentVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCurrentVehicle` |
| **Class** | `CCurrentVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x604bbc` .. `0x604bc3` |

## Function Metadata

**Comment:**

user.cpp:214
DWARF DIE: ab4d9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CCurrentVehicle(CCurrentVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604bbc
 * Qualified namespace: CCurrentVehicle
 * Class / struct (namespace): CCurrentVehicle
 * Signature: void CCurrentVehicle(CCurrentVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCurrentVehicle * | CCurrentVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* user.cpp:214
   DWARF DIE: ab4d9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CCurrentVehicle(CCurrentVehicle * this) */

void __thiscall CCurrentVehicle::CCurrentVehicle(CCurrentVehicle *this)

{
  this->pCurrentVehicle = (CVehicle *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x604bbc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x604bc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCurrentVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604bbc | — |
| stmt_0 | StmtNode | store | 0x604bbc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604bbc | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x604bc0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604bbc | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x604bbc | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x604bc0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604bbc\n0x604bc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604bbc | 0x604bc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604bbc\n0x604bc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604bbc | 0x604bc3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCurrentVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879a60` | — | — | INDIRECTION | No | Yes |
| `0x8d4a50` | — | — | DATA | No | Yes |

## Class Context: `CCurrentVehicle`

```mermaid
classDiagram
    class CCurrentVehicle {
        CVehicle * pCurrentVehicle
        CCurrentVehicle()
        Init()
        Process()
        Display()
    }
    note "No inheritance relations found"
```

