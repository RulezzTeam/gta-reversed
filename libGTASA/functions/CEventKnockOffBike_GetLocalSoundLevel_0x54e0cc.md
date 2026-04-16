# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventKnockOffBike::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e0cc` |
| **Signature** | `float GetLocalSoundLevel(CEventKnockOffBike * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54e0cc` .. `0x54e0d7` |

## Function Metadata

**Comment:**

Events.h:1670
DWARF DIE: 7c4fb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventKnockOffBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e0cc
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: float GetLocalSoundLevel(CEventKnockOffBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1670
   DWARF DIE: 7c4fb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventKnockOffBike * this) */

float __thiscall CEventKnockOffBike::GetLocalSoundLevel(CEventKnockOffBike *this)

{
  return 60.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e0d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54e0d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | CEventKnockOffBike * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e0cc | — |
| stmt_0 | StmtNode | assignment | 0x54e0d0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x42700000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54e0d4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e0d0 | (register, 0x5000, 4) = copy((const, 0x42700000, 4)) | (register, 0x5000, 4) | (const, 0x42700000, 4) | inferred |
| 1 | 0x54e0d4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e0cc\n0x54e0d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e0cc | 0x54e0d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e0cc\n0x54e0d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e0cc | 0x54e0d7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventKnockOffBike * |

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
| `0x874e58` | — | — | INDIRECTION | No | Yes |
| `0x8c19a8` | — | — | DATA | No | Yes |
| `0x92dd20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CEventKnockOffBike::GetLocalSoundLevel | CEventKnockOffBike | DATA | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
