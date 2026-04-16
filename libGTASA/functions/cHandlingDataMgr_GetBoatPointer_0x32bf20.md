# Function: `GetBoatPointer`

> **Qualified Name:** `cHandlingDataMgr::GetBoatPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bf20` |
| **Signature** | `tBoatHandlingData * GetBoatPointer(cHandlingDataMgr * this, uint8 boat)` |
| **Return Type** | `tBoatHandlingData *` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bf20` .. `0x32bf2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bf20
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: tBoatHandlingData * GetBoatPointer(cHandlingDataMgr * this, uint8 boat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoatPointer @ 0x793738 | cHandlingDataMgr
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: tBoatHandlingData * | tBoatHandlingData
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 */

tBoatHandlingData * __thiscall cHandlingDataMgr::GetBoatPointer(cHandlingDataMgr *this,uint8 boat)

{
  tBoatHandlingData *ptVar1;
  
  ptVar1 = GetBoatPointer(this,boat);
  return ptVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bf2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x793738, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32bf2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boat | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ptVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boat | typedef uint8 uchar | 1 |
| this | cHandlingDataMgr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ptVar1 | tBoatHandlingData * | (register, 0x4000, 8) |
| this | cHandlingDataMgr * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bf20 | — |
| stmt_0 | StmtNode | call | 0x32bf2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x793738, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32bf2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bf2c | (register, 0x4000, 8) = (ram, 0x793738, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x793738, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32bf2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf20\n0x32bf2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bf20 | 0x32bf2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf20\n0x32bf2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bf20 | 0x32bf2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boat | typedef uint8 uchar |
| parameter | this | cHandlingDataMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x793738, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoatPointer["GetBoatPointer"]
    LookRight_caller["LookRight"]
    LookRight_caller --> GetBoatPointer
    GetBoatLook_L_R_HeightOffset_caller["GetBoatLook_L_R_HeightOffset"]
    GetBoatLook_L_R_HeightOffset_caller --> GetBoatPointer
    CBoat_caller["CBoat"]
    CBoat_caller --> GetBoatPointer
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetBoatPointer
    LoadHandlingData_caller["LoadHandlingData"]
    LoadHandlingData_caller --> GetBoatPointer
    GetBoatPointer_callee["GetBoatPointer"]
    GetBoatPointer -->|"call"| GetBoatPointer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookRight` | `CCam` | `0x5afbf0` |
| `GetBoatLook_L_R_HeightOffset` | `CCam` | `0x5b0608` |
| `CBoat` | `CBoat` | `0x78cc18` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoatPointer` | `cHandlingDataMgr` | `0x793738` | `0x32bf2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afd34` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b063c` | CCam::GetBoatLook_L_R_HeightOffset | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774e30` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cd00` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660264` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | cHandlingDataMgr::GetBoatPointer | cHandlingDataMgr | DATA | Yes | Yes |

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

