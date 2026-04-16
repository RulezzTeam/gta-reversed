# Function: `IsPedPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c050` |
| **Signature** | `bool IsPedPointerValid(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c050` .. `0x32c05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c050
 * Signature: bool IsPedPointerValid(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedPointerValid @ 0x69de5c | (global)
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool IsPedPointerValid(CPed *pPed)

{
  bool bVar1;
  
  bVar1 = IsPedPointerValid(pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c05c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69de5c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c05c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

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
| block_0 | BlockNode | B0 | 0x32c050 | — |
| stmt_0 | StmtNode | call | 0x32c05c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x69de5c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c05c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c05c | (register, 0x4000, 1) = (ram, 0x69de5c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x69de5c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c05c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c05c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c050\n0x32c05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c050 | 0x32c05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c050\n0x32c05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c050 | 0x32c05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69de5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedPointerValid["IsPedPointerValid"]
    IsEntityPointerValid_caller["IsEntityPointerValid"]
    IsEntityPointerValid_caller --> IsPedPointerValid
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> IsPedPointerValid
    IsPedPointerValid_callee["IsPedPointerValid"]
    IsPedPointerValid -->|"call"| IsPedPointerValid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsEntityPointerValid` | `—` | `0x5ce0e4` |
| `ReportCrime` | `CCrime` | `0x5c9e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedPointerValid` | `—` | `0x69de5c` | `0x32c05c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9e74` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce118` | IsEntityPointerValid | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | IsPedPointerValid | — | DATA | Yes | Yes |
