# Function: `Init`

> **Qualified Name:** `CScripted2dEffects::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fa00` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fa00` .. `0x32fa0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fa00
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x7c08a4 | CScripted2dEffects
 */

void CScripted2dEffects::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fa0c` | **CALL** | `` | `(ram, 0x7c08a4, 8)` | Direct function call |
| 1 | `0x32fa0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32fa00 | — |
| stmt_0 | StmtNode | call | 0x32fa0c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c08a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fa0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fa0c | (ram, 0x7c08a4, 8)() |  | (ram, 0x7c08a4, 8) | inferred |
| 1 | 0x32fa0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa00\n0x32fa0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fa00 | 0x32fa0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa00\n0x32fa0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fa00 | 0x32fa0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c08a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CScripted2dEffects` | `0x7c08a4` | `0x32fa0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3698` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CScripted2dEffects::Init | CScripted2dEffects | DATA | Yes | Yes |

## Class Context: `CScripted2dEffects`

```mermaid
classDiagram
    class CScripted2dEffects {
        undefined ?
        AddScripted2DEffect()
        GetEffectPairs()
        GetIndex()
        Init()
        Save()
    }
    note "No inheritance relations found"
```

