# Function: `fseek`

> **Qualified Name:** `<EXTERNAL>::fseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325690` |
| **Signature** | `int fseek(FILE * __stream, long __off, int __whence)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325690` .. `0x32569f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325690
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fseek(FILE * __stream, long __off, int __whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fseek @ 0xe3e430 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32569c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32569c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32569c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __whence | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| __stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __off | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __whence | int | 1 |
| __stream | FILE * | 1 |
| __off | long | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325690 | — |
| stmt_0 | StmtNode | call | 0x32569c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e430, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32569c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32569c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32569c | (register, 0x4000, 4) = (ram, 0xe3e430, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0xe3e430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32569c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32569c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325690\n0x32569c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325690 | 0x32569c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325690\n0x32569f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325690 | 0x32569f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __whence | int |
| parameter | __stream | FILE * |
| parameter | __off | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e430, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fseek["fseek"]
    gzseek_caller["gzseek"]
    gzseek_caller --> fseek
    OS_FileSize_caller["OS_FileSize"]
    OS_FileSize_caller --> fseek
    load_file_caller["load_file"]
    load_file_caller --> fseek
    NvFSize_caller["NvFSize"]
    NvFSize_caller --> fseek
    NvFSeek_caller["NvFSeek"]
    NvFSeek_caller --> fseek
    OS_FileSetPosition_caller["OS_FileSetPosition"]
    OS_FileSetPosition_caller --> fseek
    gzrewind_caller["gzrewind"]
    gzrewind_caller --> fseek
    fseek_callee["fseek"]
    fseek -->|"call"| fseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzseek` | `—` | `0x3b1604` |
| `OS_FileSize` | `—` | `0x41c680` |
| `load_file` | `—` | `0x4315cc` |
| `NvFSize` | `—` | `0x41c790` |
| `NvFSeek` | `—` | `0x41c814` |
| `OS_FileSetPosition` | `—` | `0x41bf34` |
| `gzrewind` | `—` | `0x3b17f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fseek` | `<EXTERNAL>` | `0xe3e430` | `0x32569c` | No | Yes | fseek |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b16fc` | gzseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b176c` | gzseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bf58` | OS_FileSetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bfb0` | OS_FileSetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c014` | OS_FileSetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c6ec` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c708` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c748` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c764` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c7cc` | NvFSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c7e8` | NvFSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c82c` | NvFSeek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431628` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431644` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1858` | gzrewind | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::fseek | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

