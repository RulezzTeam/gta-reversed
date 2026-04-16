# Function: `Update`

> **Qualified Name:** `CPopCycle::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31faa0` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31faa0` .. `0x31faaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31faa0
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x6c9c1c | CPopCycle
 */

void CPopCycle::Update(void)

{
  Update();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31faac` | **CALL** | `` | `(ram, 0x6c9c1c, 8)` | Direct function call |
| 1 | `0x31faac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31faa0 | — |
| stmt_0 | StmtNode | call | 0x31faac | 0 |
| expr_1 | ExprNode | None (ram, 0x6c9c1c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31faac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31faac | (ram, 0x6c9c1c, 8)() |  | (ram, 0x6c9c1c, 8) | inferred |
| 1 | 0x31faac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31faa0\n0x31faac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31faa0 | 0x31faac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31faa0\n0x31faaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31faa0 | 0x31faaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c9c1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> Update
    Process_caller["Process"]
    Process_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CPopCycle` | `0x6c9c1c` | `0x31faac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d65fc` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d41fc` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPopCycle::Update | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

