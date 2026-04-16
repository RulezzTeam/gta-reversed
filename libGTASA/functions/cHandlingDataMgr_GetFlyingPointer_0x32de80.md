# Function: `GetFlyingPointer`

> **Qualified Name:** `cHandlingDataMgr::GetFlyingPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32de80` |
| **Signature** | `tFlyingHandlingData * GetFlyingPointer(cHandlingDataMgr * this, uint8 plane)` |
| **Return Type** | `tFlyingHandlingData *` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32de80` .. `0x32de8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32de80
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: tFlyingHandlingData * GetFlyingPointer(cHandlingDataMgr * this, uint8 plane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFlyingPointer @ 0x79370c | cHandlingDataMgr
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: tFlyingHandlingData * | tFlyingHandlingData
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

tFlyingHandlingData * __thiscall
cHandlingDataMgr::GetFlyingPointer(cHandlingDataMgr *this,uint8 plane)

{
  tFlyingHandlingData *ptVar1;
  
  ptVar1 = GetFlyingPointer(this,plane);
  return ptVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32de8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x79370c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32de8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ptVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| plane | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |
| plane | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | cHandlingDataMgr * | (register, 0x4000, 8) |
| ptVar1 | tFlyingHandlingData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32de80 | — |
| stmt_0 | StmtNode | call | 0x32de8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x79370c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32de8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32de8c | (register, 0x4000, 8) = (ram, 0x79370c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x79370c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32de8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de80\n0x32de8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32de80 | 0x32de8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de80\n0x32de8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32de80 | 0x32de8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |
| parameter | plane | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79370c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFlyingPointer["GetFlyingPointer"]
    CBike_caller["CBike"]
    CBike_caller --> GetFlyingPointer
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> GetFlyingPointer
    CBoat_caller["CBoat"]
    CBoat_caller --> GetFlyingPointer
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> GetFlyingPointer
    GetFlyingPointer_callee["GetFlyingPointer"]
    GetFlyingPointer -->|"call"| GetFlyingPointer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBike` | `CBike` | `0x781404` |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |
| `CBoat` | `CBoat` | `0x78cc18` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFlyingPointer` | `cHandlingDataMgr` | `0x79370c` | `0x32de8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e628` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781508` | CBike::CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ccf0` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a9c4` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | cHandlingDataMgr::GetFlyingPointer | cHandlingDataMgr | DATA | Yes | Yes |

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

