# Function: `InitTrains`

> **Qualified Name:** `CTrain::InitTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31beb0` |
| **Signature** | `void InitTrains(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31beb0` .. `0x31bebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31beb0
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void InitTrains(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitTrains @ 0x7a0598 | CTrain
 */

void CTrain::InitTrains(void)

{
  InitTrains();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bebc` | **CALL** | `` | `(ram, 0x7a0598, 8)` | Direct function call |
| 1 | `0x31bebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31beb0 | — |
| stmt_0 | StmtNode | call | 0x31bebc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a0598, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bebc | (ram, 0x7a0598, 8)() |  | (ram, 0x7a0598, 8) | inferred |
| 1 | 0x31bebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31beb0\n0x31bebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31beb0 | 0x31bebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31beb0\n0x31bebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31beb0 | 0x31bebf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a0598, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitTrains["InitTrains"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> InitTrains
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> InitTrains
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> InitTrains
    InitTrains_callee["InitTrains"]
    InitTrains -->|"call"| InitTrains_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitTrains` | `CTrain` | `0x7a0598` | `0x31bebc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5ebc` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d61e0` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652200` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTrain::InitTrains | CTrain | DATA | Yes | Yes |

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
