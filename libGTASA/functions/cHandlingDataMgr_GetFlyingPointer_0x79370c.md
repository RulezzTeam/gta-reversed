# Function: `GetFlyingPointer`

> **Qualified Name:** `cHandlingDataMgr::GetFlyingPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79370c` |
| **Signature** | `tFlyingHandlingData * GetFlyingPointer(cHandlingDataMgr * this, uint8 plane)` |
| **Return Type** | `tFlyingHandlingData *` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x79370c` .. `0x793737` |

## Function Metadata

**Comment:**

handlingMgr.cpp:475
DWARF DIE: 113c740
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: tFlyingHandlingData * GetFlyingPointer(cHandlingDataMgr * this, uint8 plane)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79370c
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: tFlyingHandlingData * GetFlyingPointer(cHandlingDataMgr * this, uint8 plane)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* handlingMgr.cpp:475
   DWARF DIE: 113c740
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: tFlyingHandlingData * GetFlyingPointer(cHandlingDataMgr * this, uint8
   plane) */

tFlyingHandlingData * __thiscall
cHandlingDataMgr::GetFlyingPointer(cHandlingDataMgr *this,uint8 plane)

{
  long lVar1;
  
  lVar1 = (ulong)(uint)plane - 0xba;
  if (0x17 < (plane + 0x46 & 0xff)) {
    lVar1 = 0;
  }
  return this->m_aFlyingHandlingData + lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79370c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x46, 4)` | Integer addition |
| 1 | `0x79370c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x793710` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x793714` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 4 | `0x793718` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xba, 8)` | Integer subtraction |
| 5 | `0x79371c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x17, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 6 | `0x793724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x793724` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x793724` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x793730` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 10 | `0x793730` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xbb14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x793730` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000019, 8), (unique, 0x3b500, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x793734` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 57 | 57 | 0 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 41 | 59 | 18 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 26 | 41 | 15 |
| lVar1 | (register, 0x4040, 8) | ? | — | 11 | 41 | 30 |
| plane | (register, 0x4008, 1) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |
| plane | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | cHandlingDataMgr * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x793724 | PTRADD@0x793730 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79370c | — |
| block_1 | BlockNode | B1 | 0x793724 | — |
| block_2 | BlockNode | B2 | 0x793724 | — |
| stmt_0 | StmtNode | assignment | 0x79370c | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x46, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x79370c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x793710 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x793714 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x793718 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xba, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79371c | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x17, 4), (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x793724 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x793724 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x793724 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x793730 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x793730 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xbb14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x793730 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000019, 8), (unique, 0x3b500, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | return | 0x793734 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79370c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x46, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x46, 4) | exact |
| 1 | 0x79370c | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 2 | 0x793710 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x793714 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 4 | 0x793718 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0xba, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xba, 8) | exact |
| 5 | 0x79371c | (register, 0x105, 1) = int_less((const, 0x17, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x17, 4), (unique, 0x24300, 4) | inferred |
| 6 | 0x793724 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 7 | 0x793724 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x793724 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 9 | 0x793730 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 10 | 0x793730 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb14, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xbb14, 8) | inferred |
| 11 | 0x793730 | (unique, 0x24100, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x3b500, 8), (const, 0x58, 8)) | (unique, 0x24100, 8) | (unique, 0x10000019, 8), (unique, 0x3b500, 8), (const, 0x58, 8) | inferred |
| 12 | 0x793734 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79370c\n0x793724"]
    BB1["Block 1\n0x793724\n0x793724"]
    BB2["Block 2\n0x793724\n0x793734"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79370c | 0x793724 | 0 | 2 |
| 1 | 0x793724 | 0x793724 | 1 | 1 |
| 2 | 0x793724 | 0x793734 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79370c\n0x793737"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79370c | 0x793737 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |
| parameter | plane | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFlyingPointer["GetFlyingPointer"]
    GetFlyingPointer_caller["GetFlyingPointer"]
    GetFlyingPointer_caller --> GetFlyingPointer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFlyingPointer` | `cHandlingDataMgr` | `0x32de80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ff0` | — | — | DATA | No | Yes |
| `0x32de8c` | cHandlingDataMgr::GetFlyingPointer | cHandlingDataMgr | COMPUTED_CALL | Yes | Yes |
| `0x885278` | — | — | INDIRECTION | No | Yes |
| `0x9050d0` | — | — | DATA | No | Yes |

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

