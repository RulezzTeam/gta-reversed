# Function: `~CEventGotKnockedOverByCar`

> **Qualified Name:** `CEventGotKnockedOverByCar::~CEventGotKnockedOverByCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f6b0` |
| **Signature** | `void ~CEventGotKnockedOverByCar(CEventGotKnockedOverByCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGotKnockedOverByCar` |
| **Class** | `CEventGotKnockedOverByCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f6b0` .. `0x32f6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f6b0
 * Qualified namespace: CEventGotKnockedOverByCar
 * Class / struct (namespace): CEventGotKnockedOverByCar
 * Signature: void ~CEventGotKnockedOverByCar(CEventGotKnockedOverByCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventGotKnockedOverByCar @ 0x54b060 | CEventGotKnockedOverByCar
 * TYPE: CEventGotKnockedOverByCar * | CEventGotKnockedOverByCar
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventGotKnockedOverByCar::~CEventGotKnockedOverByCar(CEventGotKnockedOverByCar *this)

{
  ~CEventGotKnockedOverByCar(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f6bc` | **CALL** | `` | `(ram, 0x54b060, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventGotKnockedOverByCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f6b0 | — |
| stmt_0 | StmtNode | call | 0x32f6bc | 0 |
| expr_1 | ExprNode | None (ram, 0x54b060, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f6bc | (ram, 0x54b060, 8)((register, 0x4000, 8)) |  | (ram, 0x54b060, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f6bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f6b0\n0x32f6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f6b0 | 0x32f6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f6b0\n0x32f6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f6b0 | 0x32f6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGotKnockedOverByCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54b060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventGotKnockedOverByCar["~CEventGotKnockedOverByCar"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> _CEventGotKnockedOverByCar
    _CEventGotKnockedOverByCar_callee["~CEventGotKnockedOverByCar"]
    _CEventGotKnockedOverByCar -->|"call"| _CEventGotKnockedOverByCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventGotKnockedOverByCar` | `CEventGotKnockedOverByCar` | `0x54b060` | `0x32f6bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554f30` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventGotKnockedOverByCar::~CEventGotKnockedOverByCar | CEventGotKnockedOverByCar | DATA | Yes | Yes |

## Class Context: `CEventGotKnockedOverByCar`

```mermaid
classDiagram
    class CEventGotKnockedOverByCar {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEventGotKnockedOverByCar()
        ~CEventGotKnockedOverByCar()
        CEventGotKnockedOverByCar()
        virtual ~CEventGotKnockedOverByCar()
        virtual ~CEventGotKnockedOverByCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e3f0`
