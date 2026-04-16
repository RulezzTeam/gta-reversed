# Function: `GetWeaponRadiusOnScreen`

> **Qualified Name:** `CPlayerPed::GetWeaponRadiusOnScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319a20` |
| **Signature** | `float GetWeaponRadiusOnScreen(CPlayerPed * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319a20` .. `0x319a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319a20
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: float GetWeaponRadiusOnScreen(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponRadiusOnScreen @ 0x6c4528 | CPlayerPed
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CPlayerPed::GetWeaponRadiusOnScreen(CPlayerPed *this)

{
  float fVar1;
  
  fVar1 = GetWeaponRadiusOnScreen(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319a2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6c4528, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319a20 | — |
| stmt_0 | StmtNode | call | 0x319a2c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6c4528, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319a2c | (register, 0x5000, 4) = (ram, 0x6c4528, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x6c4528, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319a2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a20\n0x319a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319a20 | 0x319a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a20\n0x319a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319a20 | 0x319a2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c4528, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponRadiusOnScreen["GetWeaponRadiusOnScreen"]
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> GetWeaponRadiusOnScreen
    Render_caller["Render"]
    Render_caller --> GetWeaponRadiusOnScreen
    GetWeaponRadiusOnScreen_callee["GetWeaponRadiusOnScreen"]
    GetWeaponRadiusOnScreen -->|"call"| GetWeaponRadiusOnScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `Render` | `CWeaponEffects` | `0x808df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponRadiusOnScreen` | `CPlayerPed` | `0x6c4528` | `0x319a2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61c900` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809384` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPlayerPed::GetWeaponRadiusOnScreen | CPlayerPed | DATA | Yes | Yes |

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
