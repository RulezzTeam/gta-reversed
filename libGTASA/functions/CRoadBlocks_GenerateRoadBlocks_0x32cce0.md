# Function: `GenerateRoadBlocks`

> **Qualified Name:** `CRoadBlocks::GenerateRoadBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cce0` |
| **Signature** | `void GenerateRoadBlocks(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cce0` .. `0x32ccef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cce0
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void GenerateRoadBlocks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateRoadBlocks @ 0x4ed464 | CRoadBlocks
 */

void CRoadBlocks::GenerateRoadBlocks(void)

{
  GenerateRoadBlocks();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ccec` | **CALL** | `` | `(ram, 0x4ed464, 8)` | Direct function call |
| 1 | `0x32ccec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32cce0 | — |
| stmt_0 | StmtNode | call | 0x32ccec | 0 |
| expr_1 | ExprNode | None (ram, 0x4ed464, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ccec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ccec | (ram, 0x4ed464, 8)() |  | (ram, 0x4ed464, 8) | inferred |
| 1 | 0x32ccec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cce0\n0x32ccec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cce0 | 0x32ccec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cce0\n0x32ccef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cce0 | 0x32ccef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ed464, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateRoadBlocks["GenerateRoadBlocks"]
    Process_caller["Process"]
    Process_caller --> GenerateRoadBlocks
    GenerateRoadBlocks_callee["GenerateRoadBlocks"]
    GenerateRoadBlocks -->|"call"| GenerateRoadBlocks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` | `0x32ccec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6670` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

