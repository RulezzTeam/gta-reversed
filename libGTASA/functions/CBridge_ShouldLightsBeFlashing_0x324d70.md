# Function: `ShouldLightsBeFlashing`

> **Qualified Name:** `CBridge::ShouldLightsBeFlashing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324d70` |
| **Signature** | `bool ShouldLightsBeFlashing(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CBridge` |
| **Class** | `CBridge` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324d70` .. `0x324d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324d70
 * Qualified namespace: CBridge
 * Class / struct (namespace): CBridge
 * Signature: bool ShouldLightsBeFlashing(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldLightsBeFlashing @ 0x4a6bb0 | CBridge
 * TYPE: bool | bool
 */

bool CBridge::ShouldLightsBeFlashing(void)

{
  bool bVar1;
  
  bVar1 = ShouldLightsBeFlashing();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324d7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a6bb0, 8)` | Direct function call |
| 1 | `0x324d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324d70 | — |
| stmt_0 | StmtNode | call | 0x324d7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a6bb0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324d7c | (register, 0x4000, 1) = (ram, 0x4a6bb0, 8)() | (register, 0x4000, 1) | (ram, 0x4a6bb0, 8) | inferred |
| 1 | 0x324d7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d70\n0x324d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324d70 | 0x324d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d70\n0x324d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324d70 | 0x324d7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a6bb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldLightsBeFlashing["ShouldLightsBeFlashing"]
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> ShouldLightsBeFlashing
    ShouldLightsBeFlashing_callee["ShouldLightsBeFlashing"]
    ShouldLightsBeFlashing -->|"call"| ShouldLightsBeFlashing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldLightsBeFlashing` | `CBridge` | `0x4a6bb0` | `0x324d7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c7fdc` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CBridge::ShouldLightsBeFlashing | CBridge | DATA | Yes | Yes |

## Class Context: `CBridge`

```mermaid
classDiagram
    class CBridge {
        undefined ?
        Update()
        ThisIsABridgeObjectMovingUp()
        ShouldLightsBeFlashing()
        Init()
        Init()
    }
    note "No inheritance relations found"
```

