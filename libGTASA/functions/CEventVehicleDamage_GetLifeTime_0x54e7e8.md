# Function: `GetLifeTime`

> **Qualified Name:** `CEventVehicleDamage::GetLifeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e7e8` |
| **Signature** | `int GetLifeTime(CEventVehicleDamage * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e7e8` .. `0x54e7ef` |

## Function Metadata

**Comment:**

Events.h:2740
DWARF DIE: 7c5f14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLifeTime(CEventVehicleDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e7e8
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: int GetLifeTime(CEventVehicleDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2740
   DWARF DIE: 7c5f14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLifeTime(CEventVehicleDamage * this) */

int __thiscall CEventVehicleDamage::GetLifeTime(CEventVehicleDamage *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e7ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e7ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| this | CEventVehicleDamage * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e7e8 | — |
| stmt_0 | StmtNode | return | 0x54e7ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e7ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e7ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e7ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e7e8\n0x54e7ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e7e8 | 0x54e7ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e7e8\n0x54e7ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e7e8 | 0x54e7ef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874f90` | — | — | INDIRECTION | No | Yes |
| `0x8c1d78` | — | — | DATA | No | Yes |
| `0x934388` | — | — | DATA | No | Yes |
| `0x93bdc0` | — | — | DATA | No | Yes |
| `0x92e2e0` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleDamage`

```mermaid
classDiagram
    class CEventVehicleDamage {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEntity * m_pInflictor
        eWeaponType m_eWeaponUsed
        CEventVehicleDamage()
        ~CEventVehicleDamage()
        CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e2b0`
