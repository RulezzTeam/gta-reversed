# Function: `DuckJustDown`

> **Qualified Name:** `CPad::DuckJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3267b0` |
| **Signature** | `bool DuckJustDown(CPad * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3267b0` .. `0x3267bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3267b0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool DuckJustDown(CPad * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DuckJustDown @ 0x5decb4 | CPad
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPad::DuckJustDown(CPad *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = DuckJustDown(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3267bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5decb4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3267bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3267bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3267b0 | — |
| stmt_0 | StmtNode | call | 0x3267bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5decb4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3267bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3267bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3267bc | (register, 0x4000, 1) = (ram, 0x5decb4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x5decb4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3267bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3267bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3267b0\n0x3267bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3267b0 | 0x3267bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3267b0\n0x3267bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3267b0 | 0x3267bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5decb4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DuckJustDown["DuckJustDown"]
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> DuckJustDown
    PlayerControlZeldaWeapon_caller["PlayerControlZeldaWeapon"]
    PlayerControlZeldaWeapon_caller --> DuckJustDown
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> DuckJustDown
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> DuckJustDown
    DuckJustDown_callee["DuckJustDown"]
    DuckJustDown -->|"call"| DuckJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DuckJustDown` | `CPad` | `0x5decb4` | `0x3267bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x755240` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755540` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755624` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755b88` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPad::DuckJustDown | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

