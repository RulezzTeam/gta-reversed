# Function: `FindCoorsAlongRope`

> **Qualified Name:** `CRopes::FindCoorsAlongRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ee60` |
| **Signature** | `bool FindCoorsAlongRope(UInt32 ID, float DistAlongRope, CVector * pResult, CVector * pResultSpeed)` |
| **Return Type** | `bool` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ee60` .. `0x31ee6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ee60
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: bool FindCoorsAlongRope(UInt32 ID, float DistAlongRope, CVector * pResult, CVector * pResultSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCoorsAlongRope @ 0x5fa0d4 | CRopes
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

bool CRopes::FindCoorsAlongRope
               (UInt32 ID,float DistAlongRope,CVector *pResult,CVector *pResultSpeed)

{
  bool bVar1;
  
  bVar1 = FindCoorsAlongRope(ID,DistAlongRope,pResult,pResultSpeed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ee6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5fa0d4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31ee6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ee6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pResultSpeed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pResult | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| DistAlongRope | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pResultSpeed | CVector * | 1 |
| pResult | CVector * | 1 |
| DistAlongRope | float | 1 |
| ID | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ee60 | — |
| stmt_0 | StmtNode | call | 0x31ee6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5fa0d4, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ee6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ee6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ee6c | (register, 0x4000, 1) = (ram, 0x5fa0d4, 8)((register, 0x4000, 4), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x5fa0d4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31ee6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ee6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee60\n0x31ee6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ee60 | 0x31ee6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee60\n0x31ee6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ee60 | 0x31ee6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pResultSpeed | CVector * |
| parameter | pResult | CVector * |
| parameter | DistAlongRope | float |
| parameter | ID | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fa0d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCoorsAlongRope["FindCoorsAlongRope"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindCoorsAlongRope
    FindCoorsAlongRope_callee["FindCoorsAlongRope"]
    FindCoorsAlongRope -->|"call"| FindCoorsAlongRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexUseSwatRope` | `0x7241ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCoorsAlongRope` | `CRopes` | `0x5fa0d4` | `0x31ee6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7242e0` | CTaskComplexUseSwatRope::ControlSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRopes::FindCoorsAlongRope | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

