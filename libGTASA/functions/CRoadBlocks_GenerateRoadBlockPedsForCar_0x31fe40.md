# Function: `GenerateRoadBlockPedsForCar`

> **Qualified Name:** `CRoadBlocks::GenerateRoadBlockPedsForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fe40` |
| **Signature** | `bool GenerateRoadBlockPedsForCar(CVehicle * pVehicle, int nOrientationToCar, ePedType pedType)` |
| **Return Type** | `bool` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fe40` .. `0x31fe4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fe40
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: bool GenerateRoadBlockPedsForCar(CVehicle * pVehicle, int nOrientationToCar, ePedType pedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateRoadBlockPedsForCar @ 0x4eeaf0 | CRoadBlocks
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: ePedType | ePedType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CRoadBlocks::GenerateRoadBlockPedsForCar
               (CVehicle *pVehicle,int nOrientationToCar,ePedType pedType)

{
  bool bVar1;
  
  bVar1 = GenerateRoadBlockPedsForCar(pVehicle,nOrientationToCar,pedType);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fe4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4eeaf0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31fe4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31fe4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| nOrientationToCar | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pedType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nOrientationToCar | int | 1 |
| pVehicle | CVehicle * | 1 |
| pedType | ePedType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fe40 | — |
| stmt_0 | StmtNode | call | 0x31fe4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4eeaf0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fe4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fe4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fe4c | (register, 0x4000, 1) = (ram, 0x4eeaf0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x4eeaf0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31fe4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31fe4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe40\n0x31fe4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fe40 | 0x31fe4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe40\n0x31fe4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fe40 | 0x31fe4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nOrientationToCar | int |
| parameter | pVehicle | CVehicle * |
| parameter | pedType | ePedType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eeaf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateRoadBlockPedsForCar["GenerateRoadBlockPedsForCar"]
    RemoveDistantCars_caller["RemoveDistantCars"]
    RemoveDistantCars_caller --> GenerateRoadBlockPedsForCar
    GenerateRoadBlockPedsForCar_callee["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar -->|"call"| GenerateRoadBlockPedsForCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveDistantCars` | `CCarCtrl` | `0x4b02f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` | `0x31fe4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b03d4` | CCarCtrl::RemoveDistantCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | DATA | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

