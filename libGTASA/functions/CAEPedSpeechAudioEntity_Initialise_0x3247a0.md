# Function: `Initialise`

> **Qualified Name:** `CAEPedSpeechAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3247a0` |
| **Signature** | `void Initialise(CAEPedSpeechAudioEntity * this, CEntity * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3247a0` .. `0x3247af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3247a0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void Initialise(CAEPedSpeechAudioEntity * this, CEntity * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x5785f8 | CAEPedSpeechAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

void __thiscall CAEPedSpeechAudioEntity::Initialise(CAEPedSpeechAudioEntity *this,CEntity *pPed)

{
  Initialise(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3247ac` | **CALL** | `` | `(ram, 0x5785f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3247ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CEntity * | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3247a0 | — |
| stmt_0 | StmtNode | call | 0x3247ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5785f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3247ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3247ac | (ram, 0x5785f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5785f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3247ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3247a0\n0x3247ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3247a0 | 0x3247ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3247a0\n0x3247af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3247a0 | 0x3247af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CEntity * |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5785f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    CCivilianPed_caller["CCivilianPed"]
    CCivilianPed_caller --> Initialise
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> Initialise
    CCopPed_caller["CCopPed"]
    CCopPed_caller --> Initialise
    CEmergencyPed_caller["CEmergencyPed"]
    CEmergencyPed_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CCivilianPed` | `CCivilianPed` | `0x693f54` |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |
| `CCopPed` | `CCopPed` | `0x694024` |
| `CEmergencyPed` | `CEmergencyPed` | `0x694974` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x5785f8` | `0x3247ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x694178` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0d2c` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693f98` | CCivilianPed::CCivilianPed | CCivilianPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6949b8` | CEmergencyPed::CEmergencyPed | CEmergencyPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
