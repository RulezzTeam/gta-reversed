# Function: `GetPlayStatus`

> **Qualified Name:** `FxSystem_c::GetPlayStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321b50` |
| **Signature** | `int32 GetPlayStatus(FxSystem_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321b50` .. `0x321b5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321b50
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: int32 GetPlayStatus(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlayStatus @ 0x5402bc | FxSystem_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FxSystem_c * | FxSystem_c
 */

int32 __thiscall FxSystem_c::GetPlayStatus(FxSystem_c *this)

{
  int32 iVar1;
  
  iVar1 = GetPlayStatus(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321b5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5402bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321b5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321b50 | — |
| stmt_0 | StmtNode | call | 0x321b5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5402bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321b5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321b5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321b5c | (register, 0x4000, 4) = (ram, 0x5402bc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5402bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321b5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321b5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b50\n0x321b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321b50 | 0x321b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b50\n0x321b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321b50 | 0x321b5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5402bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlayStatus["GetPlayStatus"]
    PreRender_caller["PreRender"]
    PreRender_caller --> GetPlayStatus
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> GetPlayStatus
    DoNitroEffect_caller["DoNitroEffect"]
    DoNitroEffect_caller --> GetPlayStatus
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> GetPlayStatus
    GetPlayStatus_callee["GetPlayStatus"]
    GetPlayStatus -->|"call"| GetPlayStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` |
| `UpdateParameters` | `CAEFireAudioEntity` | `0x570ecc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlayStatus` | `FxSystem_c` | `0x5402bc` | `0x321b5c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6af648` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af698` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f0c8` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f0e8` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f1a4` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f200` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d484` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570fa0` | CAEFireAudioEntity::UpdateParameters | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570fd8` | CAEFireAudioEntity::UpdateParameters | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | FxSystem_c::GetPlayStatus | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

