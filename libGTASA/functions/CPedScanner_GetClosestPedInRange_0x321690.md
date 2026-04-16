# Function: `GetClosestPedInRange`

> **Qualified Name:** `CPedScanner::GetClosestPedInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321690` |
| **Signature** | `CPed * GetClosestPedInRange(CPedScanner * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedScanner` |
| **Class** | `CPedScanner` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321690` .. `0x32169f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321690
 * Qualified namespace: CPedScanner
 * Class / struct (namespace): CPedScanner
 * Signature: CPed * GetClosestPedInRange(CPedScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClosestPedInRange @ 0x6b664c | CPedScanner
 * TYPE: CPed * | CPed
 * TYPE: CPedScanner * | CPedScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * __thiscall CPedScanner::GetClosestPedInRange(CPedScanner *this)

{
  CPed *pCVar1;
  
  pCVar1 = GetClosestPedInRange(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32169c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b664c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32169c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedScanner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this | CPedScanner * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321690 | — |
| stmt_0 | StmtNode | call | 0x32169c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6b664c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32169c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32169c | (register, 0x4000, 8) = (ram, 0x6b664c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6b664c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32169c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321690\n0x32169c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321690 | 0x32169c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321690\n0x32169f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321690 | 0x32169f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b664c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClosestPedInRange["GetClosestPedInRange"]
    ScanForBlockedNode_caller["ScanForBlockedNode"]
    ScanForBlockedNode_caller --> GetClosestPedInRange
    MayhemCheat_caller["MayhemCheat"]
    MayhemCheat_caller --> GetClosestPedInRange
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetClosestPedInRange
    GetClosestPedInRange_callee["GetClosestPedInRange"]
    GetClosestPedInRange -->|"call"| GetClosestPedInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForBlockedNode` | `CTaskComplexWander` | `0x73789c` |
| `MayhemCheat` | `CCheat` | `0x4c1cb4` |
| `ProcessPed` | `CTaskSimpleSitIdle` | `0x6f1b0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClosestPedInRange` | `CPedScanner` | `0x6b664c` | `0x32169c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2054` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1c1c` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737918` | CTaskComplexWander::ScanForBlockedNode | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPedScanner::GetClosestPedInRange | CPedScanner | DATA | Yes | Yes |

## Class Context: `CPedScanner`

```mermaid
classDiagram
    class CPedScanner {
        CEntityScanner super_CEntityScanner
        GetClosestPedInRange()
        ScanForPedsInRange()
        GetClosestPedInRange()
        virtual 0x0()
        virtual ScanForEntitiesInRange()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330d0`
