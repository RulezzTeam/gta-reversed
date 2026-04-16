# Function: `InitPlaneGenerationAndRemoval`

> **Qualified Name:** `CPlane::InitPlaneGenerationAndRemoval`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323b20` |
| **Signature** | `void InitPlaneGenerationAndRemoval(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323b20` .. `0x323b2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323b20
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void InitPlaneGenerationAndRemoval(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitPlaneGenerationAndRemoval @ 0x79d4b0 | CPlane
 */

void CPlane::InitPlaneGenerationAndRemoval(void)

{
  InitPlaneGenerationAndRemoval();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323b2c` | **CALL** | `` | `(ram, 0x79d4b0, 8)` | Direct function call |
| 1 | `0x323b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323b20 | — |
| stmt_0 | StmtNode | call | 0x323b2c | 0 |
| expr_1 | ExprNode | None (ram, 0x79d4b0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323b2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323b2c | (ram, 0x79d4b0, 8)() |  | (ram, 0x79d4b0, 8) | inferred |
| 1 | 0x323b2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b20\n0x323b2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323b20 | 0x323b2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b20\n0x323b2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323b20 | 0x323b2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79d4b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPlaneGenerationAndRemoval["InitPlaneGenerationAndRemoval"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> InitPlaneGenerationAndRemoval
    InitPlaneGenerationAndRemoval_callee["InitPlaneGenerationAndRemoval"]
    InitPlaneGenerationAndRemoval -->|"call"| InitPlaneGenerationAndRemoval_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitPlaneGenerationAndRemoval` | `CPlane` | `0x79d4b0` | `0x323b2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6194` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPlane::InitPlaneGenerationAndRemoval | CPlane | DATA | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
