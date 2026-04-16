# Function: `FireOneInstantHitRound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c960` |
| **Signature** | `void FireOneInstantHitRound(CVector * pStartCoors, CVector * pEndCoors, Int32 Damage)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c960` .. `0x32c96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c960
 * Signature: void FireOneInstantHitRound(CVector * pStartCoors, CVector * pEndCoors, Int32 Damage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FireOneInstantHitRound @ 0x807c9c | (global)
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void FireOneInstantHitRound(CVector *pStartCoors,CVector *pEndCoors,Int32 Damage)

{
  FireOneInstantHitRound(pStartCoors,pEndCoors,Damage);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c96c` | **CALL** | `` | `(ram, 0x807c9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStartCoors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Damage | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pEndCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartCoors | CVector * | 1 |
| Damage | typedef Int32 sdword | 1 |
| pEndCoors | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c960 | — |
| stmt_0 | StmtNode | call | 0x32c96c | 0 |
| expr_1 | ExprNode | None (ram, 0x807c9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c96c | (ram, 0x807c9c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x807c9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c960\n0x32c96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c960 | 0x32c96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c960\n0x32c96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c960 | 0x32c96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartCoors | CVector * |
| parameter | Damage | typedef Int32 sdword |
| parameter | pEndCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807c9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireOneInstantHitRound["FireOneInstantHitRound"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> FireOneInstantHitRound
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FireOneInstantHitRound
    FireOneInstantHitRound_callee["FireOneInstantHitRound"]
    FireOneInstantHitRound -->|"call"| FireOneInstantHitRound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessControl` | `CHeli` | `0x793978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FireOneInstantHitRound` | `—` | `0x807c9c` | `0x32c96c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x794228` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528f20` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | FireOneInstantHitRound | — | DATA | Yes | Yes |
