# Function: `feof`

> **Qualified Name:** `<EXTERNAL>::feof`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d830` |
| **Signature** | `int feof(FILE * __stream)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d830` .. `0x31d83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d830
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int feof(FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: feof @ 0xe3e1b0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = feof(__stream);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d83c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e1b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d83c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __stream | FILE * | 1 |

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
| block_0 | BlockNode | B0 | 0x31d830 | — |
| stmt_0 | StmtNode | call | 0x31d83c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e1b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d83c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d83c | (register, 0x4000, 4) = (ram, 0xe3e1b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e1b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d83c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d83c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d830\n0x31d83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d830 | 0x31d83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d830\n0x31d83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d830 | 0x31d83f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    feof["feof"]
    NvFEOF_caller["NvFEOF"]
    NvFEOF_caller --> feof
    GetHrtf_caller["GetHrtf"]
    GetHrtf_caller --> feof
    OS_FileRead_caller["OS_FileRead"]
    OS_FileRead_caller --> feof
    feof_callee["feof"]
    feof -->|"call"| feof_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvFEOF` | `—` | `0x41c4e8` |
| `GetHrtf` | `—` | `0x401a00` |
| `OS_FileRead` | `—` | `0x41c190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `feof` | `<EXTERNAL>` | `0xe3e1b0` | `0x31d83c` | No | Yes | feof |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402398` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40242c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c344` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c384` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c510` | NvFEOF | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::feof | <EXTERNAL> | DATA | Yes | Yes |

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

