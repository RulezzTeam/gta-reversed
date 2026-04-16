# Function: `modf`

> **Qualified Name:** `<EXTERNAL>::modf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3191a0` |
| **Signature** | `double modf(double __x, double * __iptr)` |
| **Return Type** | `double` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3191a0` .. `0x3191af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3191a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: double modf(double __x, double * __iptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: modf @ 0xe3e020 | <EXTERNAL>
 * TYPE: double * | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double modf(double __x,double *__iptr)

{
  double dVar1;
  
  dVar1 = modf(__x,__iptr);
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3191ac` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0xe3e020, 8), (register, 0x5000, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3191ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __iptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __x | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |
| dVar1 | (register, 0x5000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __iptr | double * | 1 |
| __x | double | 1 |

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
| block_0 | BlockNode | B0 | 0x3191a0 | — |
| stmt_0 | StmtNode | call | 0x3191ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0xe3e020, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3191ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3191ac | (register, 0x5000, 8) = (ram, 0xe3e020, 8)((register, 0x5000, 8), (register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0xe3e020, 8), (register, 0x5000, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3191ac | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191a0\n0x3191ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3191a0 | 0x3191ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191a0\n0x3191af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3191a0 | 0x3191af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __iptr | double * |
| parameter | __x | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    modf["modf"]
    png_ascii_from_fp_caller["png_ascii_from_fp"]
    png_ascii_from_fp_caller --> modf
    modf_callee["modf"]
    modf -->|"call"| modf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_ascii_from_fp` | `—` | `0x38e6f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `modf` | `<EXTERNAL>` | `0xe3e020` | `0x3191ac` | No | Yes | modf |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38e9e4` | png_ascii_from_fp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::modf | <EXTERNAL> | DATA | Yes | Yes |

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

