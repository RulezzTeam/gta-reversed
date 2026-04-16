# Function: `IsEntityPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328240` |
| **Signature** | `bool IsEntityPointerValid(CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328240` .. `0x32824f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328240
 * Signature: bool IsEntityPointerValid(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityPointerValid @ 0x5ce0e4 | (global)
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

bool IsEntityPointerValid(CEntity *pEntity)

{
  bool bVar1;
  
  bVar1 = IsEntityPointerValid(pEntity);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32824c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ce0e4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32824c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32824c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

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
| block_0 | BlockNode | B0 | 0x328240 | — |
| stmt_0 | StmtNode | call | 0x32824c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5ce0e4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32824c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32824c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32824c | (register, 0x4000, 1) = (ram, 0x5ce0e4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5ce0e4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32824c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32824c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328240\n0x32824c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328240 | 0x32824c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328240\n0x32824f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328240 | 0x32824f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ce0e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsEntityPointerValid["IsEntityPointerValid"]
    CTaskComplexStareAtPed_caller["CTaskComplexStareAtPed"]
    CTaskComplexStareAtPed_caller --> IsEntityPointerValid
    Clone_caller["Clone"]
    Clone_caller --> IsEntityPointerValid
    IsPedPointerValid_caller["IsPedPointerValid"]
    IsPedPointerValid_caller --> IsEntityPointerValid
    IsEntityPointerValid_callee["IsEntityPointerValid"]
    IsEntityPointerValid -->|"call"| IsEntityPointerValid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d83c` |
| `Clone` | `CTaskComplexStareAtPed` | `0x72d978` |
| `IsPedPointerValid` | `—` | `0x69de5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityPointerValid` | `—` | `0x5ce0e4` | `0x32824c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72d880` | CTaskComplexStareAtPed::CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d9e8` | CTaskComplexStareAtPed::Clone | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69decc` | IsPedPointerValid | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | IsEntityPointerValid | — | DATA | Yes | Yes |
