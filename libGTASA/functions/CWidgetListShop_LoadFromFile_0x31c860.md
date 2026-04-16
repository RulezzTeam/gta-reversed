# Function: `LoadFromFile`

> **Qualified Name:** `CWidgetListShop::LoadFromFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c860` |
| **Signature** | `void LoadFromFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c860` .. `0x31c86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c860
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void LoadFromFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadFromFile @ 0x47b854 | CWidgetListShop
 */

void CWidgetListShop::LoadFromFile(void)

{
  LoadFromFile();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c86c` | **CALL** | `` | `(ram, 0x47b854, 8)` | Direct function call |
| 1 | `0x31c86c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31c860 | — |
| stmt_0 | StmtNode | call | 0x31c86c | 0 |
| expr_1 | ExprNode | None (ram, 0x47b854, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c86c | (ram, 0x47b854, 8)() |  | (ram, 0x47b854, 8) | inferred |
| 1 | 0x31c86c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c860\n0x31c86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c860 | 0x31c86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c860\n0x31c86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c860 | 0x31c86f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47b854, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFromFile["LoadFromFile"]
    DebugReload_caller["DebugReload"]
    DebugReload_caller --> LoadFromFile
    InitialiseEssentialsAfterRW_caller["InitialiseEssentialsAfterRW"]
    InitialiseEssentialsAfterRW_caller --> LoadFromFile
    LoadFromFile_callee["LoadFromFile"]
    LoadFromFile -->|"call"| LoadFromFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DebugReload` | `CTouchInterface` | `0x471b38` |
| `InitialiseEssentialsAfterRW` | `CGame` | `0x65c2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` | `0x31c86c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x471b40` | CTouchInterface::DebugReload | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c2fc` | CGame::InitialiseEssentialsAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWidgetListShop::LoadFromFile | CWidgetListShop | DATA | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
