# Function: `Shop_GetRandomUnitType`

> **Qualified Name:** `Interior_c::Shop_GetRandomUnitType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x636b60` |
| **Signature** | `int32 Shop_GetRandomUnitType(Interior_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x636b60` .. `0x636bcf` |

## Function Metadata

**Comment:**

InteriorShop.cpp:327
DWARF DIE: b6e5f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Shop_GetRandomUnitType(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x636b60
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 Shop_GetRandomUnitType(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:327
   DWARF DIE: b6e5f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Shop_GetRandomUnitType(Interior_c * this) */

int32 __thiscall Interior_c::Shop_GetRandomUnitType(Interior_c *this)

{
  uint uVar1;
  int iVar2;
  int32 iVar3;
  
                    /* Unresolved local var: int32 unitId@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  iVar2 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0);
  if (0x32 < iVar2) {
    return 0;
  }
  if (0x19 < iVar2) {
    return 3;
  }
  iVar3 = 6;
  if (iVar2 < 0xb) {
    iVar3 = 9;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x636b68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x636b7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x636b80` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3 | `0x636b84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 4 | `0x636b88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 5 | `0x636b8c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x636b94` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x32, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 7 | `0x636b94` | **CBRANCH** | `` | `(ram, 0x636ba4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x636ba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x636ba0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x636ba8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x19, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 11 | `0x636ba8` | **CBRANCH** | `` | `(ram, 0x636bb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x636bb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x636bb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 14 | `0x636bc0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 15 | `0x636bc4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 16 | `0x636bc4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x636bc4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x636bc4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 19 | `0x636bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x636bcc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | ? | — | 40 | 107 | 67 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 124 | 137 | 13 |
| iVar3 | (register, 0x4040, 4) | ? | — | 124 | 152 | 28 |
| iVar3 | (register, 0x4048, 4) | ? | — | 124 | 185 | 61 |
| uVar1 | (register, 0x4000, 4) | ? | — | 8 | 23 | 15 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x636bc4 | COPY@0x636bcc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x636b60 | — |
| block_1 | BlockNode | B1 | 0x636ba4 | — |
| block_2 | BlockNode | B2 | 0x636bb8 | — |
| block_3 | BlockNode | B3 | 0x636bc4 | — |
| block_4 | BlockNode | B4 | 0x636bc4 | — |
| block_5 | BlockNode | B5 | 0x636bac | — |
| block_6 | BlockNode | B6 | 0x636b98 | — |
| stmt_0 | StmtNode | call | 0x636b68 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x636b7c | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x636b80 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x636b84 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x636b88 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x636b8c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x636b94 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0x32, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x636b94 | 7 |
| expr_15 | ExprNode | None (ram, 0x636ba4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | return | 0x636ba0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x636ba0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x636ba8 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (const, 0x19, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x636ba8 | 11 |
| expr_23 | ExprNode | None (ram, 0x636bb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | return | 0x636bb4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x636bb4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x636bc0 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x636bc4 | 15 |
| expr_31 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x636bc4 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x636bc4 | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x636bc4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_38 | StmtNode | return | 0x636bcc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x636bcc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x636b68 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x636b7c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x636b80 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 3 | 0x636b84 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 4 | 0x636b88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 5 | 0x636b8c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x636b94 | (unique, 0x2b00, 1) = int_sless((const, 0x32, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x32, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x636b94 | if ((unique, 0x2b00, 1)) goto (ram, 0x636ba4, 1) |  | (ram, 0x636ba4, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x636ba0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x636ba0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x636ba8 | (unique, 0x2b00, 1) = int_sless((const, 0x19, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x19, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x636ba8 | if ((unique, 0x2b00, 1)) goto (ram, 0x636bb8, 1) |  | (ram, 0x636bb8, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x636bb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x636bb4 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 14 | 0x636bc0 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 15 | 0x636bc4 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0xb, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0xb, 4) | inferred |
| 16 | 0x636bc4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 17 | 0x636bc4 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 18 | 0x636bc4 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 19 | 0x636bcc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x636bcc | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x636b60\n0x636b94"]
    BB1["Block 1\n0x636ba4\n0x636ba8"]
    BB2["Block 2\n0x636bb8\n0x636bc4"]
    BB3["Block 3\n0x636bc4\n0x636bc4"]
    BB4["Block 4\n0x636bc4\n0x636bcc"]
    BB5["Block 5\n0x636bac\n0x636bb4"]
    BB6["Block 6\n0x636b98\n0x636ba0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x636b60 | 0x636b94 | 0 | 2 |
| 1 | 0x636ba4 | 0x636ba8 | 1 | 2 |
| 2 | 0x636bb8 | 0x636bc4 | 1 | 2 |
| 3 | 0x636bc4 | 0x636bc4 | 1 | 1 |
| 4 | 0x636bc4 | 0x636bcc | 2 | 0 |
| 5 | 0x636bac | 0x636bb4 | 1 | 0 |
| 6 | 0x636b98 | 0x636ba0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x636b60\n0x636b97"]
    BB1["Block 1\n0x636b98\n0x636ba3"]
    BB2["Block 2\n0x636ba4\n0x636bab"]
    BB3["Block 3\n0x636bac\n0x636bb7"]
    BB4["Block 4\n0x636bb8\n0x636bcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x636b60 | 0x636b97 | 14 |
| 1 | 0x636b98 | 0x636ba3 | 3 |
| 2 | 0x636ba4 | 0x636bab | 2 |
| 3 | 0x636bac | 0x636bb7 | 3 |
| 4 | 0x636bb8 | 0x636bcf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Shop_GetRandomUnitType["Shop_GetRandomUnitType"]
    rand_callee["rand"]
    Shop_GetRandomUnitType -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x636b68` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a940` | — | — | INDIRECTION | No | Yes |
| `0x8d8f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | Interior_c::Shop_GetRandomUnitType | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

