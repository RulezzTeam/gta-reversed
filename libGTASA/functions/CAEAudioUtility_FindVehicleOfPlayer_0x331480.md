# Function: `FindVehicleOfPlayer`

> **Qualified Name:** `CAEAudioUtility::FindVehicleOfPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331480` |
| **Signature** | `CVehicle * FindVehicleOfPlayer(void)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331480` .. `0x33148f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331480
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: CVehicle * FindVehicleOfPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindVehicleOfPlayer @ 0x56de00 | CAEAudioUtility
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVehicle * CAEAudioUtility::FindVehicleOfPlayer(void)

{
  CVehicle *pCVar1;
  
  pCVar1 = FindVehicleOfPlayer();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33148c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56de00, 8)` | Direct function call |
| 1 | `0x33148c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331480 | — |
| stmt_0 | StmtNode | call | 0x33148c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56de00, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33148c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33148c | (register, 0x4000, 8) = (ram, 0x56de00, 8)() | (register, 0x4000, 8) | (ram, 0x56de00, 8) | inferred |
| 1 | 0x33148c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331480\n0x33148c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331480 | 0x33148c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331480\n0x33148f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331480 | 0x33148f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56de00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindVehicleOfPlayer["FindVehicleOfPlayer"]
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> FindVehicleOfPlayer
    Service_caller["Service"]
    Service_caller --> FindVehicleOfPlayer
    AddScriptSayEvent_caller["AddScriptSayEvent"]
    AddScriptSayEvent_caller --> FindVehicleOfPlayer
    FindVehicleOfPlayer_callee["FindVehicleOfPlayer"]
    FindVehicleOfPlayer -->|"call"| FindVehicleOfPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |
| `AddScriptSayEvent` | `CAEPedSpeechAudioEntity` | `0x576af8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindVehicleOfPlayer` | `CAEAudioUtility` | `0x56de00` | `0x33148c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x575cb8` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576d54` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589c8c` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEAudioUtility::FindVehicleOfPlayer | CAEAudioUtility | DATA | Yes | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

