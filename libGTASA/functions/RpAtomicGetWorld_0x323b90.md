# Function: `RpAtomicGetWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323b90` |
| **Signature** | `RpWorld * RpAtomicGetWorld(RpAtomic * atomic)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323b90` .. `0x323b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323b90
 * Signature: RpWorld * RpAtomicGetWorld(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicGetWorld @ 0x3c7ab0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpWorld * | RpWorld
 */

RpWorld * RpAtomicGetWorld(RpAtomic *atomic)

{
  RpWorld *pRVar1;
  
  pRVar1 = RpAtomicGetWorld(atomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323b9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c7ab0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323b90 | — |
| stmt_0 | StmtNode | call | 0x323b9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c7ab0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323b9c | (register, 0x4000, 8) = (ram, 0x3c7ab0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3c7ab0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323b9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b90\n0x323b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323b90 | 0x323b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b90\n0x323b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323b90 | 0x323b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c7ab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicGetWorld["RpAtomicGetWorld"]
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> RpAtomicGetWorld
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> RpAtomicGetWorld
    RpAtomicDestroy_caller["RpAtomicDestroy"]
    RpAtomicDestroy_caller --> RpAtomicGetWorld
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> RpAtomicGetWorld
    RpAtomicSetGeometry_caller["RpAtomicSetGeometry"]
    RpAtomicSetGeometry_caller --> RpAtomicGetWorld
    RpAtomicClone_caller["RpAtomicClone"]
    RpAtomicClone_caller --> RpAtomicGetWorld
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    RpAtomicGetWorld -->|"call"| RpAtomicGetWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RpClumpDestroy` | `—` | `0x3baab0` |
| `RpAtomicDestroy` | `—` | `0x3ba534` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `RpAtomicSetGeometry` | `—` | `0x3ba5f8` |
| `RpAtomicClone` | `—` | `0x3ba76c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicGetWorld` | `—` | `0x3c7ab0` | `0x323b9c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bab40` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba57c` | RpAtomicDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba368` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba65c` | RpAtomicSetGeometry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba8c8` | RpAtomicClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb89c` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb958` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpAtomicGetWorld | — | DATA | Yes | Yes |
