# Function: `MeleeAttackJustDown`

> **Qualified Name:** `CPad::MeleeAttackJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3221c0` |
| **Signature** | `Int8 MeleeAttackJustDown(CPad * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3221c0` .. `0x3221cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3221c0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int8 MeleeAttackJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MeleeAttackJustDown @ 0x5ddf84 | CPad
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CPad * | CPad
 */

Int8 __thiscall CPad::MeleeAttackJustDown(CPad *this)

{
  Int8 IVar1;
  
  IVar1 = MeleeAttackJustDown(this);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3221cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ddf84, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3221cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3221cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3221c0 | — |
| stmt_0 | StmtNode | call | 0x3221cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5ddf84, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3221cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3221cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3221cc | (register, 0x4000, 1) = (ram, 0x5ddf84, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5ddf84, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3221cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3221cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3221c0\n0x3221cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3221c0 | 0x3221cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3221c0\n0x3221cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3221c0 | 0x3221cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ddf84, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MeleeAttackJustDown["MeleeAttackJustDown"]
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> MeleeAttackJustDown
    IsPlayerToQuitCarEnter_caller["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter_caller --> MeleeAttackJustDown
    MeleeAttackJustDown_callee["MeleeAttackJustDown"]
    MeleeAttackJustDown -->|"call"| MeleeAttackJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x7191f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` | `0x3221cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7193b4` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75371c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754038` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPad::MeleeAttackJustDown | CPad | DATA | Yes | Yes |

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

