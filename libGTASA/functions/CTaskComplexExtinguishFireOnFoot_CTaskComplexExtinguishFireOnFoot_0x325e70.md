# Function: `CTaskComplexExtinguishFireOnFoot`

> **Qualified Name:** `CTaskComplexExtinguishFireOnFoot::CTaskComplexExtinguishFireOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325e70` |
| **Signature** | `void CTaskComplexExtinguishFireOnFoot(CTaskComplexExtinguishFireOnFoot * this, CVector * vFirePos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexExtinguishFireOnFoot` |
| **Class** | `CTaskComplexExtinguishFireOnFoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325e70` .. `0x325e7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325e70
 * Qualified namespace: CTaskComplexExtinguishFireOnFoot
 * Class / struct (namespace): CTaskComplexExtinguishFireOnFoot
 * Signature: void CTaskComplexExtinguishFireOnFoot(CTaskComplexExtinguishFireOnFoot * this, CVector * vFirePos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexExtinguishFireOnFoot @ 0x724568 | CTaskComplexExtinguishFireOnFoot
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexExtinguishFireOnFoot * | CTaskComplexExtinguishFireOnFoot
 */

void __thiscall
CTaskComplexExtinguishFireOnFoot::CTaskComplexExtinguishFireOnFoot
          (CTaskComplexExtinguishFireOnFoot *this,CVector *vFirePos)

{
  CTaskComplexExtinguishFireOnFoot(this,vFirePos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325e7c` | **CALL** | `` | `(ram, 0x724568, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325e7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vFirePos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vFirePos | CVector * | 1 |
| this | CTaskComplexExtinguishFireOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325e70 | — |
| stmt_0 | StmtNode | call | 0x325e7c | 0 |
| expr_1 | ExprNode | None (ram, 0x724568, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325e7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325e7c | (ram, 0x724568, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x724568, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325e7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e70\n0x325e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325e70 | 0x325e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e70\n0x325e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325e70 | 0x325e7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vFirePos | CVector * |
| parameter | this | CTaskComplexExtinguishFireOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x724568, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexExtinguishFireOnFoot["CTaskComplexExtinguishFireOnFoot"]
    CTaskComplexExtinguishFireOnFoot_callee["CTaskComplexExtinguishFireOnFoot"]
    CTaskComplexExtinguishFireOnFoot -->|"call"| CTaskComplexExtinguishFireOnFoot_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexExtinguishFireOnFoot` | `CTaskComplexExtinguishFireOnFoot` | `0x724568` | `0x325e7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677b3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexExtinguishFireOnFoot::CTaskComplexExtinguishFireOnFoot | CTaskComplexExtinguishFireOnFoot | DATA | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFireOnFoot`

```mermaid
classDiagram
    class CTaskComplexExtinguishFireOnFoot {
        CTaskComplex super_CTaskComplex
        CVector m_vFirePos
        CTaskComplexExtinguishFireOnFoot()
        CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9382f8`
