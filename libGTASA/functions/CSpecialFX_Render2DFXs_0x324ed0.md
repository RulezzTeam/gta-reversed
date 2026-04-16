# Function: `Render2DFXs`

> **Qualified Name:** `CSpecialFX::Render2DFXs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324ed0` |
| **Signature** | `void Render2DFXs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324ed0` .. `0x324edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324ed0
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void Render2DFXs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render2DFXs @ 0x7e5a78 | CSpecialFX
 */

void CSpecialFX::Render2DFXs(void)

{
  Render2DFXs();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324edc` | **CALL** | `` | `(ram, 0x7e5a78, 8)` | Direct function call |
| 1 | `0x324edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324ed0 | — |
| stmt_0 | StmtNode | call | 0x324edc | 0 |
| expr_1 | ExprNode | None (ram, 0x7e5a78, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324edc | (ram, 0x7e5a78, 8)() |  | (ram, 0x7e5a78, 8) | inferred |
| 1 | 0x324edc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ed0\n0x324edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324ed0 | 0x324edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ed0\n0x324edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324ed0 | 0x324edf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e5a78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render2DFXs["Render2DFXs"]
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> Render2DFXs
    Render2DFXs_callee["Render2DFXs"]
    Render2DFXs -->|"call"| Render2DFXs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render2dStuff` | `—` | `0x5d8994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` | `0x324edc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8a40` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CSpecialFX::Render2DFXs | CSpecialFX | DATA | Yes | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

