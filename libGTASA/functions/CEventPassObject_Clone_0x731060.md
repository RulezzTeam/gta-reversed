# Function: `Clone`

> **Qualified Name:** `CEventPassObject::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731060` |
| **Signature** | `CEvent * Clone(CEventPassObject * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventPassObject` |
| **Class** | `CEventPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x731060` .. `0x7310c7` |

## Function Metadata

**Comment:**

Events.h:2446
DWARF DIE: fa0b60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventPassObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731060
 * Qualified namespace: CEventPassObject
 * Class / struct (namespace): CEventPassObject
 * Signature: CEvent * Clone(CEventPassObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CEventPassObject * | CEventPassObject
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2446
   DWARF DIE: fa0b60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventPassObject * this) */

CEvent * __thiscall CEventPassObject::Clone(CEventPassObject *this)

{
  bool8 bVar1;
  CEvent *this_00;
  CPed *this_01;
  
  this_00 = CEvent::operator_new(0x20);
  this_01 = this->m_pPed;
  bVar1 = this->m_isPasser;
                    /* Begin: inline void CEventPassObject(CEventPassObject * this, CPed * pPed,
                       bool8 isPasser) */
  CEvent::CEvent(this_00);
  this_00->_vptr_CEvent = (_func_int **)&PTR__CEventPassObject_00938e80;
  this_00[1]._vptr_CEvent = (_func_int **)this_01;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(bool8 *)&this_00[1].m_iAccumulatedTime = bVar1;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x73107c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x73107c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x731080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x731080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x731088` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x73109c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 7 | `0x73109c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938e80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73109c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x73109c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73109c` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x7310a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8)` | Store value to memory address |
| 12 | `0x7310a0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7310a0` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x7310a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7310a4` | **CBRANCH** | `` | `(ram, 0x7310b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7310ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | Direct function call |
| 17 | `0x7310ac` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x7310ac` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x7310b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 20 | `0x7310b0` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7310b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7310b0` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 23 | `0x7310b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x7310c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 151 | 124 |
| this | (register, 0x4000, 8) | ? | — | 142 | 143 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 29 | 58 | 29 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 147 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPassObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventPassObject * | (register, 0x4000, 8) |
| this_00 | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731060 | — |
| block_1 | BlockNode | B1 | 0x7310a8 | — |
| block_2 | BlockNode | B2 | 0x7310b0 | — |
| stmt_0 | StmtNode | call | 0x731078 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73107c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73107c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x731080 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x731080 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x731088 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x73109c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73109c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938e80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73109c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73109c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73109c | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7310a0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7310a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7310a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7310a4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7310a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7310b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7310ac | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7310ac | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7310ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7310b0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7310b0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7310b0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7310b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7310b4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x7310c4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731078 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 1 | 0x73107c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x73107c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x731080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x731080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x731088 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x73109c | *((unique, 0x1000003c, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x1000005c, 8) | exact |
| 7 | 0x73109c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938e80, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938e80, 8) | inferred |
| 8 | 0x73109c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x73109c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73109c | (unique, 0x1000005c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x7310a0 | *((unique, 0x10000044, 8)) = (unique, 0x10000064, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8) | exact |
| 12 | 0x7310a0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7310a0 | (unique, 0x10000064, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000064, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x7310a4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7310a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7310b0, 1) |  | (ram, 0x7310b0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7310ac | (ram, 0x325aa0, 8)((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 17 | 0x7310ac | (unique, 0x1000006c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000006c, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x7310ac | (unique, 0x10000074, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x7310b0 | *((unique, 0x1000007c, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x4a100, 1) | exact |
| 20 | 0x7310b0 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7310b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7310b0 | (unique, 0x1000007c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000007c, 8) | (unique, 0xbc00, 8) | inferred |
| 23 | 0x7310b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x7310c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x731060\n0x7310a4"]
    BB1["Block 1\n0x7310a8\n0x7310ac"]
    BB2["Block 2\n0x7310b0\n0x7310c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731060 | 0x7310a4 | 0 | 2 |
| 1 | 0x7310a8 | 0x7310ac | 1 | 1 |
| 2 | 0x7310b0 | 0x7310c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x731060\n0x7310a7"]
    BB1["Block 1\n0x7310a8\n0x7310af"]
    BB2["Block 2\n0x7310b0\n0x7310c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731060 | 0x7310a7 | 18 |
| 1 | 0x7310a8 | 0x7310af | 2 |
| 2 | 0x7310b0 | 0x7310c7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPassObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    Clone -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x731078` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x731088` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7310ac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882728` | — | — | INDIRECTION | No | Yes |
| `0x8f9968` | — | — | DATA | No | Yes |
| `0x938ea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventPassObject::Clone | CEventPassObject | WRITE | Yes | Yes |

## Class Context: `CEventPassObject`

```mermaid
classDiagram
    class CEventPassObject {
        CEvent super_CEvent
        CPed * m_pPed
        bool8 m_isPasser
        virtual IsValid()
        virtual GetEventPriority()
        virtual ~CEventPassObject()
        virtual ~CEventPassObject()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938e70`
