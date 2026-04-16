# Function: `SetupAtomic`

> **Qualified Name:** `CTagManager::SetupAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32de00` |
| **Signature** | `void SetupAtomic(RpAtomic * pAtomic)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32de00` .. `0x32de0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32de00
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void SetupAtomic(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupAtomic @ 0x5312dc | CTagManager
 * TYPE: RpAtomic * | RpAtomic
 */

void CTagManager::SetupAtomic(RpAtomic *pAtomic)

{
  SetupAtomic(pAtomic);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32de0c` | **CALL** | `` | `(ram, 0x5312dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32de0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32de00 | — |
| stmt_0 | StmtNode | call | 0x32de0c | 0 |
| expr_1 | ExprNode | None (ram, 0x5312dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32de0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32de0c | (ram, 0x5312dc, 8)((register, 0x4000, 8)) |  | (ram, 0x5312dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32de0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de00\n0x32de0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32de00 | 0x32de0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de00\n0x32de0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32de00 | 0x32de0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5312dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupAtomic["SetupAtomic"]
    SetAtomic_caller["SetAtomic"]
    SetAtomic_caller --> SetupAtomic
    SetupAtomic_callee["SetupAtomic"]
    SetupAtomic -->|"call"| SetupAtomic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomic` | `CAtomicModelInfo` | `0x55aa6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupAtomic` | `CTagManager` | `0x5312dc` | `0x32de0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ab58` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTagManager::SetupAtomic | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

