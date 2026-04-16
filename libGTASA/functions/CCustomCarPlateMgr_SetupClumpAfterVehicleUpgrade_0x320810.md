# Function: `SetupClumpAfterVehicleUpgrade`

> **Qualified Name:** `CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320810` |
| **Signature** | `bool8 SetupClumpAfterVehicleUpgrade(RpClump * pClump, RpMaterial * pCarPlateMaterial, uint8 plateDesign)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320810` .. `0x32081f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320810
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: bool8 SetupClumpAfterVehicleUpgrade(RpClump * pClump, RpMaterial * pCarPlateMaterial, uint8 plateDesign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupClumpAfterVehicleUpgrade @ 0x7c89a4 | CCustomCarPlateMgr
 * TYPE: RpClump * | RpClump
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RpMaterial * | RpMaterial
 */

bool8 CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade
                (RpClump *pClump,RpMaterial *pCarPlateMaterial,uint8 plateDesign)

{
  bool8 bVar1;
  
  bVar1 = SetupClumpAfterVehicleUpgrade(pClump,pCarPlateMaterial,plateDesign);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32081c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7c89a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32081c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32081c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| plateDesign | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pCarPlateMaterial | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| plateDesign | typedef uint8 uchar | 1 |
| pCarPlateMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320810 | — |
| stmt_0 | StmtNode | call | 0x32081c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7c89a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32081c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32081c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32081c | (register, 0x4000, 1) = (ram, 0x7c89a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x7c89a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32081c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32081c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320810\n0x32081c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320810 | 0x32081c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320810\n0x32081f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320810 | 0x32081f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | plateDesign | typedef uint8 uchar |
| parameter | pCarPlateMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c89a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupClumpAfterVehicleUpgrade["SetupClumpAfterVehicleUpgrade"]
    AddReplacementUpgrade_caller["AddReplacementUpgrade"]
    AddReplacementUpgrade_caller --> SetupClumpAfterVehicleUpgrade
    AddUpgrade_caller["AddUpgrade"]
    AddUpgrade_caller --> SetupClumpAfterVehicleUpgrade
    SetupClumpAfterVehicleUpgrade_callee["SetupClumpAfterVehicleUpgrade"]
    SetupClumpAfterVehicleUpgrade -->|"call"| SetupClumpAfterVehicleUpgrade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` |
| `AddUpgrade` | `CVehicle` | `0x7b05a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupClumpAfterVehicleUpgrade` | `CCustomCarPlateMgr` | `0x7c89a4` | `0x32081c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0480` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0714` | CVehicle::AddUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | CCustomCarPlateMgr | DATA | Yes | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

