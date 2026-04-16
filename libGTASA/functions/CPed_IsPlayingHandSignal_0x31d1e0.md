# Function: `IsPlayingHandSignal`

> **Qualified Name:** `CPed::IsPlayingHandSignal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d1e0` |
| **Signature** | `bool8 IsPlayingHandSignal(CPed * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d1e0` .. `0x31d1ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d1e0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool8 IsPlayingHandSignal(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayingHandSignal @ 0x69f2f0 | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall CPed::IsPlayingHandSignal(CPed *this)

{
  bool8 bVar1;
  
  bVar1 = IsPlayingHandSignal(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d1ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69f2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d1ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31d1ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d1e0 | — |
| stmt_0 | StmtNode | call | 0x31d1ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x69f2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d1ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d1ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d1ec | (register, 0x4000, 1) = (ram, 0x69f2f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x69f2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d1ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31d1ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1e0\n0x31d1ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d1e0 | 0x31d1ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1e0\n0x31d1ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d1e0 | 0x31d1ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayingHandSignal["IsPlayingHandSignal"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayingHandSignal
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayingHandSignal
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayingHandSignal
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayingHandSignal
    IsPlayingHandSignal_callee["IsPlayingHandSignal"]
    IsPlayingHandSignal -->|"call"| IsPlayingHandSignal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayingHandSignal` | `CPed` | `0x69f2f0` | `0x31d1ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x728e80` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ac74` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cfd4` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d6e8` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPed::IsPlayingHandSignal | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
