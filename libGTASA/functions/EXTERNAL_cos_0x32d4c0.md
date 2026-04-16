# Function: `cos`

> **Qualified Name:** `<EXTERNAL>::cos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d4c0` |
| **Signature** | `double cos(double __x)` |
| **Return Type** | `double` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d4c0` .. `0x32d4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d4c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: double cos(double __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cos @ 0xe3e700 | <EXTERNAL>
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double cos(double __x)

{
  double dVar1;
  
  dVar1 = cos(__x);
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d4cc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0xe3e700, 8), (register, 0x5000, 8)` | Direct function call |
| 1 | `0x32d4cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d4c0 | — |
| stmt_0 | StmtNode | call | 0x32d4cc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0xe3e700, 8), (register, 0x5000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d4cc | (register, 0x5000, 8) = (ram, 0xe3e700, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0xe3e700, 8), (register, 0x5000, 8) | inferred |
| 1 | 0x32d4cc | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d4c0\n0x32d4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d4c0 | 0x32d4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d4c0\n0x32d4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d4c0 | 0x32d4cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    cos["cos"]
    INT123_init_layer3_caller["INT123_init_layer3"]
    INT123_init_layer3_caller --> cos
    cos_callee["cos"]
    cos -->|"call"| cos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_init_layer3` | `—` | `0x3d6310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cos` | `<EXTERNAL>` | `0xe3e700` | `0x32d4cc` | No | Yes | cos |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3d65d8` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d65e4` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6690` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d669c` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6710` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d672c` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d675c` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6794` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d6948` | INT123_init_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::cos | <EXTERNAL> | DATA | Yes | Yes |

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

