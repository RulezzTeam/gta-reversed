# Function: `Exit`

> **Qualified Name:** `FxSystem_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ae40` |
| **Signature** | `void Exit(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ae40` .. `0x31ae4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ae40
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void Exit(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Exit @ 0x53f894 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::Exit(FxSystem_c *this)

{
  Exit(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ae4c` | **CALL** | `` | `(ram, 0x53f894, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ae4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ae40 | — |
| stmt_0 | StmtNode | call | 0x31ae4c | 0 |
| expr_1 | ExprNode | None (ram, 0x53f894, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ae4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ae4c | (ram, 0x53f894, 8)((register, 0x4000, 8)) |  | (ram, 0x53f894, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ae4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae40\n0x31ae4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ae40 | 0x31ae4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae40\n0x31ae4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ae40 | 0x31ae4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f894, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    DestroyFxSystem_caller["DestroyFxSystem"]
    DestroyFxSystem_caller --> Exit
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Exit` | `FxSystem_c` | `0x53f894` | `0x31ae4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e148` | FxManager_c::DestroyFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FxSystem_c::Exit | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

