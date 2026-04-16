# Function: `GetNearestFreeAccidentExceptThisOne`

> **Qualified Name:** `CAccidentManager::GetNearestFreeAccidentExceptThisOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320240` |
| **Signature** | `CAccident * GetNearestFreeAccidentExceptThisOne(CAccidentManager * this, CVector * vPos, CAccident * exclude, bool bCorpseMustHaveHead)` |
| **Return Type** | `CAccident *` |
| **Namespace** | `CAccidentManager` |
| **Class** | `CAccidentManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320240` .. `0x32024f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320240
 * Qualified namespace: CAccidentManager
 * Class / struct (namespace): CAccidentManager
 * Signature: CAccident * GetNearestFreeAccidentExceptThisOne(CAccidentManager * this, CVector * vPos, CAccident * exclude, bool bCorpseMustHaveHead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNearestFreeAccidentExceptThisOne @ 0x59edb8 | CAccidentManager
 * TYPE: CAccident * | CAccident
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CAccidentManager * | CAccidentManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CAccident * __thiscall
CAccidentManager::GetNearestFreeAccidentExceptThisOne
          (CAccidentManager *this,CVector *vPos,CAccident *exclude,bool bCorpseMustHaveHead)

{
  CAccident *pCVar1;
  
  pCVar1 = GetNearestFreeAccidentExceptThisOne(this,vPos,exclude,bCorpseMustHaveHead);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32024c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x59edb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32024c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| exclude | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bCorpseMustHaveHead | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| exclude | CAccident * | 1 |
| vPos | CVector * | 1 |
| bCorpseMustHaveHead | bool | 1 |
| this | CAccidentManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAccidentManager * | (register, 0x4000, 8) |
| pCVar1 | CAccident * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320240 | — |
| stmt_0 | StmtNode | call | 0x32024c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x59edb8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32024c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32024c | (register, 0x4000, 8) = (ram, 0x59edb8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) | (register, 0x4000, 8) | (ram, 0x59edb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32024c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320240\n0x32024c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320240 | 0x32024c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320240\n0x32024f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320240 | 0x32024f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | exclude | CAccident * |
| parameter | vPos | CVector * |
| parameter | bCorpseMustHaveHead | bool |
| parameter | this | CAccidentManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59edb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestFreeAccidentExceptThisOne["GetNearestFreeAccidentExceptThisOne"]
    GetNearestAccidentExceptThisOne_caller["GetNearestAccidentExceptThisOne"]
    GetNearestAccidentExceptThisOne_caller --> GetNearestFreeAccidentExceptThisOne
    CreateDealWithNextAccidentTask_caller["CreateDealWithNextAccidentTask"]
    CreateDealWithNextAccidentTask_caller --> GetNearestFreeAccidentExceptThisOne
    GetNearestFreeAccidentExceptThisOne_callee["GetNearestFreeAccidentExceptThisOne"]
    GetNearestFreeAccidentExceptThisOne -->|"call"| GetNearestFreeAccidentExceptThisOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestAccidentExceptThisOne` | `CTaskComplexMedicTreatInjuredPed` | `0x723100` |
| `CreateDealWithNextAccidentTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722ee8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNearestFreeAccidentExceptThisOne` | `CAccidentManager` | `0x59edb8` | `0x32024c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x722f2c` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723130` | CTaskComplexMedicTreatInjuredPed::GetNearestAccidentExceptThisOne | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAccidentManager::GetNearestFreeAccidentExceptThisOne | CAccidentManager | DATA | Yes | Yes |

## Class Context: `CAccidentManager`

```mermaid
classDiagram
    class CAccidentManager {
        CAccident[16] m_accidents
        ComputeNoOfFreeAccidents()
        GetNearestFreeAccidentExceptThisOne()
        GetNearestFreeAccident()
        ReportAccident()
        CAccidentManager()
    }
    note "No inheritance relations found"
```

