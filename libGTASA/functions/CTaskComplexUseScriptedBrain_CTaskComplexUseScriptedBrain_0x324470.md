# Function: `CTaskComplexUseScriptedBrain`

> **Qualified Name:** `CTaskComplexUseScriptedBrain::CTaskComplexUseScriptedBrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324470` |
| **Signature** | `void CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain * this, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseScriptedBrain` |
| **Class** | `CTaskComplexUseScriptedBrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324470` .. `0x32447f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324470
 * Qualified namespace: CTaskComplexUseScriptedBrain
 * Class / struct (namespace): CTaskComplexUseScriptedBrain
 * Signature: void CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexUseScriptedBrain @ 0x6f9604 | CTaskComplexUseScriptedBrain
 * TYPE: char * | char
 * TYPE: CTaskComplexUseScriptedBrain * | CTaskComplexUseScriptedBrain
 */

void __thiscall
CTaskComplexUseScriptedBrain::CTaskComplexUseScriptedBrain
          (CTaskComplexUseScriptedBrain *this,char *pName)

{
  CTaskComplexUseScriptedBrain(this,pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32447c` | **CALL** | `` | `(ram, 0x6f9604, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32447c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CTaskComplexUseScriptedBrain * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324470 | — |
| stmt_0 | StmtNode | call | 0x32447c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f9604, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32447c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32447c | (ram, 0x6f9604, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f9604, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32447c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324470\n0x32447c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324470 | 0x32447c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324470\n0x32447f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324470 | 0x32447f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CTaskComplexUseScriptedBrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f9604, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseScriptedBrain["CTaskComplexUseScriptedBrain"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexUseScriptedBrain
    CTaskComplexUseScriptedBrain_callee["CTaskComplexUseScriptedBrain"]
    CTaskComplexUseScriptedBrain -->|"call"| CTaskComplexUseScriptedBrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTask` | `0x677a3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x6f9604` | `0x32447c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x678fb8` | CTask::CreateTask | CTask | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexUseScriptedBrain::CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseScriptedBrain`

```mermaid
classDiagram
    class CTaskComplexUseScriptedBrain {
        CTaskComplex super_CTaskComplex
        bool m_bIsAborting
        char[8] m_name
        CTask * m_pTaskBeingPerformed
        CTaskComplexUseScriptedBrain()
        CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935a00`
