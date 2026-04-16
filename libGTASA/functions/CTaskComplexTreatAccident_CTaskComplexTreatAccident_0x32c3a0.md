# Function: `CTaskComplexTreatAccident`

> **Qualified Name:** `CTaskComplexTreatAccident::CTaskComplexTreatAccident`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c3a0` |
| **Signature** | `void CTaskComplexTreatAccident(CTaskComplexTreatAccident * this, CAccident * pAccident)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTreatAccident` |
| **Class** | `CTaskComplexTreatAccident` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c3a0` .. `0x32c3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c3a0
 * Qualified namespace: CTaskComplexTreatAccident
 * Class / struct (namespace): CTaskComplexTreatAccident
 * Signature: void CTaskComplexTreatAccident(CTaskComplexTreatAccident * this, CAccident * pAccident)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexTreatAccident @ 0x72226c | CTaskComplexTreatAccident
 * TYPE: CAccident * | CAccident
 * TYPE: CTaskComplexTreatAccident * | CTaskComplexTreatAccident
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexTreatAccident::CTaskComplexTreatAccident
          (CTaskComplexTreatAccident *this,CAccident *pAccident)

{
  CTaskComplexTreatAccident(this,pAccident);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c3ac` | **CALL** | `` | `(ram, 0x72226c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c3ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexTreatAccident * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c3a0 | — |
| stmt_0 | StmtNode | call | 0x32c3ac | 0 |
| expr_1 | ExprNode | None (ram, 0x72226c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c3ac | (ram, 0x72226c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x72226c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c3ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3a0\n0x32c3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c3a0 | 0x32c3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3a0\n0x32c3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c3a0 | 0x32c3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAccident | CAccident * |
| parameter | this | CTaskComplexTreatAccident * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72226c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexTreatAccident["CTaskComplexTreatAccident"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexTreatAccident
    CTaskComplexTreatAccident_callee["CTaskComplexTreatAccident"]
    CTaskComplexTreatAccident -->|"call"| CTaskComplexTreatAccident_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexTreatAccident` | `0x6848fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexTreatAccident` | `CTaskComplexTreatAccident` | `0x72226c` | `0x32c3ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684980` | CTaskComplexTreatAccident::CreateTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexTreatAccident::CTaskComplexTreatAccident | CTaskComplexTreatAccident | DATA | Yes | Yes |

## Class Context: `CTaskComplexTreatAccident`

```mermaid
classDiagram
    class CTaskComplexTreatAccident {
        CTaskComplex super_CTaskComplex
        CAccident * m_pAccident
        CreateTask()
        CTaskComplexTreatAccident()
        CreateTask()
        CTaskComplexTreatAccident()
        virtual ~CTaskComplexTreatAccident()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938018`
