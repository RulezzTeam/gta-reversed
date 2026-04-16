# Function: `CTaskSimpleFacial`

> **Qualified Name:** `CTaskSimpleFacial::CTaskSimpleFacial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330a50` |
| **Signature** | `void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type, int32 time)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFacial` |
| **Class** | `CTaskSimpleFacial` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330a50` .. `0x330a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330a50
 * Qualified namespace: CTaskSimpleFacial
 * Class / struct (namespace): CTaskSimpleFacial
 * Signature: void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type, int32 time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleFacial @ 0x75deb4 | CTaskSimpleFacial
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleFacial * | CTaskSimpleFacial
 */

void __thiscall CTaskSimpleFacial::CTaskSimpleFacial(CTaskSimpleFacial *this,int32 type,int32 time)

{
  CTaskSimpleFacial(this,type,time);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330a5c` | **CALL** | `` | `(ram, 0x75deb4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x330a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| time | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| this | CTaskSimpleFacial * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330a50 | — |
| stmt_0 | StmtNode | call | 0x330a5c | 0 |
| expr_1 | ExprNode | None (ram, 0x75deb4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330a5c | (ram, 0x75deb4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x75deb4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x330a5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a50\n0x330a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330a50 | 0x330a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a50\n0x330a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330a50 | 0x330a5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | this | CTaskSimpleFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75deb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleFacial["CTaskSimpleFacial"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleFacial
    CTaskSimpleFacial_callee["CTaskSimpleFacial"]
    CTaskSimpleFacial -->|"call"| CTaskSimpleFacial_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleFacial` | `0x685a94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleFacial` | `CTaskSimpleFacial` | `0x75deb4` | `0x330a5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685b0c` | CTaskSimpleFacial::CreateTask | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleFacial::CTaskSimpleFacial | CTaskSimpleFacial | DATA | Yes | Yes |

## Class Context: `CTaskSimpleFacial`

```mermaid
classDiagram
    class CTaskSimpleFacial {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int32 m_type
        int32 m_duration
        CreateTask()
        CTaskSimpleFacial()
        CreateTask()
        CTaskSimpleFacial()
        virtual ~CTaskSimpleFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b020`
