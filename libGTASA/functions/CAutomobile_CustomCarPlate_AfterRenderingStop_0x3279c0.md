# Function: `CustomCarPlate_AfterRenderingStop`

> **Qualified Name:** `CAutomobile::CustomCarPlate_AfterRenderingStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3279c0` |
| **Signature** | `void CustomCarPlate_AfterRenderingStop(CAutomobile * this, CVehicleModelInfo * pModelInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3279c0` .. `0x3279cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3279c0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void CustomCarPlate_AfterRenderingStop(CAutomobile * this, CVehicleModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomCarPlate_AfterRenderingStop @ 0x77c5d4 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::CustomCarPlate_AfterRenderingStop(CAutomobile *this,CVehicleModelInfo *pModelInfo)

{
  CustomCarPlate_AfterRenderingStop(this,pModelInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3279cc` | **CALL** | `` | `(ram, 0x77c5d4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3279cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pModelInfo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| pModelInfo | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3279c0 | — |
| stmt_0 | StmtNode | call | 0x3279cc | 0 |
| expr_1 | ExprNode | None (ram, 0x77c5d4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3279cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3279cc | (ram, 0x77c5d4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x77c5d4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3279cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3279c0\n0x3279cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3279c0 | 0x3279cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3279c0\n0x3279cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3279c0 | 0x3279cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | pModelInfo | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77c5d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CustomCarPlate_AfterRenderingStop["CustomCarPlate_AfterRenderingStop"]
    ResetAfterRender_caller["ResetAfterRender"]
    ResetAfterRender_caller --> CustomCarPlate_AfterRenderingStop
    CustomCarPlate_AfterRenderingStop_callee["CustomCarPlate_AfterRenderingStop"]
    CustomCarPlate_AfterRenderingStop -->|"call"| CustomCarPlate_AfterRenderingStop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetAfterRender` | `CVehicle` | `0x7a5f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomCarPlate_AfterRenderingStop` | `CAutomobile` | `0x77c5d4` | `0x3279cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5f84` | CVehicle::ResetAfterRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAutomobile::CustomCarPlate_AfterRenderingStop | CAutomobile | DATA | Yes | Yes |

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
