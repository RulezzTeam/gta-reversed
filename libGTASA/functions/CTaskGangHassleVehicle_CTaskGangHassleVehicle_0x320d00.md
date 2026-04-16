# Function: `CTaskGangHassleVehicle`

> **Qualified Name:** `CTaskGangHassleVehicle::CTaskGangHassleVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d00` |
| **Signature** | `void CTaskGangHassleVehicle(CTaskGangHassleVehicle * this, CVehicle * pVehicle, int32 posId, bool8 beAggressive, float targetRadius, float bbOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d00` .. `0x320d0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d00
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: void CTaskGangHassleVehicle(CTaskGangHassleVehicle * this, CVehicle * pVehicle, int32 posId, bool8 beAggressive, float targetRadius, float bbOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskGangHassleVehicle @ 0x72c03c | CTaskGangHassleVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskGangHassleVehicle::CTaskGangHassleVehicle
          (CTaskGangHassleVehicle *this,CVehicle *pVehicle,int32 posId,bool8 beAggressive,
          float targetRadius,float bbOffset)

{
  CTaskGangHassleVehicle(this,pVehicle,posId,beAggressive,targetRadius,bbOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d0c` | **CALL** | `` | `(ram, 0x72c03c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| beAggressive | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| posId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bbOffset | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| targetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| beAggressive | typedef bool8 uchar | 1 |
| posId | typedef int32 sdword | 1 |
| bbOffset | float | 1 |
| targetRadius | float | 1 |
| this | CTaskGangHassleVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320d00 | — |
| stmt_0 | StmtNode | call | 0x320d0c | 0 |
| expr_1 | ExprNode | None (ram, 0x72c03c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320d0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d0c | (ram, 0x72c03c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x72c03c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320d0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d00\n0x320d0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d00 | 0x320d0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d00\n0x320d0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d00 | 0x320d0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | beAggressive | typedef bool8 uchar |
| parameter | posId | typedef int32 sdword |
| parameter | bbOffset | float |
| parameter | targetRadius | float |
| parameter | this | CTaskGangHassleVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72c03c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskGangHassleVehicle["CTaskGangHassleVehicle"]
    ComputeHassleThreatResponse_caller["ComputeHassleThreatResponse"]
    ComputeHassleThreatResponse_caller --> CTaskGangHassleVehicle
    CTaskGangHassleVehicle_callee["CTaskGangHassleVehicle"]
    CTaskGangHassleVehicle -->|"call"| CTaskGangHassleVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeHassleThreatResponse` | `CGroupEventHandler` | `0x6b0c24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c03c` | `0x320d0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0df8` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskGangHassleVehicle::CTaskGangHassleVehicle | CTaskGangHassleVehicle | DATA | Yes | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
