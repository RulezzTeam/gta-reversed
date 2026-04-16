# Function: `getenv`

> **Qualified Name:** `<EXTERNAL>::getenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327d30` |
| **Signature** | `char * getenv(char * __name)` |
| **Return Type** | `char *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327d30` .. `0x327d3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327d30
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: char * getenv(char * __name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: getenv @ 0xe3e520 | <EXTERNAL>
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327d3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e520, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327d3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __name | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| __name | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327d30 | — |
| stmt_0 | StmtNode | call | 0x327d3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e520, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327d3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327d3c | (register, 0x4000, 8) = (ram, 0xe3e520, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e520, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327d3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d30\n0x327d3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327d30 | 0x327d3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d30\n0x327d3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327d30 | 0x327d3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e520, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    getenv["getenv"]
    jinit_memory_mgr_caller["jinit_memory_mgr"]
    jinit_memory_mgr_caller --> getenv
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> getenv
    ReadALConfig_caller["ReadALConfig"]
    ReadALConfig_caller --> getenv
    alc_init_caller["alc_init"]
    alc_init_caller --> getenv
    getenv_callee["getenv"]
    getenv -->|"call"| getenv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_memory_mgr` | `—` | `0x672180` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `ReadALConfig` | `—` | `0x402990` |
| `alc_init` | `—` | `0x3f9390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `getenv` | `<EXTERNAL>` | `0xe3e520` | `0x327d3c` | No | Yes | getenv |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x672290` | jinit_memory_mgr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f93bc` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9414` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdbcc` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdbfc` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdf68` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdfc8` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe064` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe174` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe6f4` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402a04` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402a68` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::getenv | <EXTERNAL> | DATA | Yes | Yes |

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

