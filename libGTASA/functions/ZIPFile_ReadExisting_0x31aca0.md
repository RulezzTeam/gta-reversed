# Function: `ReadExisting`

> **Qualified Name:** `ZIPFile::ReadExisting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aca0` |
| **Signature** | `void ReadExisting(ZIPFile * this, OSFile withHandle, int index, void * intoData, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aca0` .. `0x31acaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aca0
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: void ReadExisting(ZIPFile * this, OSFile withHandle, int index, void * intoData, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadExisting @ 0x426c1c | ZIPFile
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void __thiscall
ZIPFile::ReadExisting(ZIPFile *this,OSFile withHandle,int index,void *intoData,uint size)

{
  ReadExisting(this,withHandle,index,intoData,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31acac` | **CALL** | `` | `(ram, 0x426c1c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31acac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| withHandle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| intoData | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ZIPFile * | 1 |
| withHandle | typedef OSFile void * | 1 |
| index | int | 1 |
| intoData | void * | 1 |
| size | uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aca0 | — |
| stmt_0 | StmtNode | call | 0x31acac | 0 |
| expr_1 | ExprNode | None (ram, 0x426c1c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31acac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31acac | (ram, 0x426c1c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4)) |  | (ram, 0x426c1c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31acac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aca0\n0x31acac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aca0 | 0x31acac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aca0\n0x31acaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aca0 | 0x31acaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ZIPFile * |
| parameter | withHandle | typedef OSFile void * |
| parameter | index | int |
| parameter | intoData | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x426c1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadExisting["ReadExisting"]
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> ReadExisting
    ReadExisting_callee["ReadExisting"]
    ReadExisting -->|"call"| ReadExisting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadExisting` | `ZIPFile` | `0x426c1c` | `0x31acac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438d1c` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | ZIPFile::ReadExisting | ZIPFile | DATA | Yes | Yes |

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
