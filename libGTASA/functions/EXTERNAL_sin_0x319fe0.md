# Function: `sin`

> **Qualified Name:** `<EXTERNAL>::sin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319fe0` |
| **Signature** | `double sin(double __x)` |
| **Return Type** | `double` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319fe0` .. `0x319fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319fe0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: double sin(double __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sin @ 0xe3e060 | <EXTERNAL>
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double sin(double __x)

{
  double dVar1;
  
  dVar1 = sin(__x);
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319fec` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0xe3e060, 8), (register, 0x5000, 8)` | Direct function call |
| 1 | `0x319fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319fe0 | — |
| stmt_0 | StmtNode | call | 0x319fec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0xe3e060, 8), (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319fec | (register, 0x5000, 8) = (ram, 0xe3e060, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0xe3e060, 8), (register, 0x5000, 8) | inferred |
| 1 | 0x319fec | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fe0\n0x319fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319fe0 | 0x319fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fe0\n0x319fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319fe0 | 0x319fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e060, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    sin["sin"]
    INT123_init_layer3_caller["INT123_init_layer3"]
    INT123_init_layer3_caller --> sin
    sin_callee["sin"]
    sin -->|"call"| sin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_init_layer3` | `—` | `0x3d6310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sin` | `<EXTERNAL>` | `0xe3e060` | `0x319fec` | No | Yes | sin |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3d6584` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6590` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d663c` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6648` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6744` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d677c` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6930` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::sin | <EXTERNAL> | DATA | Yes | Yes |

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

