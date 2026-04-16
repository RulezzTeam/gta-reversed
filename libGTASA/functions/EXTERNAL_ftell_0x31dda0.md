# Function: `ftell`

> **Qualified Name:** `<EXTERNAL>::ftell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dda0` |
| **Signature** | `long ftell(FILE * __stream)` |
| **Return Type** | `long` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dda0` .. `0x31ddaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dda0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: long ftell(FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ftell @ 0xe3e1c8 | <EXTERNAL>
 * TYPE: FILE * | FILE
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
  long lVar1;
  
  lVar1 = ftell(__stream);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ddac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e1c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ddac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| lVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __stream | FILE * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __stream | FILE * | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dda0 | — |
| stmt_0 | StmtNode | call | 0x31ddac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e1c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ddac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ddac | (register, 0x4000, 8) = (ram, 0xe3e1c8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e1c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ddac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dda0\n0x31ddac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dda0 | 0x31ddac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dda0\n0x31ddaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dda0 | 0x31ddaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e1c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ftell["ftell"]
    OS_FileSize_caller["OS_FileSize"]
    OS_FileSize_caller --> ftell
    NvFTell_caller["NvFTell"]
    NvFTell_caller --> ftell
    load_file_caller["load_file"]
    load_file_caller --> ftell
    OS_FileGetPosition_caller["OS_FileGetPosition"]
    OS_FileGetPosition_caller --> ftell
    NvFSize_caller["NvFSize"]
    NvFSize_caller --> ftell
    OS_FileRead_caller["OS_FileRead"]
    OS_FileRead_caller --> ftell
    gz_open_caller["gz_open"]
    gz_open_caller --> ftell
    ftell_callee["ftell"]
    ftell -->|"call"| ftell_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileSize` | `—` | `0x41c680` |
| `NvFTell` | `—` | `0x41c3e4` |
| `load_file` | `—` | `0x4315cc` |
| `OS_FileGetPosition` | `—` | `0x41c850` |
| `NvFSize` | `—` | `0x41c790` |
| `OS_FileRead` | `—` | `0x41c190` |
| `gz_open` | `—` | `0x3b02a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ftell` | `<EXTERNAL>` | `0xe3e1c8` | `0x31ddac` | No | Yes | ftell |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b0540` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c200` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c6d4` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c6f4` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c730` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c750` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c7b4` | NvFSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c7d4` | NvFSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c86c` | OS_FileGetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c88c` | OS_FileGetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431614` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431630` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c40c` | NvFTell | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::ftell | <EXTERNAL> | DATA | Yes | Yes |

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

