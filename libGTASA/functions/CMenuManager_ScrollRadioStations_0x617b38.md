# Function: `ScrollRadioStations`

> **Qualified Name:** `CMenuManager::ScrollRadioStations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617b38` |
| **Signature** | `void ScrollRadioStations(CMenuManager * this, Int8 direction)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x617b38` .. `0x617baf` |

## Function Metadata

**Comment:**

Frontend.cpp:2398
DWARF DIE: aebc3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScrollRadioStations(CMenuManager * this, Int8 direction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617b38
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ScrollRadioStations(CMenuManager * this, Int8 direction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCutsceneTrackActive @ 0x31b620 | CAudioEngine
 * CALLEE: SaveSettings @ 0x31a390 | CMenuManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: byte | byte
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend.cpp:2398
   DWARF DIE: aebc3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScrollRadioStations(CMenuManager * this, Int8 direction) */

void __thiscall CMenuManager::ScrollRadioStations(CMenuManager *this,Int8 direction)

{
  byte bVar1;
  byte bVar2;
  Bool8 BVar3;
  
  if ((this->m_PrefsRadioStation != '\0') &&
     (BVar3 = CAudioEngine::IsCutsceneTrackActive(&AudioEngine), BVar3 == '\0')) {
    bVar1 = this->m_PrefsRadioStation + direction;
    bVar2 = 0xd;
    if (0xffffff < (int)((uint)bVar1 * 0x1000000)) {
      bVar2 = bVar1;
    }
    if ('\r' < (char)bVar2) {
      bVar2 = 1;
    }
    this->m_PrefsRadioStation = bVar2;
    SaveSettings(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x617b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x617b50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x617b50` | **CBRANCH** | `` | `(ram, 0x617b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x617b5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b620, 8), (unique, 0x1000002d, 8)` | Direct function call |
| 5 | `0x617b5c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x617b64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x617b64` | **CBRANCH** | `` | `(ram, 0x617b74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x617b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x617b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x617b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x617b80` | **INT_ADD** | `(unique, 0x22400, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Integer addition |
| 12 | `0x617b84` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x10000022, 4), (const, 0x1000000, 4)` | Integer multiplication |
| 13 | `0x617b88` | **INT_ZEXT** | `(unique, 0x10000022, 4)` | `(unique, 0x22400, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x617b90` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xffffff, 4), (unique, 0x1000004f, 4)` | Signed integer less-than (<) |
| 15 | `0x617b90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x617b90` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x617b90` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 18 | `0x617b90` | **COPY** | `(unique, 0x1000004d, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 19 | `0x617b90` | **COPY** | `(unique, 0x1000004e, 1)` | `(unique, 0x22400, 1)` | Direct copy/assignment of a value |
| 20 | `0x617b90` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 21 | `0x617b9c` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xd, 1), (unique, 0x10000053, 1)` | Signed integer less-than (<) |
| 22 | `0x617b9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x617b9c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x3b200, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x617b9c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x617b9c` | **CAST** | `(unique, 0x10000053, 1)` | `(unique, 0x3b200, 1)` | Type cast without changing bit representation |
| 26 | `0x617ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 27 | `0x617ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x617bac` | **CALL** | `` | `(ram, 0x31a390, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x617bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| direction | (register, 0x4008, 1) | ? | — | 212 | 212 | 0 |
| this | (register, 0x4000, 8) | ? | — | 119 | 264 | 145 |
| bVar1 | (unique, 0x22400, 1) | ? | — | 212 | 266 | 54 |
| BVar3 | (register, 0x4000, 1) | ? | — | 30 | 33 | 3 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 217 | 268 | 51 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 105 | 222 | 117 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 222 | 226 | 4 |
| bVar2 | (unique, 0x1000004d, 1) | ? | — | 217 | 265 | 48 |
| bVar2 | (unique, 0x1000004e, 1) | ? | — | 217 | 266 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| direction | typedef Int8 char | 1 |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x3b200, 1) | 0x617b90 | CAST@0x617b9c, MULTIEQUAL@0x617b9c |
| bVar2 | (unique, 0x3c500, 1) | 0x617b9c | STORE@0x617ba0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x617b38 | — |
| block_1 | BlockNode | B1 | 0x617b54 | — |
| block_2 | BlockNode | B2 | 0x617b74 | — |
| block_3 | BlockNode | B3 | 0x617b90 | — |
| block_4 | BlockNode | B4 | 0x617b90 | — |
| block_5 | BlockNode | B5 | 0x617b9c | — |
| block_6 | BlockNode | B6 | 0x617b9c | — |
| block_7 | BlockNode | B7 | 0x617b68 | — |
| stmt_0 | StmtNode | load | 0x617b48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x617b48 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x617b50 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x617b50 | 3 |
| expr_7 | ExprNode | None (ram, 0x617b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x617b5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31b620, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x617b5c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x617b64 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x617b64 | 7 |
| expr_15 | ExprNode | None (ram, 0x617b74, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x617b70 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x617b74 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x617b74 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x617b80 | 11 |
| expr_23 | ExprNode | (unique, 0x22400, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x617b84 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x10000022, 4), (const, 0x1000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x617b88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 4) (unique, 0x22400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x617b90 | 14 |
| expr_29 | ExprNode | (unique, 0x3d00, 1) (const, 0xffffff, 4), (unique, 0x1000004f, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x617b90 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x617b90 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000004d, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x617b90 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 1) (const, 0xd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x617b90 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 1) (register, 0x4048, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x617b90 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x22400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x617b90 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 4) (register, 0x4050, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x617b9c | 21 |
| expr_43 | ExprNode | (unique, 0x4400, 1) (const, 0xd, 1), (unique, 0x10000053, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x617b9c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x617b9c | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 1) (unique, 0x3b200, 1), (unique, 0x3c500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x617b9c | 24 |
| expr_49 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x617b9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000053, 1) (unique, 0x3b200, 1) | — | — |
| stmt_52 | StmtNode | store | 0x617ba0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x617ba0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_56 | StmtNode | call | 0x617bac | 28 |
| expr_57 | ExprNode | None (ram, 0x31a390, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x617bac | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x617b48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x617b48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 2 | 0x617b50 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x617b50 | if ((unique, 0x31500, 1)) goto (ram, 0x617b68, 1) |  | (ram, 0x617b68, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x617b5c | (register, 0x4000, 1) = (ram, 0x31b620, 8)((unique, 0x1000002d, 8)) | (register, 0x4000, 1) | (ram, 0x31b620, 8), (unique, 0x1000002d, 8) | inferred |
| 5 | 0x617b5c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 6 | 0x617b64 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x617b64 | if ((unique, 0x31500, 1)) goto (ram, 0x617b74, 1) |  | (ram, 0x617b74, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x617b70 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x617b74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x617b74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 11 | 0x617b80 | (unique, 0x22400, 1) = (unique, 0x4a100, 1) + (register, 0x4008, 1) | (unique, 0x22400, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | exact |
| 12 | 0x617b84 | (register, 0x4050, 4) = int_mult((unique, 0x10000022, 4), (const, 0x1000000, 4)) | (register, 0x4050, 4) | (unique, 0x10000022, 4), (const, 0x1000000, 4) | inferred |
| 13 | 0x617b88 | (unique, 0x10000022, 4) = int_zext((unique, 0x22400, 1)) | (unique, 0x10000022, 4) | (unique, 0x22400, 1) | inferred |
| 14 | 0x617b90 | (unique, 0x3d00, 1) = int_sless((const, 0xffffff, 4), (unique, 0x1000004f, 4)) | (unique, 0x3d00, 1) | (const, 0xffffff, 4), (unique, 0x1000004f, 4) | inferred |
| 15 | 0x617b90 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 16 | 0x617b90 | (unique, 0x3b200, 1) = phi((unique, 0x1000004d, 1), (unique, 0x1000004e, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000004d, 1), (unique, 0x1000004e, 1) | inferred |
| 17 | 0x617b90 | (register, 0x4048, 1) = copy((const, 0xd, 1)) | (register, 0x4048, 1) | (const, 0xd, 1) | inferred |
| 18 | 0x617b90 | (unique, 0x1000004d, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000004d, 1) | (register, 0x4048, 1) | inferred |
| 19 | 0x617b90 | (unique, 0x1000004e, 1) = copy((unique, 0x22400, 1)) | (unique, 0x1000004e, 1) | (unique, 0x22400, 1) | inferred |
| 20 | 0x617b90 | (unique, 0x1000004f, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000004f, 4) | (register, 0x4050, 4) | inferred |
| 21 | 0x617b9c | (unique, 0x4400, 1) = int_sless((const, 0xd, 1), (unique, 0x10000053, 1)) | (unique, 0x4400, 1) | (const, 0xd, 1), (unique, 0x10000053, 1) | inferred |
| 22 | 0x617b9c | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 23 | 0x617b9c | (unique, 0x3c500, 1) = phi((unique, 0x3b200, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x3b200, 1), (unique, 0x3c500, 1) | inferred |
| 24 | 0x617b9c | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x617b9c | (unique, 0x10000053, 1) = cast((unique, 0x3b200, 1)) | (unique, 0x10000053, 1) | (unique, 0x3b200, 1) | inferred |
| 26 | 0x617ba0 | *((unique, 0xbc00, 8)) = (unique, 0x3c500, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | exact |
| 27 | 0x617ba0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 28 | 0x617bac | (ram, 0x31a390, 8)((register, 0x4000, 8)) |  | (ram, 0x31a390, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x617bac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x617b38\n0x617b50"]
    BB1["Block 1\n0x617b54\n0x617b64"]
    BB2["Block 2\n0x617b74\n0x617b90"]
    BB3["Block 3\n0x617b90\n0x617b90"]
    BB4["Block 4\n0x617b90\n0x617b9c"]
    BB5["Block 5\n0x617b9c\n0x617b9c"]
    BB6["Block 6\n0x617b9c\n0x617bac"]
    BB7["Block 7\n0x617b68\n0x617b70"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617b38 | 0x617b50 | 0 | 2 |
| 1 | 0x617b54 | 0x617b64 | 1 | 2 |
| 2 | 0x617b74 | 0x617b90 | 1 | 2 |
| 3 | 0x617b90 | 0x617b90 | 1 | 1 |
| 4 | 0x617b90 | 0x617b9c | 2 | 2 |
| 5 | 0x617b9c | 0x617b9c | 1 | 1 |
| 6 | 0x617b9c | 0x617bac | 2 | 0 |
| 7 | 0x617b68 | 0x617b70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x617b38\n0x617b53"]
    BB1["Block 1\n0x617b54\n0x617b67"]
    BB2["Block 2\n0x617b68\n0x617b73"]
    BB3["Block 3\n0x617b74\n0x617baf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617b38 | 0x617b53 | 7 |
| 1 | 0x617b54 | 0x617b67 | 5 |
| 2 | 0x617b68 | 0x617b73 | 3 |
| 3 | 0x617b74 | 0x617baf | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | direction | typedef Int8 char |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b620, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScrollRadioStations["ScrollRadioStations"]
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    ScrollRadioStations -->|"call"| IsCutsceneTrackActive_callee
    SaveSettings_callee["SaveSettings"]
    ScrollRadioStations -->|"call"| SaveSettings_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCutsceneTrackActive` | `CAudioEngine` | `0x31b620` | `0x617b5c` | No | Yes | IsCutsceneTrackActive |
| `SaveSettings` | `CMenuManager` | `0x31a390` | `0x617bac` | No | Yes | SaveSettings |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879ff0` | — | — | INDIRECTION | No | Yes |
| `0x8d6528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::ScrollRadioStations | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

