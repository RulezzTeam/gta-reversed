# Function: `CTaskComplexMoveBackAndJump`

> **Qualified Name:** `CTaskComplexMoveBackAndJump::CTaskComplexMoveBackAndJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324920` |
| **Signature** | `void CTaskComplexMoveBackAndJump(CTaskComplexMoveBackAndJump * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexMoveBackAndJump` |
| **Class** | `CTaskComplexMoveBackAndJump` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324920` .. `0x32492f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324920
 * Qualified namespace: CTaskComplexMoveBackAndJump
 * Class / struct (namespace): CTaskComplexMoveBackAndJump
 * Signature: void CTaskComplexMoveBackAndJump(CTaskComplexMoveBackAndJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexMoveBackAndJump @ 0x71f938 | CTaskComplexMoveBackAndJump
 * TYPE: CTaskComplexMoveBackAndJump * | CTaskComplexMoveBackAndJump
 */

void __thiscall
CTaskComplexMoveBackAndJump::CTaskComplexMoveBackAndJump(CTaskComplexMoveBackAndJump *this)

{
  CTaskComplexMoveBackAndJump(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32492c` | **CALL** | `` | `(ram, 0x71f938, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32492c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexMoveBackAndJump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324920 | — |
| stmt_0 | StmtNode | call | 0x32492c | 0 |
| expr_1 | ExprNode | None (ram, 0x71f938, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32492c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32492c | (ram, 0x71f938, 8)((register, 0x4000, 8)) |  | (ram, 0x71f938, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32492c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324920\n0x32492c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324920 | 0x32492c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324920\n0x32492f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324920 | 0x32492f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMoveBackAndJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71f938, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexMoveBackAndJump["CTaskComplexMoveBackAndJump"]
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> CTaskComplexMoveBackAndJump
    CTaskComplexMoveBackAndJump_callee["CTaskComplexMoveBackAndJump"]
    CTaskComplexMoveBackAndJump -->|"call"| CTaskComplexMoveBackAndJump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexMoveBackAndJump` | `CTaskComplexMoveBackAndJump` | `0x71f938` | `0x32492c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553bf4` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexMoveBackAndJump::CTaskComplexMoveBackAndJump | CTaskComplexMoveBackAndJump | DATA | Yes | Yes |

## Class Context: `CTaskComplexMoveBackAndJump`

```mermaid
classDiagram
    class CTaskComplexMoveBackAndJump {
        CTaskComplex super_CTaskComplex
        CTaskComplexMoveBackAndJump()
        CTaskComplexMoveBackAndJump()
        virtual ~CTaskComplexMoveBackAndJump()
        virtual ~CTaskComplexMoveBackAndJump()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937dd0`
