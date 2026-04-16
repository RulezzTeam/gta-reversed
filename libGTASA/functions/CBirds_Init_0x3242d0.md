# Function: `Init`

> **Qualified Name:** `CBirds::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3242d0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3242d0` .. `0x3242df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3242d0
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x7c13b4 | CBirds
 */

void CBirds::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3242dc` | **CALL** | `` | `(ram, 0x7c13b4, 8)` | Direct function call |
| 1 | `0x3242dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3242d0 | — |
| stmt_0 | StmtNode | call | 0x3242dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7c13b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3242dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3242dc | (ram, 0x7c13b4, 8)() |  | (ram, 0x7c13b4, 8) | inferred |
| 1 | 0x3242dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242d0\n0x3242dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3242d0 | 0x3242dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242d0\n0x3242df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3242d0 | 0x3242df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c13b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init1_caller["Init1"]
    Init1_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CBirds` | `0x7c13b4` | `0x3242dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e494` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CBirds::Init | CBirds | DATA | Yes | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

