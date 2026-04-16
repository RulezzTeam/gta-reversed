# Function: `ConvertBikeDataToGameUnits`

> **Qualified Name:** `cHandlingDataMgr::ConvertBikeDataToGameUnits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d200` |
| **Signature** | `void ConvertBikeDataToGameUnits(cHandlingDataMgr * this, tBikeHandlingData * pBikeHand)` |
| **Return Type** | `void` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d200` .. `0x32d20f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d200
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: void ConvertBikeDataToGameUnits(cHandlingDataMgr * this, tBikeHandlingData * pBikeHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertBikeDataToGameUnits @ 0x79368c | cHandlingDataMgr
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: tBikeHandlingData * | tBikeHandlingData
 */

void __thiscall
cHandlingDataMgr::ConvertBikeDataToGameUnits(cHandlingDataMgr *this,tBikeHandlingData *pBikeHand)

{
  ConvertBikeDataToGameUnits(this,pBikeHand);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d20c` | **CALL** | `` | `(ram, 0x79368c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d20c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pBikeHand | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |
| pBikeHand | tBikeHandlingData * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d200 | — |
| stmt_0 | StmtNode | call | 0x32d20c | 0 |
| expr_1 | ExprNode | None (ram, 0x79368c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d20c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d20c | (ram, 0x79368c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x79368c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d20c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d200\n0x32d20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d200 | 0x32d20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d200\n0x32d20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d200 | 0x32d20f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |
| parameter | pBikeHand | tBikeHandlingData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79368c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertBikeDataToGameUnits["ConvertBikeDataToGameUnits"]
    LoadHandlingData_caller["LoadHandlingData"]
    LoadHandlingData_caller --> ConvertBikeDataToGameUnits
    ConvertBikeDataToGameUnits_callee["ConvertBikeDataToGameUnits"]
    ConvertBikeDataToGameUnits -->|"call"| ConvertBikeDataToGameUnits_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertBikeDataToGameUnits` | `cHandlingDataMgr` | `0x79368c` | `0x32d20c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65fc04` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | cHandlingDataMgr::ConvertBikeDataToGameUnits | cHandlingDataMgr | DATA | Yes | Yes |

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

