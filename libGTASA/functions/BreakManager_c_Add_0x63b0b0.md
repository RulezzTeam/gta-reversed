# Function: `Add`

> **Qualified Name:** `BreakManager_c::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b0b0` |
| **Signature** | `bool8 Add(BreakManager_c * this, CObject * pObject, RwV3d * vel, float error, int32 breakStyle)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x63b0b0` .. `0x63b0fb` |

## Function Metadata

**Comment:**

BreakObject.cpp:1498
DWARF DIE: b91a9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Add(BreakManager_c * this, CObject * pObject, RwV3d * vel, float error, int32 breakStyle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b0b0
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: bool8 Add(BreakManager_c * this, CObject * pObject, RwV3d * vel, float error, int32 breakStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x63a438 | BreakObject_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: BreakManager_c * | BreakManager_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* BreakObject.cpp:1498
   DWARF DIE: b91a9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Add(BreakManager_c * this, CObject * pObject, RwV3d * vel, float
   error, int32 breakStyle) */

bool8 __thiscall
BreakManager_c::Add(BreakManager_c *this,CObject *pObject,RwV3d *vel,float error,int32 breakStyle)

{
  bool8 bVar1;
  long lVar2;
  
                    /* Unresolved local var: BreakObject_c * pBreakObj@[???] */
  lVar2 = -1;
                    /* Begin: inline BreakObject_c * GetFirstFreeSlot(BreakManager_c * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  while (this->m_breakObjects[0].m_active != '\0') {
    lVar2 = lVar2 + 1;
    this = (BreakManager_c *)((long)this + 0x28);
    if (0x3e < lVar2) {
      return '\0';
    }
  }
  if (this->m_breakObjects == (BreakObject_c *)0x0) {
    return '\0';
  }
  bVar1 = BreakObject_c::Init(this->m_breakObjects,pObject,vel,error,breakStyle);
  if (bVar1 == '\0') {
    return '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b0b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x63b0b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x63b0b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x63b0b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x63b0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000027, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63b0b4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x63b0b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x63b0b8` | **CBRANCH** | `` | `(ram, 0x63b0d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x63b0bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x63b0c4` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 10 | `0x63b0c4` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x63b0c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 12 | `0x63b0c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 13 | `0x63b0c8` | **CBRANCH** | `` | `(ram, 0x63b0b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63b0d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x63b0d0` | **CBRANCH** | `` | `(ram, 0x63b0f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x63b0d0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x63b0dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63a438, 8), (unique, 0x10000037, 8), (register, 0x4008, 8), (...` | Direct function call |
| 18 | `0x63b0dc` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x63b0e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x63b0e8` | **CBRANCH** | `` | `(ram, 0x63b0f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x63b0f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x63b0f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x63b0f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x63b0f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x63b0f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x63b0f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x63b0f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x63b0f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 58 | 10 |
| this | (unique, 0x23700, 8) | ? | — | 127 | 171 | 44 |
| this | (register, 0x4000, 8) | ? | — | 127 | 170 | 43 |
| this | (register, 0x4000, 8) | ? | — | 127 | 127 | 0 |
| vel | (register, 0x4010, 8) | ? | — | 48 | 48 | 0 |
| pObject | (register, 0x4008, 8) | ? | — | 48 | 48 | 0 |
| breakStyle | (register, 0x4018, 4) | ? | — | 48 | 48 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 9 | 139 | 130 |
| lVar2 | (register, 0x4040, 8) | ? | — | 9 | 139 | 130 |
| lVar2 | (register, 0x4040, 8) | ? | — | 0 | 139 | 139 |
| error | (register, 0x5000, 4) | ? | — | 48 | 48 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakManager_c * | 3 |
| vel | RwV3d * | 1 |
| pObject | CObject * | 1 |
| breakStyle | typedef int32 sdword | 1 |
| error | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x63b0b4 | PTRSUB@0x63b0b4, PTRSUB@0x63b0d0, PTRSUB@0x63b0dc, CAST@0x63b0c4 |
| lVar2 | (register, 0x4040, 8) | 0x63b0b4 | INT_ADD@0x63b0bc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b0b0 | — |
| block_1 | BlockNode | B1 | 0x63b0b4 | — |
| block_2 | BlockNode | B2 | 0x63b0d0 | — |
| block_3 | BlockNode | B3 | 0x63b0d4 | — |
| block_4 | BlockNode | B4 | 0x63b0ec | — |
| block_5 | BlockNode | B5 | 0x63b0f4 | — |
| block_6 | BlockNode | B6 | 0x63b0f4 | — |
| block_7 | BlockNode | B7 | 0x63b0bc | — |
| block_8 | BlockNode | B8 | 0x63b0f4 | — |
| stmt_0 | StmtNode | assignment | 0x63b0b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63b0b4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63b0b4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b0b4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b0b4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000027, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b0b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b0b8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x63b0b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x63b0d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b0bc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b0c4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63b0c4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63b0c4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000047, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b0c8 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x63b0c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x63b0b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x63b0d0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x63b0d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x63b0f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b0d0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x63b0dc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x63a438, 8), (unique, 0x10000037, 8), (register,... | — | — |
| stmt_36 | StmtNode | assignment | 0x63b0dc | 18 |
| expr_37 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63b0e8 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x63b0e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x63b0f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | return | 0x63b0f0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x63b0f0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | return | 0x63b0f8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x63b0f8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x63b0f8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | return | 0x63b0f8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x63b0f8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | return | 0x63b0f8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b0b0 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x63b0b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x63b0b4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x63b0b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x63b0b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000027, 8), (const, 0x1, 8) | inferred |
| 5 | 0x63b0b4 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x63b0b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x63b0b8 | if ((unique, 0x31500, 1)) goto (ram, 0x63b0d0, 1) |  | (ram, 0x63b0d0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x63b0bc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x63b0c4 | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 10 | 0x63b0c4 | (unique, 0x1000003f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x63b0c4 | (unique, 0x23700, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x23700, 8) | (unique, 0x10000047, 8) | inferred |
| 12 | 0x63b0c8 | (unique, 0x2b00, 1) = int_sless((const, 0x3e, 8), (unique, 0x23700, 8)) | (unique, 0x2b00, 1) | (const, 0x3e, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x63b0c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x63b0b4, 1) |  | (ram, 0x63b0b4, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x63b0d0 | (unique, 0x31600, 1) = int_equal((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63b0d0 | if ((unique, 0x31600, 1)) goto (ram, 0x63b0f4, 1) |  | (ram, 0x63b0f4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x63b0d0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x63b0dc | (register, 0x4000, 1) = (ram, 0x63a438, 8)((unique, 0x10000037, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 4)) | (register, 0x4000, 1) | (ram, 0x63a438, 8), (unique, 0x10000037, 8), (register, 0x4008, 8),... | inferred |
| 18 | 0x63b0dc | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x63b0e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 20 | 0x63b0e8 | if ((unique, 0x31500, 1)) goto (ram, 0x63b0f4, 1) |  | (ram, 0x63b0f4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x63b0f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x63b0f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x63b0f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x63b0f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x63b0f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x63b0f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x63b0f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x63b0f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x63b0b0\n0x63b0b0"]
    BB1["Block 1\n0x63b0b4\n0x63b0b8"]
    BB2["Block 2\n0x63b0d0\n0x63b0d0"]
    BB3["Block 3\n0x63b0d4\n0x63b0e8"]
    BB4["Block 4\n0x63b0ec\n0x63b0f0"]
    BB5["Block 5\n0x63b0f4\n0x63b0f8"]
    BB6["Block 6\n0x63b0f4\n0x63b0f8"]
    BB7["Block 7\n0x63b0bc\n0x63b0c8"]
    BB8["Block 8\n0x63b0f4\n0x63b0f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b0b0 | 0x63b0b0 | 0 | 1 |
| 1 | 0x63b0b4 | 0x63b0b8 | 2 | 2 |
| 2 | 0x63b0d0 | 0x63b0d0 | 1 | 2 |
| 3 | 0x63b0d4 | 0x63b0e8 | 1 | 2 |
| 4 | 0x63b0ec | 0x63b0f0 | 1 | 0 |
| 5 | 0x63b0f4 | 0x63b0f8 | 1 | 0 |
| 6 | 0x63b0f4 | 0x63b0f8 | 1 | 0 |
| 7 | 0x63b0bc | 0x63b0c8 | 1 | 2 |
| 8 | 0x63b0f4 | 0x63b0f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x63b0b0\n0x63b0b3"]
    BB1["Block 1\n0x63b0b4\n0x63b0bb"]
    BB2["Block 2\n0x63b0bc\n0x63b0cb"]
    BB3["Block 3\n0x63b0cc\n0x63b0cf"]
    BB4["Block 4\n0x63b0d0\n0x63b0d3"]
    BB5["Block 5\n0x63b0d4\n0x63b0eb"]
    BB6["Block 6\n0x63b0ec\n0x63b0f3"]
    BB7["Block 7\n0x63b0f4\n0x63b0fb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b0b0 | 0x63b0b3 | 1 |
| 1 | 0x63b0b4 | 0x63b0bb | 2 |
| 2 | 0x63b0bc | 0x63b0cb | 4 |
| 3 | 0x63b0cc | 0x63b0cf | 1 |
| 4 | 0x63b0d0 | 0x63b0d3 | 1 |
| 5 | 0x63b0d4 | 0x63b0eb | 6 |
| 6 | 0x63b0ec | 0x63b0f3 | 2 |
| 7 | 0x63b0f4 | 0x63b0fb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |
| parameter | vel | RwV3d * |
| parameter | pObject | CObject * |
| parameter | breakStyle | typedef int32 sdword |
| parameter | error | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63a438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    Add_caller["Add"]
    Add_caller --> Add
    Init_callee["Init"]
    Add -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add` | `BreakManager_c` | `0x32c770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `BreakObject_c` | `0x63a438` | `0x63b0dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947468` | — | — | DATA | No | Yes |
| `0x32c77c` | BreakManager_c::Add | BreakManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87ac98` | — | — | INDIRECTION | No | Yes |
| `0x8d9c90` | — | — | DATA | No | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

