# Function: `UpdateStaticShadows`

> **Qualified Name:** `CShadows::UpdateStaticShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327670` |
| **Signature** | `void UpdateStaticShadows(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327670` .. `0x32767f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327670
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void UpdateStaticShadows(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStaticShadows @ 0x7e1af8 | CShadows
 */

void CShadows::UpdateStaticShadows(void)

{
  UpdateStaticShadows();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32767c` | **CALL** | `` | `(ram, 0x7e1af8, 8)` | Direct function call |
| 1 | `0x32767c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327670 | — |
| stmt_0 | StmtNode | call | 0x32767c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e1af8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32767c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32767c | (ram, 0x7e1af8, 8)() |  | (ram, 0x7e1af8, 8) | inferred |
| 1 | 0x32767c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327670\n0x32767c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327670 | 0x32767c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327670\n0x32767f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327670 | 0x32767f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e1af8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStaticShadows["UpdateStaticShadows"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> UpdateStaticShadows
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> UpdateStaticShadows
    UpdateStaticShadows_callee["UpdateStaticShadows"]
    UpdateStaticShadows -->|"call"| UpdateStaticShadows_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStaticShadows` | `CShadows` | `0x7e1af8` | `0x32767c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d84a0` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d878c` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CShadows::UpdateStaticShadows | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

