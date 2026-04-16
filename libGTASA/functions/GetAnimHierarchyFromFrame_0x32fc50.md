# Function: `GetAnimHierarchyFromFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fc50` |
| **Signature** | `RpHAnimHierarchy * GetAnimHierarchyFromFrame(RwFrame * pFrame)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fc50` .. `0x32fc5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fc50
 * Signature: RpHAnimHierarchy * GetAnimHierarchyFromFrame(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromFrame @ 0x7f5524 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

RpHAnimHierarchy * GetAnimHierarchyFromFrame(RwFrame *pFrame)

{
  RpHAnimHierarchy *pRVar1;
  
  pRVar1 = GetAnimHierarchyFromFrame(pFrame);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fc5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f5524, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fc5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fc50 | — |
| stmt_0 | StmtNode | call | 0x32fc5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f5524, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fc5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fc5c | (register, 0x4000, 8) = (ram, 0x7f5524, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f5524, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fc5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc50\n0x32fc5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fc50 | 0x32fc5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc50\n0x32fc5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fc50 | 0x32fc5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5524, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimHierarchyFromFrame["GetAnimHierarchyFromFrame"]
    SetHierarchyForSkinAtomic_caller["SetHierarchyForSkinAtomic"]
    SetHierarchyForSkinAtomic_caller --> GetAnimHierarchyFromFrame
    GetAnimHierarchyFromFrame_callee["GetAnimHierarchyFromFrame"]
    GetAnimHierarchyFromFrame -->|"call"| GetAnimHierarchyFromFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHierarchyForSkinAtomic` | `—` | `0x55ba4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromFrame` | `—` | `0x7f5524` | `0x32fc5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ba74` | SetHierarchyForSkinAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | GetAnimHierarchyFromFrame | — | DATA | Yes | Yes |
