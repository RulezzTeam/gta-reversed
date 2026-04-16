# Function: `operator+`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318f80` |
| **Signature** | `CMatrix operator+(CMatrix * __return_storage_ptr__, CMatrix * m1, CMatrix * m2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318f80` .. `0x318f8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318f80
 * Signature: CMatrix operator+(CMatrix * __return_storage_ptr__, CMatrix * m1, CMatrix * m2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator+ @ 0x6383c8 | (global)
 * TYPE: CMatrix * | CMatrix
 */

void operator+(CMatrix *__return_storage_ptr__,CMatrix *m1,CMatrix *m2)

{
  operator+(__return_storage_ptr__,m1,m2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318f8c` | **CALL** | `` | `(ram, 0x6383c8, 8), (register, 0x4040, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 1 | `0x318f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 11 | 11 | 0 |
| m2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| m1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __return_storage_ptr__ | CMatrix * | 1 |
| m2 | CMatrix * | 1 |
| m1 | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318f80 | — |
| stmt_0 | StmtNode | call | 0x318f8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6383c8, 8), (register, 0x4040, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x318f8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318f8c | (ram, 0x6383c8, 8)((register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6383c8, 8), (register, 0x4040, 8), (register, 0x4000, 8), (... | inferred |
| 1 | 0x318f8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f80\n0x318f8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318f80 | 0x318f8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f80\n0x318f8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318f80 | 0x318f8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __return_storage_ptr__ | CMatrix * |
| parameter | m2 | CMatrix * |
| parameter | m1 | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6383c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_["operator+"]
    InterpolateInfoForCar_caller["InterpolateInfoForCar"]
    InterpolateInfoForCar_caller --> operator_
    operator__callee["operator+"]
    operator_ -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InterpolateInfoForCar` | `CVehicleRecording` | `0x4ec078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator+` | `—` | `0x6383c8` | `0x318f8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec250` | CVehicleRecording::InterpolateInfoForCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | operator+ | — | DATA | Yes | Yes |
