# Function: `SetEditableMaterialsCB`

> **Qualified Name:** `CVehicleModelInfo::SetEditableMaterialsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3306f0` |
| **Signature** | `RpAtomic * SetEditableMaterialsCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3306f0` .. `0x3306ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3306f0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * SetEditableMaterialsCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEditableMaterialsCB @ 0x560350 | CVehicleModelInfo
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

RpAtomic * CVehicleModelInfo::SetEditableMaterialsCB(RpAtomic *pAtomic,void *pData)

{
  RpAtomic *pRVar1;
  
  pRVar1 = SetEditableMaterialsCB(pAtomic,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3306fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x560350, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3306fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3306f0 | — |
| stmt_0 | StmtNode | call | 0x3306fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x560350, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3306fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3306fc | (register, 0x4000, 8) = (ram, 0x560350, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x560350, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3306fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306f0\n0x3306fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3306f0 | 0x3306fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306f0\n0x3306ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3306f0 | 0x3306ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetEditableMaterialsCB["SetEditableMaterialsCB"]
    Render_caller["Render"]
    Render_caller --> SetEditableMaterialsCB
    SetEditableMaterialsCB_callee["SetEditableMaterialsCB"]
    SetEditableMaterialsCB -->|"call"| SetEditableMaterialsCB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CObject` | `0x63e0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEditableMaterialsCB` | `CVehicleModelInfo` | `0x560350` | `0x3306fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63e174` | CObject::Render | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | DATA | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
