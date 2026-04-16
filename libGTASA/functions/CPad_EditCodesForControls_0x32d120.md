# Function: `EditCodesForControls`

> **Qualified Name:** `CPad::EditCodesForControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d120` |
| **Signature** | `RwInt32 * EditCodesForControls(RwInt32 * pRwKeyCode, Int32 MaxCodeLength)` |
| **Return Type** | `RwInt32 *` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d120` .. `0x32d12f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d120
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: RwInt32 * EditCodesForControls(RwInt32 * pRwKeyCode, Int32 MaxCodeLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EditCodesForControls @ 0x5e0240 | CPad
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

RwInt32 * CPad::EditCodesForControls(RwInt32 *pRwKeyCode,Int32 MaxCodeLength)

{
  RwInt32 *pRVar1;
  
  pRVar1 = EditCodesForControls(pRwKeyCode,MaxCodeLength);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d12c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5e0240, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32d12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pRwKeyCode | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MaxCodeLength | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRwKeyCode | RwInt32 * | 1 |
| MaxCodeLength | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwInt32 * | (register, 0x4000, 8) |
| pRwKeyCode | RwInt32 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d120 | — |
| stmt_0 | StmtNode | call | 0x32d12c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5e0240, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d12c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d12c | (register, 0x4000, 8) = (ram, 0x5e0240, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x5e0240, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32d12c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d120\n0x32d12c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d120 | 0x32d12c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d120\n0x32d12f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d120 | 0x32d12f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRwKeyCode | RwInt32 * |
| parameter | MaxCodeLength | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0240, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    EditCodesForControls["EditCodesForControls"]
    CheckRedefineControlInput_caller["CheckRedefineControlInput"]
    CheckRedefineControlInput_caller --> EditCodesForControls
    EditCodesForControls_callee["EditCodesForControls"]
    EditCodesForControls -->|"call"| EditCodesForControls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckRedefineControlInput` | `CMenuManager` | `0x61b8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EditCodesForControls` | `CPad` | `0x5e0240` | `0x32d12c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b93c` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPad::EditCodesForControls | CPad | DATA | Yes | Yes |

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

