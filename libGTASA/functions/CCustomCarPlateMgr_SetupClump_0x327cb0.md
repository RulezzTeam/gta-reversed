# Function: `SetupClump`

> **Qualified Name:** `CCustomCarPlateMgr::SetupClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327cb0` |
| **Signature** | `RpMaterial * SetupClump(RpClump * pClump, char * pText, uint8 plateDesign)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327cb0` .. `0x327cbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327cb0
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: RpMaterial * SetupClump(RpClump * pClump, char * pText, uint8 plateDesign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupClump @ 0x7c892c | CCustomCarPlateMgr
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 * TYPE: RpClump * | RpClump
 */

RpMaterial * CCustomCarPlateMgr::SetupClump(RpClump *pClump,char *pText,uint8 plateDesign)

{
  RpMaterial *pRVar1;
  
  pRVar1 = SetupClump(pClump,pText,plateDesign);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327cbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c892c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| plateDesign | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pText | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| plateDesign | typedef uint8 uchar | 1 |
| pText | char * | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327cb0 | — |
| stmt_0 | StmtNode | call | 0x327cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7c892c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327cbc | (register, 0x4000, 8) = (ram, 0x7c892c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x7c892c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327cbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327cb0\n0x327cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327cb0 | 0x327cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327cb0\n0x327cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327cb0 | 0x327cbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | plateDesign | typedef uint8 uchar |
| parameter | pText | char * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c892c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupClump["SetupClump"]
    SetCarCustomPlate_caller["SetCarCustomPlate"]
    SetCarCustomPlate_caller --> SetupClump
    SetClump_caller["SetClump"]
    SetClump_caller --> SetupClump
    SetupClump_callee["SetupClump"]
    SetupClump -->|"call"| SetupClump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCarCustomPlate` | `CVehicleModelInfo` | `0x55ec44` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupClump` | `CCustomCarPlateMgr` | `0x7c892c` | `0x327cbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e274` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eca0` | CVehicleModelInfo::SetCarCustomPlate | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCustomCarPlateMgr::SetupClump | CCustomCarPlateMgr | DATA | Yes | Yes |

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

