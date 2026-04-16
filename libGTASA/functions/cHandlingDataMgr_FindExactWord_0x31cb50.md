# Function: `FindExactWord`

> **Qualified Name:** `cHandlingDataMgr::FindExactWord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cb50` |
| **Signature** | `int FindExactWord(cHandlingDataMgr * this, char * szLine, char * szArray, int nWidth, int nMaxCount)` |
| **Return Type** | `int` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cb50` .. `0x31cb5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cb50
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: int FindExactWord(cHandlingDataMgr * this, char * szLine, char * szArray, int nWidth, int nMaxCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindExactWord @ 0x793260 | cHandlingDataMgr
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: char * | char
 * TYPE: int | int
 */

int __thiscall
cHandlingDataMgr::FindExactWord
          (cHandlingDataMgr *this,char *szLine,char *szArray,int nWidth,int nMaxCount)

{
  int iVar1;
  
  iVar1 = FindExactWord(this,szLine,szArray,nWidth,nMaxCount);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cb5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x793260, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31cb5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31cb5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| szArray | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| szLine | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nMaxCount | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| nWidth | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |
| szArray | char * | 1 |
| szLine | char * | 1 |
| nMaxCount | int | 1 |
| nWidth | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cb50 | — |
| stmt_0 | StmtNode | call | 0x31cb5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x793260, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cb5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cb5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cb5c | (register, 0x4000, 4) = (ram, 0x793260, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x793260, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31cb5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31cb5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb50\n0x31cb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cb50 | 0x31cb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb50\n0x31cb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cb50 | 0x31cb5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |
| parameter | szArray | char * |
| parameter | szLine | char * |
| parameter | nMaxCount | int |
| parameter | nWidth | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x793260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindExactWord["FindExactWord"]
    LoadHandlingData_caller["LoadHandlingData"]
    LoadHandlingData_caller --> FindExactWord
    FindExactWord_callee["FindExactWord"]
    FindExactWord -->|"call"| FindExactWord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindExactWord` | `cHandlingDataMgr` | `0x793260` | `0x31cb5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65fc88` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660254` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ffc0` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65faa0` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | cHandlingDataMgr::FindExactWord | cHandlingDataMgr | DATA | Yes | Yes |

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

