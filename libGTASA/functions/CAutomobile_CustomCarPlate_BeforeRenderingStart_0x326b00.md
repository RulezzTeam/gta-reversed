# Function: `CustomCarPlate_BeforeRenderingStart`

> **Qualified Name:** `CAutomobile::CustomCarPlate_BeforeRenderingStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326b00` |
| **Signature** | `void CustomCarPlate_BeforeRenderingStart(CAutomobile * this, CVehicleModelInfo * pModelInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326b00` .. `0x326b0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326b00
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void CustomCarPlate_BeforeRenderingStart(CAutomobile * this, CVehicleModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomCarPlate_BeforeRenderingStart @ 0x77c5a4 | CAutomobile
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::CustomCarPlate_BeforeRenderingStart(CAutomobile *this,CVehicleModelInfo *pModelInfo)

{
  CustomCarPlate_BeforeRenderingStart(this,pModelInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326b0c` | **CALL** | `` | `(ram, 0x77c5a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x326b0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CVehicleModelInfo * | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326b00 | — |
| stmt_0 | StmtNode | call | 0x326b0c | 0 |
| expr_1 | ExprNode | None (ram, 0x77c5a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326b0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326b0c | (ram, 0x77c5a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x77c5a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x326b0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b00\n0x326b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326b00 | 0x326b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b00\n0x326b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326b00 | 0x326b0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CVehicleModelInfo * |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77c5a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CustomCarPlate_BeforeRenderingStart["CustomCarPlate_BeforeRenderingStart"]
    SetupRender_caller["SetupRender"]
    SetupRender_caller --> CustomCarPlate_BeforeRenderingStart
    CustomCarPlate_BeforeRenderingStart_callee["CustomCarPlate_BeforeRenderingStart"]
    CustomCarPlate_BeforeRenderingStart -->|"call"| CustomCarPlate_BeforeRenderingStart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRender` | `CVehicle` | `0x7a5e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomCarPlate_BeforeRenderingStart` | `CAutomobile` | `0x77c5a4` | `0x326b0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5ed0` | CVehicle::SetupRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAutomobile::CustomCarPlate_BeforeRenderingStart | CAutomobile | DATA | Yes | Yes |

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
