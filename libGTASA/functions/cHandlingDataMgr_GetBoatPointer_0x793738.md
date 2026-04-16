# Function: `GetBoatPointer`

> **Qualified Name:** `cHandlingDataMgr::GetBoatPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793738` |
| **Signature** | `tBoatHandlingData * GetBoatPointer(cHandlingDataMgr * this, uint8 boat)` |
| **Return Type** | `tBoatHandlingData *` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x793738` .. `0x793763` |

## Function Metadata

**Comment:**

handlingMgr.cpp:483
DWARF DIE: 113c776
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: tBoatHandlingData * GetBoatPointer(cHandlingDataMgr * this, uint8 boat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x793738
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: tBoatHandlingData * GetBoatPointer(cHandlingDataMgr * this, uint8 boat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: long | long
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 */

/* handlingMgr.cpp:483
   DWARF DIE: 113c776
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: tBoatHandlingData * GetBoatPointer(cHandlingDataMgr * this, uint8 boat)
    */

tBoatHandlingData * __thiscall cHandlingDataMgr::GetBoatPointer(cHandlingDataMgr *this,uint8 boat)

{
  long lVar1;
  
  lVar1 = (ulong)(uint)boat - 0xaf;
  if (0xb < (boat + 0x51 & 0xff)) {
    lVar1 = 0;
  }
  return this->m_aBoatHandlingData + lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x51, 4)` | Integer addition |
| 1 | `0x793738` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x79373c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x793740` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 4 | `0x793744` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xaf, 8)` | Integer subtraction |
| 5 | `0x793748` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xb, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 6 | `0x793750` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x793750` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x793750` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x79375c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 10 | `0x79375c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xc354, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79375c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000019, 8), (unique, 0x3b500, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x793760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boat | (register, 0x4008, 1) | ? | — | 47 | 47 | 0 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 43 | 61 | 18 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 28 | 43 | 15 |
| lVar1 | (register, 0x4040, 8) | ? | — | 11 | 43 | 32 |
| this | (register, 0x4000, 8) | ? | — | 59 | 59 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boat | typedef uint8 uchar | 1 |
| this | cHandlingDataMgr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | cHandlingDataMgr * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x793750 | PTRADD@0x79375c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x793738 | — |
| block_1 | BlockNode | B1 | 0x793750 | — |
| block_2 | BlockNode | B2 | 0x793750 | — |
| stmt_0 | StmtNode | assignment | 0x793738 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x51, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x793738 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x79373c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x793740 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x793744 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xaf, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x793748 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0xb, 4), (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x793750 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x793750 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x793750 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79375c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79375c | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xc354, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79375c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000019, 8), (unique, 0x3b500, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | return | 0x793760 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x793738 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x51, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x51, 4) | exact |
| 1 | 0x793738 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 2 | 0x79373c | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x793740 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 4 | 0x793744 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0xaf, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xaf, 8) | exact |
| 5 | 0x793748 | (register, 0x105, 1) = int_less((const, 0xb, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0xb, 4), (unique, 0x24300, 4) | inferred |
| 6 | 0x793750 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 7 | 0x793750 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x793750 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 9 | 0x79375c | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 10 | 0x79375c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0xc354, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xc354, 8) | inferred |
| 11 | 0x79375c | (unique, 0x24100, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x3b500, 8), (const, 0x3c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000019, 8), (unique, 0x3b500, 8), (const, 0x3c, 8) | inferred |
| 12 | 0x793760 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x793738\n0x793750"]
    BB1["Block 1\n0x793750\n0x793750"]
    BB2["Block 2\n0x793750\n0x793760"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793738 | 0x793750 | 0 | 2 |
| 1 | 0x793750 | 0x793750 | 1 | 1 |
| 2 | 0x793750 | 0x793760 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x793738\n0x793763"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x793738 | 0x793763 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boat | typedef uint8 uchar |
| parameter | this | cHandlingDataMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoatPointer["GetBoatPointer"]
    GetBoatPointer_caller["GetBoatPointer"]
    GetBoatPointer_caller --> GetBoatPointer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoatPointer` | `cHandlingDataMgr` | `0x32bf20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947040` | — | — | DATA | No | Yes |
| `0x32bf2c` | cHandlingDataMgr::GetBoatPointer | cHandlingDataMgr | COMPUTED_CALL | Yes | Yes |
| `0x885280` | — | — | INDIRECTION | No | Yes |
| `0x9050e8` | — | — | DATA | No | Yes |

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

