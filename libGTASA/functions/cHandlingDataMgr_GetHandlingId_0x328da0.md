# Function: `GetHandlingId`

> **Qualified Name:** `cHandlingDataMgr::GetHandlingId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328da0` |
| **Signature** | `int32 GetHandlingId(cHandlingDataMgr * this, char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328da0` .. `0x328daf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328da0
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: int32 GetHandlingId(cHandlingDataMgr * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHandlingId @ 0x793378 | cHandlingDataMgr
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

int32 __thiscall cHandlingDataMgr::GetHandlingId(cHandlingDataMgr *this,char *pName)

{
  int32 iVar1;
  
  iVar1 = GetHandlingId(this,pName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328dac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x793378, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328dac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328dac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328da0 | — |
| stmt_0 | StmtNode | call | 0x328dac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x793378, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328dac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328dac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328dac | (register, 0x4000, 4) = (ram, 0x793378, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x793378, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328dac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328dac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328da0\n0x328dac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328da0 | 0x328dac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328da0\n0x328daf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328da0 | 0x328daf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x793378, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHandlingId["GetHandlingId"]
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> GetHandlingId
    GetHandlingId_callee["GetHandlingId"]
    GetHandlingId -->|"call"| GetHandlingId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHandlingId` | `cHandlingDataMgr` | `0x793378` | `0x328dac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65522c` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | cHandlingDataMgr::GetHandlingId | cHandlingDataMgr | DATA | Yes | Yes |

## Class Context: `cHandlingDataMgr`

```mermaid
classDiagram
    class cHandlingDataMgr {
        float m_fCoefficientOfRestitution
        float m_fWheelFriction
        float[3] m_aResistanceTable
        tHandlingData[210] m_aHandlingData
        tBikeHandlingData[13] m_aBikeHandlingData
        FindExactWord()
        ConvertDataToGameUnits()
        GetHandlingId()
        GetBoatPointer()
        ConvertBikeDataToGameUnits()
    }
    note "No inheritance relations found"
```

