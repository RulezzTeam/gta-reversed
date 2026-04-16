# Function: `CTaskSimpleGiveCPR`

> **Qualified Name:** `CTaskSimpleGiveCPR::CTaskSimpleGiveCPR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323a40` |
| **Signature** | `void CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this, CAccident * pAccident)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGiveCPR` |
| **Class** | `CTaskSimpleGiveCPR` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323a40` .. `0x323a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323a40
 * Qualified namespace: CTaskSimpleGiveCPR
 * Class / struct (namespace): CTaskSimpleGiveCPR
 * Signature: void CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this, CAccident * pAccident)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleGiveCPR @ 0x721e98 | CTaskSimpleGiveCPR
 * TYPE: CAccident * | CAccident
 * TYPE: CTaskSimpleGiveCPR * | CTaskSimpleGiveCPR
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleGiveCPR::CTaskSimpleGiveCPR(CTaskSimpleGiveCPR *this,CAccident *pAccident)

{
  CTaskSimpleGiveCPR(this,pAccident);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323a4c` | **CALL** | `` | `(ram, 0x721e98, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAccident | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAccident | CAccident * | 1 |
| this | CTaskSimpleGiveCPR * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323a40 | — |
| stmt_0 | StmtNode | call | 0x323a4c | 0 |
| expr_1 | ExprNode | None (ram, 0x721e98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323a4c | (ram, 0x721e98, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x721e98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323a4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a40\n0x323a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323a40 | 0x323a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a40\n0x323a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323a40 | 0x323a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAccident | CAccident * |
| parameter | this | CTaskSimpleGiveCPR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x721e98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGiveCPR["CTaskSimpleGiveCPR"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleGiveCPR
    CTaskSimpleGiveCPR_callee["CTaskSimpleGiveCPR"]
    CTaskSimpleGiveCPR -->|"call"| CTaskSimpleGiveCPR_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleGiveCPR` | `0x684998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleGiveCPR` | `CTaskSimpleGiveCPR` | `0x721e98` | `0x323a4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684a1c` | CTaskSimpleGiveCPR::CreateTask | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleGiveCPR::CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGiveCPR`

```mermaid
classDiagram
    class CTaskSimpleGiveCPR {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleGiveCPR()
        CreateTask()
        CreateTask()
        CTaskSimpleGiveCPR()
        virtual ~CTaskSimpleGiveCPR()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937fb0`
