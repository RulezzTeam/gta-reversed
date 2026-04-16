# Function: `FindPlayerSlotWithPedPointer`

> **Qualified Name:** `CWorld::FindPlayerSlotWithPedPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ee70` |
| **Signature** | `Int32 FindPlayerSlotWithPedPointer(void * pPlayersPed)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ee70` .. `0x31ee7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ee70
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: Int32 FindPlayerSlotWithPedPointer(void * pPlayersPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerSlotWithPedPointer @ 0x611d28 | CWorld
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: void * | void
 */

Int32 CWorld::FindPlayerSlotWithPedPointer(void *pPlayersPed)

{
  Int32 IVar1;
  
  IVar1 = FindPlayerSlotWithPedPointer(pPlayersPed);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ee7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x611d28, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ee7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ee7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pPlayersPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayersPed | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ee70 | — |
| stmt_0 | StmtNode | call | 0x31ee7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x611d28, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ee7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ee7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ee7c | (register, 0x4000, 4) = (ram, 0x611d28, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x611d28, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ee7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ee7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee70\n0x31ee7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ee70 | 0x31ee7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee70\n0x31ee7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ee70 | 0x31ee7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayersPed | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611d28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerSlotWithPedPointer["FindPlayerSlotWithPedPointer"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FindPlayerSlotWithPedPointer
    Draw_caller["Draw"]
    Draw_caller --> FindPlayerSlotWithPedPointer
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> FindPlayerSlotWithPedPointer
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> FindPlayerSlotWithPedPointer
    FindPlayerSlotWithPedPointer_callee["FindPlayerSlotWithPedPointer"]
    FindPlayerSlotWithPedPointer -->|"call"| FindPlayerSlotWithPedPointer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerSlotWithPedPointer` | `CWorld` | `0x611d28` | `0x31ee7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d070` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2944` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5101cc` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513518` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWorld::FindPlayerSlotWithPedPointer | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

