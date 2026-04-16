# Function: `IsObjectPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3204f0` |
| **Signature** | `bool IsObjectPointerValid(CObject * pObject)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3204f0` .. `0x3204ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3204f0
 * Signature: bool IsObjectPointerValid(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsObjectPointerValid @ 0x63f4b4 | (global)
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool IsObjectPointerValid(CObject *pObject)

{
  bool bVar1;
  
  bVar1 = IsObjectPointerValid(pObject);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3204fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63f4b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3204fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3204fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| pObject | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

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
| block_0 | BlockNode | B0 | 0x3204f0 | — |
| stmt_0 | StmtNode | call | 0x3204fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x63f4b4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3204fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3204fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3204fc | (register, 0x4000, 1) = (ram, 0x63f4b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x63f4b4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3204fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3204fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3204f0\n0x3204fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3204f0 | 0x3204fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3204f0\n0x3204ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3204f0 | 0x3204ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63f4b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsObjectPointerValid["IsObjectPointerValid"]
    IsEntityPointerValid_caller["IsEntityPointerValid"]
    IsEntityPointerValid_caller --> IsObjectPointerValid
    IsObjectPointerValid_callee["IsObjectPointerValid"]
    IsObjectPointerValid -->|"call"| IsObjectPointerValid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsEntityPointerValid` | `—` | `0x5ce0e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsObjectPointerValid` | `—` | `0x63f4b4` | `0x3204fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ce11c` | IsEntityPointerValid | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | IsObjectPointerValid | — | DATA | Yes | Yes |
