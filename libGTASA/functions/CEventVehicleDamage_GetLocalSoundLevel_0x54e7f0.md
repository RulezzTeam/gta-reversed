# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventVehicleDamage::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e7f0` |
| **Signature** | `float GetLocalSoundLevel(CEventVehicleDamage * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54e7f0` .. `0x54e7fb` |

## Function Metadata

**Comment:**

Events.h:2742
DWARF DIE: 7c5f38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventVehicleDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e7f0
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: float GetLocalSoundLevel(CEventVehicleDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2742
   DWARF DIE: 7c5f38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventVehicleDamage * this) */

float __thiscall CEventVehicleDamage::GetLocalSoundLevel(CEventVehicleDamage *this)

{
  return 55.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e7f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54e7f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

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
| block_0 | BlockNode | B0 | 0x54e7f0 | — |
| stmt_0 | StmtNode | assignment | 0x54e7f4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x425c0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54e7f8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e7f4 | (register, 0x5000, 4) = copy((const, 0x425c0000, 4)) | (register, 0x5000, 4) | (const, 0x425c0000, 4) | inferred |
| 1 | 0x54e7f8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e7f0\n0x54e7f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e7f0 | 0x54e7f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e7f0\n0x54e7fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e7f0 | 0x54e7fb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874f98` | — | — | INDIRECTION | No | Yes |
| `0x8c1d90` | — | — | DATA | No | Yes |
| `0x9343d0` | — | — | DATA | No | Yes |
| `0x93be08` | — | — | DATA | No | Yes |
| `0x92e328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CEventVehicleDamage::GetLocalSoundLevel | CEventVehicleDamage | DATA | Yes | Yes |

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
