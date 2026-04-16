# Function: `CAutomobile`

> **Qualified Name:** `CAutomobile::CAutomobile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323640` |
| **Signature** | `void CAutomobile(CAutomobile * this, int nModelIndex, UInt8 CreatedBy, UInt8 DoSuspensionLines)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323640` .. `0x32364f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323640
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void CAutomobile(CAutomobile * this, int nModelIndex, UInt8 CreatedBy, UInt8 DoSuspensionLines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAutomobile @ 0x76e500 | CAutomobile
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::CAutomobile(CAutomobile *this,int nModelIndex,UInt8 CreatedBy,UInt8 DoSuspensionLines)

{
  CAutomobile(this,nModelIndex,CreatedBy,DoSuspensionLines);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32364c` | **CALL** | `` | `(ram, 0x76e500, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32364c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| DoSuspensionLines | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | int | 1 |
| DoSuspensionLines | typedef UInt8 uchar | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323640 | — |
| stmt_0 | StmtNode | call | 0x32364c | 0 |
| expr_1 | ExprNode | None (ram, 0x76e500, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32364c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32364c | (ram, 0x76e500, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x76e500, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32364c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323640\n0x32364c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323640 | 0x32364c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323640\n0x32364f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323640 | 0x32364f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | int |
| parameter | DoSuspensionLines | typedef UInt8 uchar |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76e500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAutomobile["CAutomobile"]
    CHeli_caller["CHeli"]
    CHeli_caller --> CAutomobile
    GenerateHeli_caller["GenerateHeli"]
    GenerateHeli_caller --> CAutomobile
    CMonsterTruck_caller["CMonsterTruck"]
    CMonsterTruck_caller --> CAutomobile
    CTrailer_caller["CTrailer"]
    CTrailer_caller --> CAutomobile
    CQuadBike_caller["CQuadBike"]
    CQuadBike_caller --> CAutomobile
    CPlane_caller["CPlane"]
    CPlane_caller --> CAutomobile
    CAutomobile_callee["CAutomobile"]
    CAutomobile -->|"call"| CAutomobile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHeli` | `CHeli` | `0x793764` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `CMonsterTruck` | `CMonsterTruck` | `0x797d68` |
| `CTrailer` | `CTrailer` | `0x79e6a4` |
| `CQuadBike` | `CQuadBike` | `0x79da18` |
| `CPlane` | `CPlane` | `0x798f58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAutomobile` | `CAutomobile` | `0x76e500` | `0x32364c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793784` | CHeli::CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797d7c` | CMonsterTruck::CMonsterTruck | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798f78` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79da30` | CQuadBike::CQuadBike | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e6b8` | CTrailer::CTrailer | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795a1c` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAutomobile::CAutomobile | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
