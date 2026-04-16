# Function: `exp`

> **Qualified Name:** `<EXTERNAL>::exp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329790` |
| **Signature** | `double exp(double __x)` |
| **Return Type** | `double` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329790` .. `0x32979f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329790
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: double exp(double __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: exp @ 0xe3e5d8 | <EXTERNAL>
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double exp(double __x)

{
  double dVar1;
  
  dVar1 = exp(__x);
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32979c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0xe3e5d8, 8), (register, 0x5000, 8)` | Direct function call |
| 1 | `0x32979c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | ? | — | 11 | 12 | 1 |
| __x | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | double | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dVar1 | double | (register, 0x5000, 8) |
| __x | double | (register, 0x5000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329790 | — |
| stmt_0 | StmtNode | call | 0x32979c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0xe3e5d8, 8), (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32979c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32979c | (register, 0x5000, 8) = (ram, 0xe3e5d8, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0xe3e5d8, 8), (register, 0x5000, 8) | inferred |
| 1 | 0x32979c | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329790\n0x32979c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329790 | 0x32979c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329790\n0x32979f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329790 | 0x32979f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    exp["exp"]
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> exp
    bs2b_set_level_caller["bs2b_set_level"]
    bs2b_set_level_caller --> exp
    bs2b_set_srate_caller["bs2b_set_srate"]
    bs2b_set_srate_caller --> exp
    exp_callee["exp"]
    exp -->|"call"| exp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcCreateContext` | `—` | `0x3fb588` |
| `bs2b_set_level` | `—` | `0x4137c4` |
| `bs2b_set_srate` | `—` | `0x4138e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exp` | `<EXTERNAL>` | `0xe3e5d8` | `0x32979c` | No | Yes | exp |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3fc190` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc1a0` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc278` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc288` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413880` | bs2b_set_level | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413890` | bs2b_set_level | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4139b0` | bs2b_set_srate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4139c0` | bs2b_set_srate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::exp | <EXTERNAL> | DATA | Yes | Yes |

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

