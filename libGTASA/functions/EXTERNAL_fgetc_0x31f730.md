# Function: `fgetc`

> **Qualified Name:** `<EXTERNAL>::fgetc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f730` |
| **Signature** | `int fgetc(FILE * __stream)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f730` .. `0x31f73f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f730
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fgetc(FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fgetc @ 0xe3e278 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fgetc(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fgetc(__stream);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f73c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e278, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f73c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31f73c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x31f730 | — |
| stmt_0 | StmtNode | call | 0x31f73c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e278, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f73c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f73c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f73c | (register, 0x4000, 4) = (ram, 0xe3e278, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e278, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f73c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31f73c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f730\n0x31f73c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f730 | 0x31f73c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f730\n0x31f73f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f730 | 0x31f73f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e278, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fgetc["fgetc"]
    NvFGetc_caller["NvFGetc"]
    NvFGetc_caller --> fgetc
    ReadConfigData_caller["ReadConfigData"]
    ReadConfigData_caller --> fgetc
    GetHrtf_caller["GetHrtf"]
    GetHrtf_caller --> fgetc
    fgetc_callee["fgetc"]
    fgetc -->|"call"| fgetc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvFGetc` | `—` | `0x42b0d4` |
| `ReadConfigData` | `CBugstarPC` | `0x59e758` |
| `GetHrtf` | `—` | `0x401a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fgetc` | `<EXTERNAL>` | `0xe3e278` | `0x31f73c` | No | Yes | fgetc |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401aec` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401af8` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b04` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b10` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b1c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b28` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b34` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b40` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b4c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b88` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b94` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401ba0` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401bac` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401bb8` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401bc4` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401cf8` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401d04` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401d28` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401d38` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401f40` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402050` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40205c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4020a8` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40227c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402288` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4022d4` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e7a8` | CBugstarPC::ReadConfigData | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e7ec` | CBugstarPC::ReadConfigData | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e830` | CBugstarPC::ReadConfigData | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e874` | CBugstarPC::ReadConfigData | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b0e4` | NvFGetc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::fgetc | <EXTERNAL> | DATA | Yes | Yes |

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

