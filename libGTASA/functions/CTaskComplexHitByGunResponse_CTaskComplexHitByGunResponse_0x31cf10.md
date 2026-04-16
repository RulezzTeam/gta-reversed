# Function: `CTaskComplexHitByGunResponse`

> **Qualified Name:** `CTaskComplexHitByGunResponse::CTaskComplexHitByGunResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf10` |
| **Signature** | `void CTaskComplexHitByGunResponse(CTaskComplexHitByGunResponse * this, int iHitSide)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexHitByGunResponse` |
| **Class** | `CTaskComplexHitByGunResponse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf10` .. `0x31cf1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf10
 * Qualified namespace: CTaskComplexHitByGunResponse
 * Class / struct (namespace): CTaskComplexHitByGunResponse
 * Signature: void CTaskComplexHitByGunResponse(CTaskComplexHitByGunResponse * this, int iHitSide)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexHitByGunResponse @ 0x6f2e98 | CTaskComplexHitByGunResponse
 * TYPE: CTaskComplexHitByGunResponse * | CTaskComplexHitByGunResponse
 * TYPE: int | int
 */

void __thiscall
CTaskComplexHitByGunResponse::CTaskComplexHitByGunResponse
          (CTaskComplexHitByGunResponse *this,int iHitSide)

{
  CTaskComplexHitByGunResponse(this,iHitSide);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf1c` | **CALL** | `` | `(ram, 0x6f2e98, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31cf1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iHitSide | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexHitByGunResponse * | 1 |
| iHitSide | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cf10 | — |
| stmt_0 | StmtNode | call | 0x31cf1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f2e98, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31cf1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf1c | (ram, 0x6f2e98, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6f2e98, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31cf1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf10\n0x31cf1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf10 | 0x31cf1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf10\n0x31cf1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf10 | 0x31cf1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitByGunResponse * |
| parameter | iHitSide | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f2e98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexHitByGunResponse["CTaskComplexHitByGunResponse"]
    CTaskComplexHitByGunResponse_callee["CTaskComplexHitByGunResponse"]
    CTaskComplexHitByGunResponse -->|"call"| CTaskComplexHitByGunResponse_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexHitByGunResponse` | `CTaskComplexHitByGunResponse` | `0x6f2e98` | `0x31cf1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677f18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexHitByGunResponse::CTaskComplexHitByGunResponse | CTaskComplexHitByGunResponse | DATA | Yes | Yes |

## Class Context: `CTaskComplexHitByGunResponse`

```mermaid
classDiagram
    class CTaskComplexHitByGunResponse {
        CTaskComplex super_CTaskComplex
        int m_iHitSide
        CTaskComplexHitByGunResponse()
        CTaskComplexHitByGunResponse()
        virtual ~CTaskComplexHitByGunResponse()
        virtual ~CTaskComplexHitByGunResponse()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934cf0`
