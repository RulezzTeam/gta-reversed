# Function: `pow`

> **Qualified Name:** `<EXTERNAL>::pow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329170` |
| **Signature** | `double pow(double __x, double __y)` |
| **Return Type** | `double` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329170` .. `0x32917f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329170
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: double pow(double __x, double __y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pow @ 0xe3e5a0 | <EXTERNAL>
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double pow(double __x,double __y)

{
  double dVar1;
  
  dVar1 = pow(__x,__y);
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32917c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0xe3e5a0, 8), (register, 0x5000, 8), (register, 0x5020, 8)` | Direct function call |
| 1 | `0x32917c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __x | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |
| __y | (register, 0x5020, 8) | ? | — | 11 | 11 | 0 |
| dVar1 | (register, 0x5000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | double | 1 |
| __y | double | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __x | double | (register, 0x5000, 8) |
| dVar1 | double | (register, 0x5000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329170 | — |
| stmt_0 | StmtNode | call | 0x32917c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0xe3e5a0, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32917c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32917c | (register, 0x5000, 8) = (ram, 0xe3e5a0, 8)((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (ram, 0xe3e5a0, 8), (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 1 | 0x32917c | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329170\n0x32917c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329170 | 0x32917c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329170\n0x32917f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329170 | 0x32917f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | double |
| parameter | __y | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    pow["pow"]
    png_gamma_16bit_correct_caller["png_gamma_16bit_correct"]
    png_gamma_16bit_correct_caller --> pow
    png_build_16bit_table_caller["png_build_16bit_table"]
    png_build_16bit_table_caller --> pow
    png_build_gamma_table_caller["png_build_gamma_table"]
    png_build_gamma_table_caller --> pow
    INT123_init_layer3_caller["INT123_init_layer3"]
    INT123_init_layer3_caller --> pow
    INT123_do_rva_caller["INT123_do_rva"]
    INT123_do_rva_caller --> pow
    png_gamma_correct_caller["png_gamma_correct"]
    png_gamma_correct_caller --> pow
    png_gamma_8bit_correct_caller["png_gamma_8bit_correct"]
    png_gamma_8bit_correct_caller --> pow
    pow_callee["pow"]
    pow -->|"call"| pow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_gamma_16bit_correct` | `—` | `0x38f184` |
| `png_build_16bit_table` | `—` | `0x38fc98` |
| `png_build_gamma_table` | `—` | `0x38f3d0` |
| `INT123_init_layer3` | `—` | `0x3d6310` |
| `INT123_do_rva` | `—` | `0x3d2490` |
| `png_gamma_correct` | `—` | `0x38f1dc` |
| `png_gamma_8bit_correct` | `—` | `0x38f130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pow` | `<EXTERNAL>` | `0xe3e5a0` | `0x32917c` | No | Yes | pow |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38f168` | png_gamma_8bit_correct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f1c0` | png_gamma_16bit_correct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f220` | png_gamma_correct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f264` | png_gamma_correct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f5f0` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f600` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f788` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f798` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f9a4` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fa94` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38faa4` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fdf4` | png_build_16bit_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fe04` | png_build_16bit_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fe24` | png_build_16bit_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fe30` | png_build_16bit_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d253c` | INT123_do_rva | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6368` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6378` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6a44` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6a58` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6a98` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6aac` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::pow | <EXTERNAL> | DATA | Yes | Yes |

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

