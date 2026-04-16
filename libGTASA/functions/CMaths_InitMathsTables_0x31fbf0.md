# Function: `InitMathsTables`

> **Qualified Name:** `CMaths::InitMathsTables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fbf0` |
| **Signature** | `void InitMathsTables(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMaths` |
| **Class** | `CMaths` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fbf0` .. `0x31fbff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fbf0
 * Qualified namespace: CMaths
 * Class / struct (namespace): CMaths
 * Signature: void InitMathsTables(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitMathsTables @ 0x637104 | CMaths
 */

void CMaths::InitMathsTables(void)

{
  InitMathsTables();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fbfc` | **CALL** | `` | `(ram, 0x637104, 8)` | Direct function call |
| 1 | `0x31fbfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fbf0 | — |
| stmt_0 | StmtNode | call | 0x31fbfc | 0 |
| expr_1 | ExprNode | None (ram, 0x637104, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fbfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fbfc | (ram, 0x637104, 8)() |  | (ram, 0x637104, 8) | inferred |
| 1 | 0x31fbfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fbf0\n0x31fbfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fbf0 | 0x31fbfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fbf0\n0x31fbff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fbf0 | 0x31fbff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637104, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitMathsTables["InitMathsTables"]
    Init1_caller["Init1"]
    Init1_caller --> InitMathsTables
    InitMathsTables_callee["InitMathsTables"]
    InitMathsTables -->|"call"| InitMathsTables_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitMathsTables` | `CMaths` | `0x637104` | `0x31fbfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e3a4` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CMaths::InitMathsTables | CMaths | DATA | Yes | Yes |

## Class Context: `CMaths`

```mermaid
classDiagram
    class CMaths {
        undefined ?
        InitMathsTables()
        InitMathsTables()
    }
    note "No inheritance relations found"
```

