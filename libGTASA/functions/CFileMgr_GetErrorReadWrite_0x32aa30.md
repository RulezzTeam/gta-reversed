# Function: `GetErrorReadWrite`

> **Qualified Name:** `CFileMgr::GetErrorReadWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aa30` |
| **Signature** | `int GetErrorReadWrite(u_native FileHandle)` |
| **Return Type** | `int` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aa30` .. `0x32aa3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aa30
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: int GetErrorReadWrite(u_native FileHandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetErrorReadWrite @ 0x5d2f78 | CFileMgr
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

int CFileMgr::GetErrorReadWrite(u_native FileHandle)

{
  int iVar1;
  
  iVar1 = GetErrorReadWrite(FileHandle);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aa3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d2f78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32aa3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32aa3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| FileHandle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FileHandle | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aa30 | — |
| stmt_0 | StmtNode | call | 0x32aa3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d2f78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32aa3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32aa3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aa3c | (register, 0x4000, 4) = (ram, 0x5d2f78, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5d2f78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32aa3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32aa3c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa30\n0x32aa3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aa30 | 0x32aa3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa30\n0x32aa3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aa30 | 0x32aa3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FileHandle | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2f78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetErrorReadWrite["GetErrorReadWrite"]
    SaveWorkBuffer_caller["SaveWorkBuffer"]
    SaveWorkBuffer_caller --> GetErrorReadWrite
    LoadWorkBuffer_caller["LoadWorkBuffer"]
    LoadWorkBuffer_caller --> GetErrorReadWrite
    GetErrorReadWrite_callee["GetErrorReadWrite"]
    GetErrorReadWrite -->|"call"| GetErrorReadWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` |
| `LoadWorkBuffer` | `CGenericGameStorage` | `0x675690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetErrorReadWrite` | `CFileMgr` | `0x5d2f78` | `0x32aa3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674974` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675750` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFileMgr::GetErrorReadWrite | CFileMgr | DATA | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

