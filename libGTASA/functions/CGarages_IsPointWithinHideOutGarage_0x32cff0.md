# Function: `IsPointWithinHideOutGarage`

> **Qualified Name:** `CGarages::IsPointWithinHideOutGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cff0` |
| **Signature** | `bool IsPointWithinHideOutGarage(CVector * Point)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cff0` .. `0x32cfff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cff0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsPointWithinHideOutGarage(CVector * Point)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPointWithinHideOutGarage @ 0x4da5dc | CGarages
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

bool CGarages::IsPointWithinHideOutGarage(CVector *Point)

{
  bool bVar1;
  
  bVar1 = IsPointWithinHideOutGarage(Point);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cffc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4da5dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32cffc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Point | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Point | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cff0 | — |
| stmt_0 | StmtNode | call | 0x32cffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4da5dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cffc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cffc | (register, 0x4000, 1) = (ram, 0x4da5dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4da5dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cffc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32cffc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cff0\n0x32cffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cff0 | 0x32cffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cff0\n0x32cfff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cff0 | 0x32cfff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Point | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da5dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointWithinHideOutGarage["IsPointWithinHideOutGarage"]
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> IsPointWithinHideOutGarage
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> IsPointWithinHideOutGarage
    IsPointWithinHideOutGarage_callee["IsPointWithinHideOutGarage"]
    IsPointWithinHideOutGarage -->|"call"| IsPointWithinHideOutGarage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPointWithinHideOutGarage` | `CGarages` | `0x4da5dc` | `0x32cffc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b05bc` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0674` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b07bc` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611068` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGarages::IsPointWithinHideOutGarage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

