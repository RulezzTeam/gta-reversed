# Function: `CTaskComplexOnFire`

> **Qualified Name:** `CTaskComplexOnFire::CTaskComplexOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bcc0` |
| **Signature** | `void CTaskComplexOnFire(CTaskComplexOnFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexOnFire` |
| **Class** | `CTaskComplexOnFire` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bcc0` .. `0x32bccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bcc0
 * Qualified namespace: CTaskComplexOnFire
 * Class / struct (namespace): CTaskComplexOnFire
 * Signature: void CTaskComplexOnFire(CTaskComplexOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexOnFire @ 0x6f63c8 | CTaskComplexOnFire
 * TYPE: CTaskComplexOnFire * | CTaskComplexOnFire
 */

void __thiscall CTaskComplexOnFire::CTaskComplexOnFire(CTaskComplexOnFire *this)

{
  CTaskComplexOnFire(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bccc` | **CALL** | `` | `(ram, 0x6f63c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexOnFire * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bcc0 | — |
| stmt_0 | StmtNode | call | 0x32bccc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f63c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bccc | (ram, 0x6f63c8, 8)((register, 0x4000, 8)) |  | (ram, 0x6f63c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bcc0\n0x32bccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bcc0 | 0x32bccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bcc0\n0x32bccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bcc0 | 0x32bccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f63c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexOnFire["CTaskComplexOnFire"]
    ComputeOnFireResponse_caller["ComputeOnFireResponse"]
    ComputeOnFireResponse_caller --> CTaskComplexOnFire
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexOnFire
    CTaskComplexOnFire_callee["CTaskComplexOnFire"]
    CTaskComplexOnFire -->|"call"| CTaskComplexOnFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeOnFireResponse` | `CEventHandler` | `0x558558` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexOnFire` | `CTaskComplexOnFire` | `0x6f63c8` | `0x32bccc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5585b0` | CEventHandler::ComputeOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551810` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexOnFire::CTaskComplexOnFire | CTaskComplexOnFire | DATA | Yes | Yes |

## Class Context: `CTaskComplexOnFire`

```mermaid
classDiagram
    class CTaskComplexOnFire {
        CTaskComplex super_CTaskComplex
        CTaskComplexOnFire()
        CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9353d8`
