# Function: `Shop_AddShelfInfo`

> **Qualified Name:** `Interior_c::Shop_AddShelfInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x636bd0` |
| **Signature** | `void Shop_AddShelfInfo(Interior_c * this, int32 tileX, int32 tileY, int32 dir)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x636bd0` .. `0x636c7b` |

## Function Metadata

**Comment:**

InteriorShop.cpp:591
DWARF DIE: b6bb31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shop_AddShelfInfo(Interior_c * this, int32 tileX, int32 tileY, int32 dir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x636bd0
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Shop_AddShelfInfo(Interior_c * this, int32 tileX, int32 tileY, int32 dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:591
   DWARF DIE: b6bb31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shop_AddShelfInfo(Interior_c * this, int32 tileX, int32 tileY,
   int32 dir) */

void __thiscall Interior_c::Shop_AddShelfInfo(Interior_c *this,int32 tileX,int32 tileY,int32 dir)

{
  uint uVar1;
  
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if ((1 < Shop_AddShelfInfo::lastPlacement) &&
     (uVar1 = rand(), 0x3c < (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0))) {
    AddInteriorInfo(this,8,(float)tileX,(float)tileY,dir,(CEntity *)0x0);
    Shop_AddShelfInfo::lastPlacement = 0;
  }
  Shop_AddShelfInfo::lastPlacement = Shop_AddShelfInfo::lastPlacement + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x636c00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x989cd4, 4)` | Signed integer less-than (<) |
| 1 | `0x636c00` | **CBRANCH** | `` | `(ram, 0x636c60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x636c04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x636c04` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x636c18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5 | `0x636c1c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 6 | `0x636c20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 7 | `0x636c24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 8 | `0x636c28` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x636c30` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 10 | `0x636c30` | **CBRANCH** | `` | `(ram, 0x636c5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x636c34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 12 | `0x636c38` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 13 | `0x636c4c` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (register...` | Direct function call |
| 14 | `0x636c4c` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x636c50` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x636c58` | **BRANCH** | `` | `(ram, 0x636c60, 1)` | Unconditional jump to target address |
| 17 | `0x636c60` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x636c6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x636c70` | **COPY** | `(ram, 0x989cd4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x636c78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x636c78` | **COPY** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 111 | 111 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 49 | 64 | 15 |
| tileY | (register, 0x4010, 4) | ? | — | 101 | 101 | 0 |
| tileX | (register, 0x4008, 4) | ? | — | 96 | 96 | 0 |
| dir | (register, 0x4018, 4) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| tileY | typedef int32 sdword | 1 |
| tileX | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x636bd0 | — |
| block_1 | BlockNode | B1 | 0x636c04 | — |
| block_2 | BlockNode | B2 | 0x636c34 | — |
| block_3 | BlockNode | B3 | 0x636c60 | — |
| stmt_0 | StmtNode | assignment | 0x636c00 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x636c00 | 1 |
| expr_3 | ExprNode | None (ram, 0x636c60, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x636c04 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x636c04 | 3 |
| expr_7 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x636c18 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x636c1c | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x636c20 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x636c24 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x636c28 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x636c30 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c, 4), (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x636c30 | 10 |
| expr_21 | ExprNode | None (ram, 0x636c5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x636c34 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x636c38 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | call | 0x636c4c | 13 |
| expr_27 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x636c4c | 14 |
| expr_29 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x6f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x636c50 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x636c58 | 16 |
| expr_33 | ExprNode | None (ram, 0x636c60, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x636c60 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989c... | — | — |
| stmt_36 | StmtNode | assignment | 0x636c6c | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x636c70 | 19 |
| expr_39 | ExprNode | (ram, 0x989cd4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | return | 0x636c78 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x636c78 | 21 |
| expr_43 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x636c00 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x989cd4, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x989cd4, 4) | inferred |
| 1 | 0x636c00 | if ((unique, 0x2400, 1)) goto (ram, 0x636c60, 1) |  | (ram, 0x636c60, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x636c04 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x636c04 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x31, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x31, 4) | inferred |
| 4 | 0x636c18 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 5 | 0x636c1c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 6 | 0x636c20 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 7 | 0x636c24 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 8 | 0x636c28 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x636c30 | (unique, 0x2b00, 1) = int_sless((const, 0x3c, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x3c, 4), (register, 0x4040, 4) | inferred |
| 10 | 0x636c30 | if ((unique, 0x2b00, 1)) goto (ram, 0x636c5c, 1) |  | (ram, 0x636c5c, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x636c34 | (register, 0x5000, 4) = int2float((register, 0x4008, 4)) | (register, 0x5000, 4) | (register, 0x4008, 4) | inferred |
| 12 | 0x636c38 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 13 | 0x636c4c | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x8, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4018, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (regist... | inferred |
| 14 | 0x636c4c | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x6f, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x6f, 4) | inferred |
| 15 | 0x636c50 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x636c58 | branch((ram, 0x636c60, 1)) |  | (ram, 0x636c60, 1) | inferred |
| 17 | 0x636c60 | (register, 0x4040, 4) = phi((ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)) | (register, 0x4040, 4) | (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4) | inferred |
| 18 | 0x636c6c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 19 | 0x636c70 | (ram, 0x989cd4, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x989cd4, 4) | (unique, 0x22f00, 4) | inferred |
| 20 | 0x636c78 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x636c78 | (ram, 0x989cd4, 4) = copy((ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x636bd0\n0x636c00"]
    BB1["Block 1\n0x636c04\n0x636c30"]
    BB2["Block 2\n0x636c34\n0x636c58"]
    BB3["Block 3\n0x636c60\n0x636c78"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x636bd0 | 0x636c00 | 0 | 2 |
| 1 | 0x636c04 | 0x636c30 | 1 | 2 |
| 2 | 0x636c34 | 0x636c58 | 1 | 1 |
| 3 | 0x636c60 | 0x636c78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x636bd0\n0x636c03"]
    BB1["Block 1\n0x636c04\n0x636c33"]
    BB2["Block 2\n0x636c34\n0x636c5b"]
    BB3["Block 3\n0x636c5c\n0x636c5f"]
    BB4["Block 4\n0x636c60\n0x636c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x636bd0 | 0x636c03 | 13 |
| 1 | 0x636c04 | 0x636c33 | 12 |
| 2 | 0x636c34 | 0x636c5b | 10 |
| 3 | 0x636c5c | 0x636c5f | 1 |
| 4 | 0x636c60 | 0x636c7b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | tileY | typedef int32 sdword |
| parameter | tileX | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shop_AddShelfInfo["Shop_AddShelfInfo"]
    rand_callee["rand"]
    Shop_AddShelfInfo -->|"call"| rand_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Shop_AddShelfInfo -->|"call"| AddInteriorInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x636c04` | No | Yes | rand |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x636c4c` | No | Yes | AddInteriorInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a948` | — | — | INDIRECTION | No | Yes |
| `0x8d8f60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | Interior_c::Shop_AddShelfInfo | Interior_c | WRITE | Yes | Yes |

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

