# Function: `~ZIPFile`

> **Qualified Name:** `ZIPFile::~ZIPFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326c70` |
| **Signature** | `void ~ZIPFile(ZIPFile * this)` |
| **Return Type** | `void` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326c70` .. `0x326c7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326c70
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: void ~ZIPFile(ZIPFile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~ZIPFile @ 0x4261b8 | ZIPFile
 * TYPE: ZIPFile * | ZIPFile
 */

void __thiscall ZIPFile::~ZIPFile(ZIPFile *this)

{
  ~ZIPFile(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326c7c` | **CALL** | `` | `(ram, 0x4261b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | ZIPFile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326c70 | — |
| stmt_0 | StmtNode | call | 0x326c7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4261b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326c7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326c7c | (ram, 0x4261b8, 8)((register, 0x4000, 8)) |  | (ram, 0x4261b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326c7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c70\n0x326c7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326c70 | 0x326c7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c70\n0x326c7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326c70 | 0x326c7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ZIPFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4261b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ZIPFile["~ZIPFile"]
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> _ZIPFile
    _ZIPFile_callee["~ZIPFile"]
    _ZIPFile -->|"call"| _ZIPFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~ZIPFile` | `ZIPFile` | `0x4261b8` | `0x326c7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437b08` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | ZIPFile::~ZIPFile | ZIPFile | DATA | Yes | Yes |

## Class Context: `ZIPFile`

```mermaid
classDiagram
    class ZIPFile {
        _func_int * * _vptr$ZIPFile
        OSArray<ZIPFile::ZipEntry> entries
        char[260] filename
        char * pooledName
        ReadExisting()
        Find()
        ~ZIPFile()
        OpenFromStorage()
        FindFromStorage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924bd0`
