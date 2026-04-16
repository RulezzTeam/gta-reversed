# Function: `CTaskSimpleSitIdle`

> **Qualified Name:** `CTaskSimpleSitIdle::CTaskSimpleSitIdle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ce10` |
| **Signature** | `void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int iDuration, bool8 sitOnStep)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSitIdle` |
| **Class** | `CTaskSimpleSitIdle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ce10` .. `0x31ce1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ce10
 * Qualified namespace: CTaskSimpleSitIdle
 * Class / struct (namespace): CTaskSimpleSitIdle
 * Signature: void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int iDuration, bool8 sitOnStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleSitIdle @ 0x6f19cc | CTaskSimpleSitIdle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: CTaskSimpleSitIdle * | CTaskSimpleSitIdle
 */

void __thiscall
CTaskSimpleSitIdle::CTaskSimpleSitIdle(CTaskSimpleSitIdle *this,int iDuration,bool8 sitOnStep)

{
  CTaskSimpleSitIdle(this,iDuration,sitOnStep);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ce1c` | **CALL** | `` | `(ram, 0x6f19cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31ce1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sitOnStep | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| iDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sitOnStep | typedef bool8 uchar | 1 |
| iDuration | int | 1 |
| this | CTaskSimpleSitIdle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ce10 | — |
| stmt_0 | StmtNode | call | 0x31ce1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f19cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ce1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ce1c | (ram, 0x6f19cc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x6f19cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31ce1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce10\n0x31ce1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ce10 | 0x31ce1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce10\n0x31ce1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ce10 | 0x31ce1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sitOnStep | typedef bool8 uchar |
| parameter | iDuration | int |
| parameter | this | CTaskSimpleSitIdle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f19cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSitIdle["CTaskSimpleSitIdle"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleSitIdle
    CTaskSimpleSitIdle_callee["CTaskSimpleSitIdle"]
    CTaskSimpleSitIdle -->|"call"| CTaskSimpleSitIdle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleSitIdle` | `0x684df4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleSitIdle` | `CTaskSimpleSitIdle` | `0x6f19cc` | `0x31ce1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684e70` | CTaskSimpleSitIdle::CreateTask | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleSitIdle::CTaskSimpleSitIdle | CTaskSimpleSitIdle | DATA | Yes | Yes |

## Class Context: `CTaskSimpleSitIdle`

```mermaid
classDiagram
    class CTaskSimpleSitIdle {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        int m_iDuration
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitIdle()
        CreateTask()
        CreateTask()
        CTaskSimpleSitIdle()
        virtual ~CTaskSimpleSitIdle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934960`
