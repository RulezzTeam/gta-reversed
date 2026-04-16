# Function: `CTaskComplexInWater`

> **Qualified Name:** `CTaskComplexInWater::CTaskComplexInWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3289d0` |
| **Signature** | `void CTaskComplexInWater(CTaskComplexInWater * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInWater` |
| **Class** | `CTaskComplexInWater` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3289d0` .. `0x3289df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3289d0
 * Qualified namespace: CTaskComplexInWater
 * Class / struct (namespace): CTaskComplexInWater
 * Signature: void CTaskComplexInWater(CTaskComplexInWater * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexInWater @ 0x6f8c7c | CTaskComplexInWater
 * TYPE: CTaskComplexInWater * | CTaskComplexInWater
 */

void __thiscall CTaskComplexInWater::CTaskComplexInWater(CTaskComplexInWater *this)

{
  CTaskComplexInWater(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3289dc` | **CALL** | `` | `(ram, 0x6f8c7c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3289dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexInWater * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3289d0 | — |
| stmt_0 | StmtNode | call | 0x3289dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f8c7c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3289dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3289dc | (ram, 0x6f8c7c, 8)((register, 0x4000, 8)) |  | (ram, 0x6f8c7c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3289dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3289d0\n0x3289dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3289d0 | 0x3289dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3289d0\n0x3289df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3289d0 | 0x3289df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInWater * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f8c7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexInWater["CTaskComplexInWater"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexInWater
    ComputeInWaterResponse_caller["ComputeInWaterResponse"]
    ComputeInWaterResponse_caller --> CTaskComplexInWater
    CTaskComplexInWater_callee["CTaskComplexInWater"]
    CTaskComplexInWater -->|"call"| CTaskComplexInWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeInWaterResponse` | `CEventHandler` | `0x5586dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexInWater` | `CTaskComplexInWater` | `0x6f8c7c` | `0x3289dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5586f8` | CEventHandler::ComputeInWaterResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551630` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexInWater::CTaskComplexInWater | CTaskComplexInWater | DATA | Yes | Yes |

## Class Context: `CTaskComplexInWater`

```mermaid
classDiagram
    class CTaskComplexInWater {
        CTaskComplex super_CTaskComplex
        CTaskComplexInWater()
        CTaskComplexInWater()
        virtual ~CTaskComplexInWater()
        virtual ~CTaskComplexInWater()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9358a8`
