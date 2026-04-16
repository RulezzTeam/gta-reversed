# Function: `OS_ApplicationTick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ec0` |
| **Signature** | `bool OS_ApplicationTick(float delta)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ec0` .. `0x322ecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ec0
 * Signature: bool OS_ApplicationTick(float delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ApplicationTick @ 0x80af48 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 */

bool OS_ApplicationTick(float delta)

{
  bool bVar1;
  
  bVar1 = OS_ApplicationTick(delta);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322ecc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x80af48, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x322ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x322ecc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| delta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| delta | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ec0 | — |
| stmt_0 | StmtNode | call | 0x322ecc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x80af48, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x322ecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x322ecc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322ecc | (register, 0x4000, 1) = (ram, 0x80af48, 8)((register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x80af48, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x322ecc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x322ecc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ec0\n0x322ecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ec0 | 0x322ecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ec0\n0x322ecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ec0 | 0x322ecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | delta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80af48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationTick["OS_ApplicationTick"]
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> OS_ApplicationTick
    OS_ApplicationTick_callee["OS_ApplicationTick"]
    OS_ApplicationTick -->|"call"| OS_ApplicationTick_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ApplicationTick` | `—` | `0x80af48` | `0x322ecc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41f410` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | OS_ApplicationTick | — | DATA | Yes | Yes |
