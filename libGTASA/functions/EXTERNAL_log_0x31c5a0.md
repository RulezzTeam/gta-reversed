# Function: `log`

> **Qualified Name:** `<EXTERNAL>::log`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c5a0` |
| **Signature** | `double log(double __x)` |
| **Return Type** | `double` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c5a0` .. `0x31c5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c5a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: double log(double __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: log @ 0xe3e130 | <EXTERNAL>
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
  double dVar1;
  
  dVar1 = log(__x);
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c5ac` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0xe3e130, 8), (register, 0x5000, 8)` | Direct function call |
| 1 | `0x31c5ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __x | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |
| dVar1 | (register, 0x5000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | double | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __x | double | (register, 0x5000, 8) |
| dVar1 | double | (register, 0x5000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c5a0 | — |
| stmt_0 | StmtNode | call | 0x31c5ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0xe3e130, 8), (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c5ac | (register, 0x5000, 8) = (ram, 0xe3e130, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0xe3e130, 8), (register, 0x5000, 8) | inferred |
| 1 | 0x31c5ac | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c5a0\n0x31c5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c5a0 | 0x31c5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c5a0\n0x31c5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c5a0 | 0x31c5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e130, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    log["log"]
    INT123_make_conv16to8_table_caller["INT123_make_conv16to8_table"]
    INT123_make_conv16to8_table_caller --> log
    log_callee["log"]
    log -->|"call"| log_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_make_conv16to8_table` | `—` | `0x3e1714` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `log` | `<EXTERNAL>` | `0xe3e130` | `0x31c5ac` | No | Yes | log |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3e1870` | INT123_make_conv16to8_table | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::log | <EXTERNAL> | DATA | Yes | Yes |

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

