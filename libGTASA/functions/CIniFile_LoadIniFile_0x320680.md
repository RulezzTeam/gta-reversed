# Function: `LoadIniFile`

> **Qualified Name:** `CIniFile::LoadIniFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320680` |
| **Signature** | `void LoadIniFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CIniFile` |
| **Class** | `CIniFile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320680` .. `0x32068f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320680
 * Qualified namespace: CIniFile
 * Class / struct (namespace): CIniFile
 * Signature: void LoadIniFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadIniFile @ 0x5d70fc | CIniFile
 */

void CIniFile::LoadIniFile(void)

{
  LoadIniFile();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32068c` | **CALL** | `` | `(ram, 0x5d70fc, 8)` | Direct function call |
| 1 | `0x32068c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320680 | — |
| stmt_0 | StmtNode | call | 0x32068c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d70fc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32068c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32068c | (ram, 0x5d70fc, 8)() |  | (ram, 0x5d70fc, 8) | inferred |
| 1 | 0x32068c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320680\n0x32068c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320680 | 0x32068c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320680\n0x32068f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320680 | 0x32068f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d70fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadIniFile["LoadIniFile"]
    Init1_caller["Init1"]
    Init1_caller --> LoadIniFile
    LoadIniFile_callee["LoadIniFile"]
    LoadIniFile -->|"call"| LoadIniFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadIniFile` | `CIniFile` | `0x5d70fc` | `0x32068c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e3c0` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CIniFile::LoadIniFile | CIniFile | DATA | Yes | Yes |

## Class Context: `CIniFile`

```mermaid
classDiagram
    class CIniFile {
        undefined ?
        LoadIniFile()
        LoadIniFile()
    }
    note "No inheritance relations found"
```

