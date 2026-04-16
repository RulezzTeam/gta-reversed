# Function: `Load`

> **Qualified Name:** `CGarages::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d0d0` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d0d0` .. `0x32d0df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d0d0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x67d1e8 | CGarages
 * TYPE: bool | bool
 */

bool CGarages::Load(void)

{
  bool bVar1;
  
  bVar1 = Load();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d0dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x67d1e8, 8)` | Direct function call |
| 1 | `0x32d0dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d0d0 | — |
| stmt_0 | StmtNode | call | 0x32d0dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x67d1e8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d0dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d0dc | (register, 0x4000, 1) = (ram, 0x67d1e8, 8)() | (register, 0x4000, 1) | (ram, 0x67d1e8, 8) | inferred |
| 1 | 0x32d0dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d0d0\n0x32d0dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d0d0 | 0x32d0dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d0d0\n0x32d0df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d0d0 | 0x32d0df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67d1e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `CGarages` | `0x67d1e8` | `0x32d0dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674c48` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGarages::Load | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

