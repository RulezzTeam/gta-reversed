# Function: `CreatePlateTexture`

> **Qualified Name:** `CCustomCarPlateMgr::CreatePlateTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322760` |
| **Signature** | `RwTexture * CreatePlateTexture(char * PlateText, uint8 plateDesign)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322760` .. `0x32276f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322760
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: RwTexture * CreatePlateTexture(char * PlateText, uint8 plateDesign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatePlateTexture @ 0x7c8b14 | CCustomCarPlateMgr
 * TYPE: char * | char
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

RwTexture * CCustomCarPlateMgr::CreatePlateTexture(char *PlateText,uint8 plateDesign)

{
  RwTexture *pRVar1;
  
  pRVar1 = CreatePlateTexture(PlateText,plateDesign);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32276c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c8b14, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32276c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PlateText | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| plateDesign | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlateText | char * | 1 |
| plateDesign | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| PlateText | char * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322760 | — |
| stmt_0 | StmtNode | call | 0x32276c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7c8b14, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32276c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32276c | (register, 0x4000, 8) = (ram, 0x7c8b14, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x7c8b14, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32276c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322760\n0x32276c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322760 | 0x32276c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322760\n0x32276f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322760 | 0x32276f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlateText | char * |
| parameter | plateDesign | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c8b14, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreatePlateTexture["CreatePlateTexture"]
    CustomCarPlate_TextureCreate_caller["CustomCarPlate_TextureCreate"]
    CustomCarPlate_TextureCreate_caller --> CreatePlateTexture
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> CreatePlateTexture
    CreatePlateTexture_callee["CreatePlateTexture"]
    CreatePlateTexture -->|"call"| CreatePlateTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomCarPlate_TextureCreate` | `CVehicle` | `0x7a6778` |
| `SetModelIndex` | `CVehicle` | `0x7a6630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` | `0x32276c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a6674` | CVehicle::SetModelIndex | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a67a8` | CVehicle::CustomCarPlate_TextureCreate | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | DATA | Yes | Yes |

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

