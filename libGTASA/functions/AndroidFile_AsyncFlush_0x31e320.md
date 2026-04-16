# Function: `AsyncFlush`

> **Qualified Name:** `AndroidFile::AsyncFlush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e320` |
| **Signature** | `OSFileError AsyncFlush(AndroidFile * this)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `AndroidFile` |
| **Class** | `AndroidFile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e320` .. `0x31e32f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e320
 * Qualified namespace: AndroidFile
 * Class / struct (namespace): AndroidFile
 * Signature: OSFileError AsyncFlush(AndroidFile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsyncFlush @ 0x4365dc | AndroidFile
 * TYPE: OSFileError | OSFileError
 * TYPE: AndroidFile * | AndroidFile
 */

OSFileError __thiscall AndroidFile::AsyncFlush(AndroidFile *this)

{
  OSFileError OVar1;
  
  OVar1 = AsyncFlush(this);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e32c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4365dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e32c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e32c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | AndroidFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e320 | — |
| stmt_0 | StmtNode | call | 0x31e32c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4365dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e32c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e32c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e32c | (register, 0x4000, 4) = (ram, 0x4365dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x4365dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e32c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e32c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e320\n0x31e32c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e320 | 0x31e32c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e320\n0x31e32f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e320 | 0x31e32f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | AndroidFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4365dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AsyncFlush["AsyncFlush"]
    OS_FileClose_caller["OS_FileClose"]
    OS_FileClose_caller --> AsyncFlush
    OS_FileSize_caller["OS_FileSize"]
    OS_FileSize_caller --> AsyncFlush
    OS_FileFlush_caller["OS_FileFlush"]
    OS_FileFlush_caller --> AsyncFlush
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> AsyncFlush
    OS_FileSetPosition_caller["OS_FileSetPosition"]
    OS_FileSetPosition_caller --> AsyncFlush
    OS_FileRead_caller["OS_FileRead"]
    OS_FileRead_caller --> AsyncFlush
    AsyncFlush_callee["AsyncFlush"]
    AsyncFlush -->|"call"| AsyncFlush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileClose` | `—` | `0x41c04c` |
| `OS_FileSize` | `—` | `0x41c680` |
| `OS_FileFlush` | `—` | `0x41c8f8` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `OS_FileSetPosition` | `—` | `0x41bf34` |
| `OS_FileRead` | `—` | `0x41c190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x4365dc` | `0x31e32c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41bb74` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bf80` | OS_FileSetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c06c` | OS_FileClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c0d0` | OS_FileClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c1cc` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c6c8` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c900` | OS_FileFlush | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | AndroidFile::AsyncFlush | AndroidFile | DATA | Yes | Yes |

## Class Context: `AndroidFile`

```mermaid
classDiagram
    class AndroidFile {
        NvFile * readFileHandle
        FILE * writeFileHandle
        bool fileAsync
        bool justCreated
        char * readBuffer
        UpdateRead()
        AsyncFlush()
        UpdateRead()
        AsyncFlush()
    }
    note "No inheritance relations found"
```

