# Function: `UpdateTrains`

> **Qualified Name:** `CTrain::UpdateTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330bf0` |
| **Signature** | `void UpdateTrains(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330bf0` .. `0x330bff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330bf0
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void UpdateTrains(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTrains @ 0x7a0a14 | CTrain
 */

void CTrain::UpdateTrains(void)

{
  UpdateTrains();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330bfc` | **CALL** | `` | `(ram, 0x7a0a14, 8)` | Direct function call |
| 1 | `0x330bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330bf0 | — |
| stmt_0 | StmtNode | call | 0x330bfc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a0a14, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330bfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330bfc | (ram, 0x7a0a14, 8)() |  | (ram, 0x7a0a14, 8) | inferred |
| 1 | 0x330bfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330bf0\n0x330bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330bf0 | 0x330bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330bf0\n0x330bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330bf0 | 0x330bff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a0a14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTrains["UpdateTrains"]
    Process_caller["Process"]
    Process_caller --> UpdateTrains
    UpdateTrains_callee["UpdateTrains"]
    UpdateTrains -->|"call"| UpdateTrains_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTrains` | `CTrain` | `0x7a0a14` | `0x330bfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d63f4` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTrain::UpdateTrains | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
