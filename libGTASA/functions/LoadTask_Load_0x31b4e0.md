# Function: `Load`

> **Qualified Name:** `LoadTask::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b4e0` |
| **Signature** | `void Load(LoadTask * this)` |
| **Return Type** | `void` |
| **Namespace** | `LoadTask` |
| **Class** | `LoadTask` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b4e0` .. `0x31b4ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b4e0
 * Qualified namespace: LoadTask
 * Class / struct (namespace): LoadTask
 * Signature: void Load(LoadTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x4388e0 | LoadTask
 * TYPE: LoadTask * | LoadTask
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */

void __thiscall LoadTask::Load(LoadTask *this)

{
  Load(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b4ec` | **CALL** | `` | `(ram, 0x4388e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | LoadTask * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b4e0 | — |
| stmt_0 | StmtNode | call | 0x31b4ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4388e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b4ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b4ec | (ram, 0x4388e0, 8)((register, 0x4000, 8)) |  | (ram, 0x4388e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b4ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b4e0\n0x31b4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b4e0 | 0x31b4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b4e0\n0x31b4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b4e0 | 0x31b4ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | LoadTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4388e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    BankLoadingThread_caller["BankLoadingThread"]
    BankLoadingThread_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BankLoadingThread` | `—` | `0x4377d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `LoadTask` | `0x4388e0` | `0x31b4ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43788c` | BankLoadingThread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | LoadTask::Load | LoadTask | DATA | Yes | Yes |

## Class Context: `LoadTask`

```mermaid
classDiagram
    class LoadTask {
        OSArray<SoundData> result
        ZIPFile * fromZIP
        int bankId
        int soundId
        int intoSlotId
        Load()
        TryLoadSound()
        Load()
        TryLoadSound()
    }
    note "No inheritance relations found"
```

