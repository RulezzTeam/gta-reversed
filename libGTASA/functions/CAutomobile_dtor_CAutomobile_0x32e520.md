# Function: `~CAutomobile`

> **Qualified Name:** `CAutomobile::~CAutomobile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e520` |
| **Signature** | `void ~CAutomobile(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e520` .. `0x32e52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e520
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ~CAutomobile(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAutomobile @ 0x76ecd4 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::~CAutomobile(CAutomobile *this)

{
  ~CAutomobile(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e52c` | **CALL** | `` | `(ram, 0x76ecd4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e520 | — |
| stmt_0 | StmtNode | call | 0x32e52c | 0 |
| expr_1 | ExprNode | None (ram, 0x76ecd4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e52c | (ram, 0x76ecd4, 8)((register, 0x4000, 8)) |  | (ram, 0x76ecd4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e52c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e520\n0x32e52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e520 | 0x32e52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e520\n0x32e52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e520 | 0x32e52f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76ecd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAutomobile["~CAutomobile"]
    _CPlane_caller["~CPlane"]
    _CPlane_caller --> _CAutomobile
    _CHeli_caller["~CHeli"]
    _CHeli_caller --> _CAutomobile
    _CQuadBike_caller["~CQuadBike"]
    _CQuadBike_caller --> _CAutomobile
    _CQuadBike_caller["~CQuadBike"]
    _CQuadBike_caller --> _CAutomobile
    _CMonsterTruck_caller["~CMonsterTruck"]
    _CMonsterTruck_caller --> _CAutomobile
    _CTrailer_caller["~CTrailer"]
    _CTrailer_caller --> _CAutomobile
    _CAutomobile_callee["~CAutomobile"]
    _CAutomobile -->|"call"| _CAutomobile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlane` | `CPlane` | `0x799298` |
| `~CHeli` | `CHeli` | `0x7938a8` |
| `~CQuadBike` | `CQuadBike` | `0x79dabc` |
| `~CQuadBike` | `CQuadBike` | `0x79daf4` |
| `~CMonsterTruck` | `CMonsterTruck` | `0x797dc8` |
| `~CTrailer` | `CTrailer` | `0x79e72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAutomobile` | `CAutomobile` | `0x76ecd4` | `0x32e52c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797dc4` | CMonsterTruck::~CMonsterTruck | CMonsterTruck | UNCONDITIONAL_JUMP | No | Yes |
| `0x797dd8` | CMonsterTruck::~CMonsterTruck | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79db20` | CQuadBike::~CQuadBike | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e728` | CTrailer::~CTrailer | CTrailer | UNCONDITIONAL_JUMP | No | Yes |
| `0x79e73c` | CTrailer::~CTrailer | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793950` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799390` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79daf0` | CQuadBike::~CQuadBike | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAutomobile::~CAutomobile | CAutomobile | DATA | Yes | Yes |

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
