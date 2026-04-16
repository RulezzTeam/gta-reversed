# Function: `exp2`

> **Qualified Name:** `<EXTERNAL>::exp2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319050` |
| **Signature** | `double exp2(double __x)` |
| **Return Type** | `double` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319050` .. `0x31905f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319050
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: double exp2(double __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: exp2 @ 0xe3e008 | <EXTERNAL>
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double exp2(double __x)

{
  double dVar1;
  
  dVar1 = exp2(__x);
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31905c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0xe3e008, 8), (register, 0x5000, 8)` | Direct function call |
| 1 | `0x31905c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319050 | — |
| stmt_0 | StmtNode | call | 0x31905c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0xe3e008, 8), (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31905c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31905c | (register, 0x5000, 8) = (ram, 0xe3e008, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0xe3e008, 8), (register, 0x5000, 8) | inferred |
| 1 | 0x31905c | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319050\n0x31905c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319050 | 0x31905c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319050\n0x31905f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319050 | 0x31905f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    exp2["exp2"]
    INT123_set_synth_functions_caller["INT123_set_synth_functions"]
    INT123_set_synth_functions_caller --> exp2
    INT123_init_layer3_gainpow2_caller["INT123_init_layer3_gainpow2"]
    INT123_init_layer3_gainpow2_caller --> exp2
    INT123_init_layer12_table_caller["INT123_init_layer12_table"]
    INT123_init_layer12_table_caller --> exp2
    exp2_callee["exp2"]
    exp2 -->|"call"| exp2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_set_synth_functions` | `—` | `0x3dd104` |
| `INT123_init_layer3_gainpow2` | `—` | `0x3d62fc` |
| `INT123_init_layer12_table` | `—` | `0x3d5354` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exp2` | `<EXTERNAL>` | `0xe3e008` | `0x31905c` | No | Yes | exp2 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3d53b0` | INT123_init_layer12_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d53bc` | INT123_init_layer12_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd3f0` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd3fc` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd550` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd55c` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d630c` | INT123_init_layer3_gainpow2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::exp2 | <EXTERNAL> | DATA | Yes | Yes |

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

