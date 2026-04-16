# Function: `SetRequest`

> **Qualified Name:** `CTaskComplexFacial::SetRequest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ef0` |
| **Signature** | `void SetRequest(CTaskComplexFacial * this, int32 type, int32 time, int32 type2, int32 time2)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ef0` .. `0x330eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ef0
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: void SetRequest(CTaskComplexFacial * this, int32 type, int32 time, int32 type2, int32 time2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRequest @ 0x75e554 | CTaskComplexFacial
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 */

void __thiscall
CTaskComplexFacial::SetRequest
          (CTaskComplexFacial *this,int32 type,int32 time,int32 type2,int32 time2)

{
  SetRequest(this,type,time,type2,time2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330efc` | **CALL** | `` | `(ram, 0x75e554, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x330efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| type2 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| time | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| time2 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |
| this | CTaskComplexFacial * | 1 |
| type2 | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| time2 | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330ef0 | — |
| stmt_0 | StmtNode | call | 0x330efc | 0 |
| expr_1 | ExprNode | None (ram, 0x75e554, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330efc | (ram, 0x75e554, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x75e554, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x330efc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ef0\n0x330efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ef0 | 0x330efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ef0\n0x330eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ef0 | 0x330eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |
| parameter | this | CTaskComplexFacial * |
| parameter | type2 | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | time2 | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e554, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRequest["SetRequest"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SetRequest
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> SetRequest
    SetEventResponseTask_caller["SetEventResponseTask"]
    SetEventResponseTask_caller --> SetRequest
    SetRequest_callee["SetRequest"]
    SetRequest -->|"call"| SetRequest_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `PlayLoadedSound` | `CAEPedSpeechAudioEntity` | `0x578e2c` |
| `SetEventResponseTask` | `CEventHandler` | `0x5506ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRequest` | `CTaskComplexFacial` | `0x75e554` | `0x330efc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578f38` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55080c` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508238` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexFacial::SetRequest | CTaskComplexFacial | DATA | Yes | Yes |

## Class Context: `CTaskComplexFacial`

```mermaid
classDiagram
    class CTaskComplexFacial {
        CTaskComplex super_CTaskComplex
        bool8 m_chews
        bool8 m_talkingLastFrame
        bool8 m_stopAll
        int32 m_request
        CTaskComplexFacial()
        StopAll()
        SetRequest()
        CTaskComplexFacial()
        virtual ~CTaskComplexFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b088`
