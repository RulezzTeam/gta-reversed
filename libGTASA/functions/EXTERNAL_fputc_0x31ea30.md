# Function: `fputc`

> **Qualified Name:** `<EXTERNAL>::fputc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ea30` |
| **Signature** | `int fputc(int __c, FILE * __stream)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ea30` .. `0x31ea3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ea30
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fputc(int __c, FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fputc @ 0xe3e228 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ea3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e228, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ea3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ea3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __c | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| __stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __c | int | 1 |
| __stream | FILE * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __c | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ea30 | — |
| stmt_0 | StmtNode | call | 0x31ea3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e228, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ea3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ea3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ea3c | (register, 0x4000, 4) = (ram, 0xe3e228, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e228, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31ea3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ea3c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea30\n0x31ea3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ea30 | 0x31ea3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea30\n0x31ea3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ea30 | 0x31ea3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __c | int |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e228, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fputc["fputc"]
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> fputc
    gzclose_caller["gzclose"]
    gzclose_caller --> fputc
    png_warning_caller["png_warning"]
    png_warning_caller --> fputc
    png_error_caller["png_error"]
    png_error_caller --> fputc
    fputc_callee["fputc"]
    fputc -->|"call"| fputc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `gzclose` | `—` | `0x3b18a8` |
| `png_warning` | `—` | `0x390610` |
| `png_error` | `—` | `0x390434` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fputc` | `<EXTERNAL>` | `0xe3e228` | `0x31ea3c` | No | Yes | fputc |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x390494` | png_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1980` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b198c` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1998` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b19a4` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b19b8` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b19c4` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b19d0` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b19dc` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b270` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39068c` | png_warning | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::fputc | <EXTERNAL> | DATA | Yes | Yes |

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

