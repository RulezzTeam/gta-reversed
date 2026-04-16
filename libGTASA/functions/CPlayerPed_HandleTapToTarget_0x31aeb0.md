# Function: `HandleTapToTarget`

> **Qualified Name:** `CPlayerPed::HandleTapToTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aeb0` |
| **Signature** | `void HandleTapToTarget(CPlayerPed * this, float fTapX, float fTapY, bool bDebug)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aeb0` .. `0x31aebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aeb0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void HandleTapToTarget(CPlayerPed * this, float fTapX, float fTapY, bool bDebug)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleTapToTarget @ 0x6c623c | CPlayerPed
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::HandleTapToTarget(CPlayerPed *this,float fTapX,float fTapY,bool bDebug)

{
  HandleTapToTarget(this,fTapX,fTapY,bDebug);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aebc` | **CALL** | `` | `(ram, 0x6c623c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31aebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTapX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bDebug | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| fTapY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTapX | float | 1 |
| bDebug | bool | 1 |
| fTapY | float | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aeb0 | — |
| stmt_0 | StmtNode | call | 0x31aebc | 0 |
| expr_1 | ExprNode | None (ram, 0x6c623c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31aebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aebc | (ram, 0x6c623c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 1)) |  | (ram, 0x6c623c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31aebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aeb0\n0x31aebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aeb0 | 0x31aebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aeb0\n0x31aebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aeb0 | 0x31aebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTapX | float |
| parameter | bDebug | bool |
| parameter | fTapY | float |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c623c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleTapToTarget["HandleTapToTarget"]
    OnReleasedTouch_caller["OnReleasedTouch"]
    OnReleasedTouch_caller --> HandleTapToTarget
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> HandleTapToTarget
    HandleTapToTarget_callee["HandleTapToTarget"]
    HandleTapToTarget -->|"call"| HandleTapToTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnReleasedTouch` | `CWidgetRegionLook` | `0x481ac8` |
| `Render2dStuff` | `—` | `0x5d8994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` | `0x31aebc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x481bac` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8ab0` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPlayerPed::HandleTapToTarget | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
