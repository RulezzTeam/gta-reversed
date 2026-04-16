# Function: `TriggerMessage`

> **Qualified Name:** `CGarages::TriggerMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bea0` |
| **Signature** | `void TriggerMessage(char * pMessageID, Int16 NumberInString, UInt16 Duration, Int16 NumberInString2)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bea0` .. `0x32beaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bea0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void TriggerMessage(char * pMessageID, Int16 NumberInString, UInt16 Duration, Int16 NumberInString2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TriggerMessage @ 0x4d795c | CGarages
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: char * | char
 */

void CGarages::TriggerMessage
               (char *pMessageID,Int16 NumberInString,UInt16 Duration,Int16 NumberInString2)

{
  TriggerMessage(pMessageID,NumberInString,Duration,NumberInString2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32beac` | **CALL** | `` | `(ram, 0x4d795c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32beac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumberInString2 | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| Duration | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| NumberInString | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pMessageID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumberInString2 | typedef Int16 sword | 1 |
| Duration | typedef UInt16 word | 1 |
| NumberInString | typedef Int16 sword | 1 |
| pMessageID | char * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bea0 | — |
| stmt_0 | StmtNode | call | 0x32beac | 0 |
| expr_1 | ExprNode | None (ram, 0x4d795c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32beac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32beac | (ram, 0x4d795c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) |  | (ram, 0x4d795c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32beac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bea0\n0x32beac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bea0 | 0x32beac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bea0\n0x32beaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bea0 | 0x32beaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumberInString2 | typedef Int16 sword |
| parameter | Duration | typedef UInt16 word |
| parameter | NumberInString | typedef Int16 sword |
| parameter | pMessageID | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d795c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerMessage["TriggerMessage"]
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> TriggerMessage
    PickedUpOyster_caller["PickedUpOyster"]
    PickedUpOyster_caller --> TriggerMessage
    PickedUpHorseShoe_caller["PickedUpHorseShoe"]
    PickedUpHorseShoe_caller --> TriggerMessage
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> TriggerMessage
    ActivateBomb_caller["ActivateBomb"]
    ActivateBomb_caller --> TriggerMessage
    SetAlpha_caller["SetAlpha"]
    SetAlpha_caller --> TriggerMessage
    TriggerMessage_callee["TriggerMessage"]
    TriggerMessage -->|"call"| TriggerMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PictureTaken` | `CPickups` | `0x4e93bc` |
| `PickedUpOyster` | `CPickups` | `0x4e9198` |
| `PickedUpHorseShoe` | `CPickups` | `0x4e9274` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ActivateBomb` | `CVehicle` | `0x7a94f8` |
| `SetAlpha` | `CTagManager` | `0x530dcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TriggerMessage` | `CGarages` | `0x4d795c` | `0x32beac` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e9214` | CPickups::PickedUpOyster | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e930c` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e95d8` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9634` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774edc` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9270` | CPickups::PickedUpOyster | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9368` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530f24` | CTagManager::SetAlpha | CTagManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9588` | CVehicle::ActivateBomb | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGarages::TriggerMessage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

