# Function: `UpdateRead`

> **Qualified Name:** `AndroidFile::UpdateRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b410` |
| **Signature** | `bool UpdateRead(AndroidFile * this, int numBytes)` |
| **Return Type** | `bool` |
| **Namespace** | `AndroidFile` |
| **Class** | `AndroidFile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b410` .. `0x31b41f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b410
 * Qualified namespace: AndroidFile
 * Class / struct (namespace): AndroidFile
 * Signature: bool UpdateRead(AndroidFile * this, int numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRead @ 0x436468 | AndroidFile
 * TYPE: AndroidFile * | AndroidFile
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool __thiscall AndroidFile::UpdateRead(AndroidFile *this,int numBytes)

{
  bool bVar1;
  
  bVar1 = UpdateRead(this,numBytes);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b41c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x436468, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31b41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b41c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| numBytes | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | AndroidFile * | 1 |
| numBytes | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b410 | — |
| stmt_0 | StmtNode | call | 0x31b41c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x436468, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b41c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b41c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b41c | (register, 0x4000, 1) = (ram, 0x436468, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x436468, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31b41c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b41c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b410\n0x31b41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b410 | 0x31b41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b410\n0x31b41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b410 | 0x31b41f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | AndroidFile * |
| parameter | numBytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x436468, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdateRead["UpdateRead"]
    AND_FileUpdate_caller["AND_FileUpdate"]
    AND_FileUpdate_caller --> UpdateRead
    UpdateRead_callee["UpdateRead"]
    UpdateRead -->|"call"| UpdateRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_FileUpdate` | `—` | `0x41b5b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRead` | `AndroidFile` | `0x436468` | `0x31b41c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b638` | AND_FileUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | AndroidFile::UpdateRead | AndroidFile | DATA | Yes | Yes |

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

