# Function: `IsLocationOutOfWorldBounds_WS`

> **Qualified Name:** `CWaterLevel::IsLocationOutOfWorldBounds_WS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0110` |
| **Signature** | `bool IsLocationOutOfWorldBounds_WS(CVector * pos, int32 nBorderValue)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7c0110` .. `0x7c0177` |

## Function Metadata

**Comment:**

WaterLevel.cpp:5099
DWARF DIE: 11ea0e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0110
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool IsLocationOutOfWorldBounds_WS(CVector * pos, int32 nBorderValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* WaterLevel.cpp:5099
   DWARF DIE: 11ea0e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CWaterLevel::IsLocationOutOfWorldBounds_WS(CVector *pos,int32 nBorderValue)

{
  int iVar1;
  
                    /* Unresolved local var: int32 nSectorX@[???]
                       Unresolved local var: int32 nSectorY@[???] */
  iVar1 = (int)((pos->super_RwV3d).x / 50.0 + 60.0);
  if ((nBorderValue <= iVar1) && (iVar1 < 0x78 - nBorderValue)) {
    iVar1 = (int)((pos->super_RwV3d).y / 50.0 + 60.0);
    return 0x78 - nBorderValue <= iVar1 || iVar1 < nBorderValue;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0114` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 1 | `0x7c0114` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c0114` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c0124` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 4 | `0x7c0128` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 5 | `0x7c012c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 6 | `0x7c0134` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 7 | `0x7c0134` | **CBRANCH** | `` | `(ram, 0x7c0170, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c013c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x78, 4), (register, 0x4008, 4)` | Integer subtraction |
| 9 | `0x7c0144` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 10 | `0x7c0144` | **CBRANCH** | `` | `(ram, 0x7c0170, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7c0148` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7c0148` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7c0148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7c014c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 15 | `0x7c0150` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 16 | `0x7c0154` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x7c015c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 18 | `0x7c0164` | **INT_SLESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x7c0168` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5d00, 1), (unique, 0x5600, 1)` | Boolean OR |
| 20 | `0x7c016c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x7c016c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 22 | `0x7c0174` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x7c0174` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nBorderValue | (register, 0x4008, 4) | ? | — | 41 | 87 | 46 |
| iVar1 | (register, 0x4048, 4) | ? | — | 30 | 58 | 28 |
| iVar1 | (register, 0x4048, 4) | ? | — | 76 | 99 | 23 |
| pos | (register, 0x4000, 8) | ? | — | 159 | 160 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nBorderValue | typedef int32 sdword | 1 |
| pos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0110 | — |
| block_1 | BlockNode | B1 | 0x7c0138 | — |
| block_2 | BlockNode | B2 | 0x7c0170 | — |
| block_3 | BlockNode | B3 | 0x7c0148 | — |
| stmt_0 | StmtNode | load | 0x7c0114 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0114 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0114 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0124 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0128 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c012c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0134 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7c0134 | 7 |
| expr_15 | ExprNode | None (ram, 0x7c0170, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c013c | 8 |
| expr_17 | ExprNode | (unique, 0x79a00, 4) (const, 0x78, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0144 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x79a00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7c0144 | 10 |
| expr_21 | ExprNode | None (ram, 0x7c0170, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7c0148 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0148 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0148 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001e, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c014c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c0150 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c0154 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c015c | 17 |
| expr_35 | ExprNode | (unique, 0x5600, 1) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c0164 | 18 |
| expr_37 | ExprNode | (unique, 0x5d00, 1) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c0168 | 19 |
| expr_39 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5d00, 1), (unique, 0x5600, 1) | — | — |
| stmt_40 | StmtNode | return | 0x7c016c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c016c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_44 | StmtNode | return | 0x7c0174 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c0174 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0114 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 1 | 0x7c0114 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c0114 | (unique, 0x1000002e, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c0124 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 4 | 0x7c0128 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 5 | 0x7c012c | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 6 | 0x7c0134 | (unique, 0x2400, 1) = int_slessequal((register, 0x4008, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (register, 0x4048, 4) | inferred |
| 7 | 0x7c0134 | if ((unique, 0x2400, 1)) goto (ram, 0x7c0170, 1) |  | (ram, 0x7c0170, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x7c013c | (unique, 0x79a00, 4) = (const, 0x78, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0x78, 4), (register, 0x4008, 4) | exact |
| 9 | 0x7c0144 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x79a00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x79a00, 4) | inferred |
| 10 | 0x7c0144 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c0170, 1) |  | (ram, 0x7c0170, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x7c0148 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7c0148 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7c0148 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001e, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7c014c | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 15 | 0x7c0150 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 16 | 0x7c0154 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x7c015c | (unique, 0x5600, 1) = int_sless((register, 0x4048, 4), (register, 0x4008, 4)) | (unique, 0x5600, 1) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x7c0164 | (unique, 0x5d00, 1) = int_slessequal((unique, 0x79a00, 4), (register, 0x4048, 4)) | (unique, 0x5d00, 1) | (unique, 0x79a00, 4), (register, 0x4048, 4) | inferred |
| 19 | 0x7c0168 | (unique, 0x5a100, 1) = bool_or((unique, 0x5d00, 1), (unique, 0x5600, 1)) | (unique, 0x5a100, 1) | (unique, 0x5d00, 1), (unique, 0x5600, 1) | inferred |
| 20 | 0x7c016c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x7c016c | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 22 | 0x7c0174 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x7c0174 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0110\n0x7c0134"]
    BB1["Block 1\n0x7c0138\n0x7c0144"]
    BB2["Block 2\n0x7c0170\n0x7c0174"]
    BB3["Block 3\n0x7c0148\n0x7c016c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0110 | 0x7c0134 | 0 | 2 |
| 1 | 0x7c0138 | 0x7c0144 | 1 | 2 |
| 2 | 0x7c0170 | 0x7c0174 | 2 | 0 |
| 3 | 0x7c0148 | 0x7c016c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0110\n0x7c0137"]
    BB1["Block 1\n0x7c0138\n0x7c0147"]
    BB2["Block 2\n0x7c0148\n0x7c016f"]
    BB3["Block 3\n0x7c0170\n0x7c0177"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0110 | 0x7c0137 | 10 |
| 1 | 0x7c0138 | 0x7c0147 | 4 |
| 2 | 0x7c0148 | 0x7c016f | 10 |
| 3 | 0x7c0170 | 0x7c0177 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nBorderValue | typedef int32 sdword |
| parameter | pos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885f00` | — | — | INDIRECTION | No | Yes |
| `0x908890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | CWaterLevel::IsLocationOutOfWorldBounds_WS | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

