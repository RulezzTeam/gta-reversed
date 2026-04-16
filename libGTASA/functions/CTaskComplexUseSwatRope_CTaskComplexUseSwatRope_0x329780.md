# Function: `CTaskComplexUseSwatRope`

> **Qualified Name:** `CTaskComplexUseSwatRope::CTaskComplexUseSwatRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329780` |
| **Signature** | `void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int iRopeID, CHeli * pHeli)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329780` .. `0x32978f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329780
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: void CTaskComplexUseSwatRope(CTaskComplexUseSwatRope * this, int iRopeID, CHeli * pHeli)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexUseSwatRope @ 0x723dcc | CTaskComplexUseSwatRope
 * TYPE: int | int
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: CHeli * | CHeli
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexUseSwatRope::CTaskComplexUseSwatRope
          (CTaskComplexUseSwatRope *this,int iRopeID,CHeli *pHeli)

{
  CTaskComplexUseSwatRope(this,iRopeID,pHeli);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32978c` | **CALL** | `` | `(ram, 0x723dcc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32978c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iRopeID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pHeli | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iRopeID | int | 1 |
| this | CTaskComplexUseSwatRope * | 1 |
| pHeli | CHeli * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329780 | — |
| stmt_0 | StmtNode | call | 0x32978c | 0 |
| expr_1 | ExprNode | None (ram, 0x723dcc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32978c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32978c | (ram, 0x723dcc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x723dcc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32978c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329780\n0x32978c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329780 | 0x32978c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329780\n0x32978f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329780 | 0x32978f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iRopeID | int |
| parameter | this | CTaskComplexUseSwatRope * |
| parameter | pHeli | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x723dcc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseSwatRope["CTaskComplexUseSwatRope"]
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> CTaskComplexUseSwatRope
    CTaskComplexUseSwatRope_callee["CTaskComplexUseSwatRope"]
    CTaskComplexUseSwatRope -->|"call"| CTaskComplexUseSwatRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SendDownSwat` | `CHeli` | `0x794284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x723dcc` | `0x32978c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x794504` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexUseSwatRope::CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseSwatRope`

```mermaid
classDiagram
    class CTaskComplexUseSwatRope {
        CTaskComplex super_CTaskComplex
        int m_iRopeID
        float m_fPositionAlongRope
        uint8:1 m_bAbseilingFromHeli
        CHeli * m_pHeli
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        virtual ~CTaskComplexUseSwatRope()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9381f8`
