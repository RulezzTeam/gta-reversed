# Function: `strtol`

> **Qualified Name:** `<EXTERNAL>::strtol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329f00` |
| **Signature** | `long strtol(char * __nptr, char * * __endptr, int __base)` |
| **Return Type** | `long` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329f00` .. `0x329f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329f00
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: long strtol(char * __nptr, char * * __endptr, int __base)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strtol @ 0xe3e5e8 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329f0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e5e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329f0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __nptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __endptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __base | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __nptr | char * | 1 |
| __endptr | char * * | 1 |
| __base | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar1 | long | (register, 0x4000, 8) |
| __nptr | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329f00 | — |
| stmt_0 | StmtNode | call | 0x329f0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e5e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329f0c | (register, 0x4000, 8) = (ram, 0xe3e5e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0xe3e5e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329f0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f00\n0x329f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329f00 | 0x329f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f00\n0x329f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329f00 | 0x329f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __nptr | char * |
| parameter | __endptr | char * * |
| parameter | __base | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strtol["strtol"]
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> strtol
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> strtol
    ConfigValueInt_caller["ConfigValueInt"]
    ConfigValueInt_caller --> strtol
    alc_init_caller["alc_init"]
    alc_init_caller --> strtol
    aluInitPanning_caller["aluInitPanning"]
    aluInitPanning_caller --> strtol
    strtol_callee["strtol"]
    strtol -->|"call"| strtol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `ConfigValueInt` | `—` | `0x403290` |
| `alc_init` | `—` | `0x3f9390` |
| `aluInitPanning` | `—` | `0x413af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strtol` | `<EXTERNAL>` | `0xe3e5e8` | `0x329f0c` | No | Yes | strtol |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3f93e8` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9440` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41409c` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdbdc` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdf2c` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdf94` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdffc` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe090` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4032bc` | ConfigValueInt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421070` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421084` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::strtol | <EXTERNAL> | DATA | Yes | Yes |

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

