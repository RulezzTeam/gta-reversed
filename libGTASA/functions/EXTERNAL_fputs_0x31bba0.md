# Function: `fputs`

> **Qualified Name:** `<EXTERNAL>::fputs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bba0` |
| **Signature** | `int fputs(char * __s, FILE * __stream)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bba0` .. `0x31bbaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bba0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fputs(char * __s, FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fputs @ 0xe3e0f8 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bbac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e0f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31bbac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31bbac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s | char * | 1 |
| __stream | FILE * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bba0 | — |
| stmt_0 | StmtNode | call | 0x31bbac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e0f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31bbac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bbac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bbac | (register, 0x4000, 4) = (ram, 0xe3e0f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e0f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31bbac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31bbac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bba0\n0x31bbac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bba0 | 0x31bbac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bba0\n0x31bbaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bba0 | 0x31bbaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s | char * |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e0f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fputs["fputs"]
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> fputs
    al_print_caller["al_print"]
    al_print_caller --> fputs
    NVDefaultLogOutput_caller["NVDefaultLogOutput"]
    NVDefaultLogOutput_caller --> fputs
    fputs_callee["fputs"]
    fputs -->|"call"| fputs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `al_print` | `—` | `0x3f9044` |
| `NVDefaultLogOutput` | `—` | `0x42eb20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fputs` | `<EXTERNAL>` | `0xe3e0f8` | `0x31bbac` | No | Yes | fputs |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3f9124` | al_print | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42eb54` | NVDefaultLogOutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b260` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b300` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b1d4` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::fputs | <EXTERNAL> | DATA | Yes | Yes |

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

