# Function: `UpdateWheelMatrix`

> **Qualified Name:** `CAutomobile::UpdateWheelMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c5f0` |
| **Signature** | `void UpdateWheelMatrix(CAutomobile * this, int32 nWheelIndex, int32 nOptionFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c5f0` .. `0x31c5ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c5f0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void UpdateWheelMatrix(CAutomobile * this, int32 nWheelIndex, int32 nOptionFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateWheelMatrix @ 0x779e00 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::UpdateWheelMatrix(CAutomobile *this,int32 nWheelIndex,int32 nOptionFlags)

{
  UpdateWheelMatrix(this,nWheelIndex,nOptionFlags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c5fc` | **CALL** | `` | `(ram, 0x779e00, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31c5fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nWheelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| nOptionFlags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| nWheelIndex | typedef int32 sdword | 1 |
| nOptionFlags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c5f0 | — |
| stmt_0 | StmtNode | call | 0x31c5fc | 0 |
| expr_1 | ExprNode | None (ram, 0x779e00, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c5fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c5fc | (ram, 0x779e00, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x779e00, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31c5fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c5f0\n0x31c5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c5f0 | 0x31c5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c5f0\n0x31c5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c5f0 | 0x31c5ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | nWheelIndex | typedef int32 sdword |
| parameter | nOptionFlags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x779e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateWheelMatrix["UpdateWheelMatrix"]
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateWheelMatrix
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> UpdateWheelMatrix
    UpdateWheelMatrix_callee["UpdateWheelMatrix"]
    UpdateWheelMatrix -->|"call"| UpdateWheelMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CPlane` | `0x79aa14` |
| `FUN_00795008` | `—` | `0x795008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` | `0x31c5fc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795104` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795114` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795124` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795134` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79abcc` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79abdc` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79abec` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ac08` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAutomobile::UpdateWheelMatrix | CAutomobile | DATA | Yes | Yes |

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
