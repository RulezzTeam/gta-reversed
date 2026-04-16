# Function: `GetEventType`

> **Qualified Name:** `CEventVehicleDamageWeapon::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef610` |
| **Signature** | `int GetEventType(CEventVehicleDamageWeapon * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventVehicleDamageWeapon` |
| **Class** | `CEventVehicleDamageWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ef610` .. `0x6ef617` |

## Function Metadata

**Comment:**

events.h:2794
DWARF DIE: ebe0f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventVehicleDamageWeapon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef610
 * Qualified namespace: CEventVehicleDamageWeapon
 * Class / struct (namespace): CEventVehicleDamageWeapon
 * Signature: int GetEventType(CEventVehicleDamageWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventVehicleDamageWeapon * | CEventVehicleDamageWeapon
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:2794
   DWARF DIE: ebe0f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventVehicleDamageWeapon * this) */

int __thiscall CEventVehicleDamageWeapon::GetEventType(CEventVehicleDamageWeapon *this)

{
  return 0x29;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ef614` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDamageWeapon * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef610 | — |
| stmt_0 | StmtNode | return | 0x6ef614 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef614 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x29, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef614 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ef614 | (register, 0x4000, 4) = copy((const, 0x29, 4)) | (register, 0x4000, 4) | (const, 0x29, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef610\n0x6ef614"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef610 | 0x6ef614 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef610\n0x6ef617"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef610 | 0x6ef617 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamageWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f4f0` | — | — | INDIRECTION | No | Yes |
| `0x8ecf80` | — | — | DATA | No | Yes |
| `0x934378` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleDamageWeapon`

```mermaid
classDiagram
    class CEventVehicleDamageWeapon {
        CEventVehicleDamage super_CEventVehicleDamage
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventVehicleDamageWeapon()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934358`
