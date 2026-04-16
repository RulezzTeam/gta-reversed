# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventVehicleOnFire::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e384` |
| **Signature** | `float GetLocalSoundLevel(CEventVehicleOnFire * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventVehicleOnFire` |
| **Class** | `CEventVehicleOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54e384` .. `0x54e38f` |

## Function Metadata

**Comment:**

Events.h:2120
DWARF DIE: 7c55f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventVehicleOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e384
 * Qualified namespace: CEventVehicleOnFire
 * Class / struct (namespace): CEventVehicleOnFire
 * Signature: float GetLocalSoundLevel(CEventVehicleOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventVehicleOnFire * | CEventVehicleOnFire
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2120
   DWARF DIE: 7c55f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventVehicleOnFire * this) */

float __thiscall CEventVehicleOnFire::GetLocalSoundLevel(CEventVehicleOnFire *this)

{
  return 60.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e388` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54e38c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | CEventVehicleOnFire * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e384 | — |
| stmt_0 | StmtNode | assignment | 0x54e388 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x42700000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54e38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e388 | (register, 0x5000, 4) = copy((const, 0x42700000, 4)) | (register, 0x5000, 4) | (const, 0x42700000, 4) | inferred |
| 1 | 0x54e38c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e384\n0x54e38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e384 | 0x54e38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e384\n0x54e38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e384 | 0x54e38f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleOnFire * |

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
| `0x874ef0` | — | — | INDIRECTION | No | Yes |
| `0x8c1b80` | — | — | DATA | No | Yes |
| `0x92e028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CEventVehicleOnFire::GetLocalSoundLevel | CEventVehicleOnFire | DATA | Yes | Yes |

## Class Context: `CEventVehicleOnFire`

```mermaid
classDiagram
    class CEventVehicleOnFire {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicleOnFire
        CEventVehicleOnFire()
        ~CEventVehicleOnFire()
        CEventVehicleOnFire()
        virtual ~CEventVehicleOnFire()
        virtual ~CEventVehicleOnFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dfb0`
