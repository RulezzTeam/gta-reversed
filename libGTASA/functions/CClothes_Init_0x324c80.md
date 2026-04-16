# Function: `Init`

> **Qualified Name:** `CClothes::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324c80` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324c80` .. `0x324c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324c80
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x6412e4 | CClothes
 */

void CClothes::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324c8c` | **CALL** | `` | `(ram, 0x6412e4, 8)` | Direct function call |
| 1 | `0x324c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324c80 | — |
| stmt_0 | StmtNode | call | 0x324c8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6412e4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324c8c | (ram, 0x6412e4, 8)() |  | (ram, 0x6412e4, 8) | inferred |
| 1 | 0x324c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c80\n0x324c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324c80 | 0x324c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c80\n0x324c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324c80 | 0x324c8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6412e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init2_caller["Init2"]
    Init2_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CClothes` | `0x6412e4` | `0x324c8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f5cc` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CClothes::Init | CClothes | DATA | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

