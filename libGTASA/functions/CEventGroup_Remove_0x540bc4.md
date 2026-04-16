# Function: `Remove`

> **Qualified Name:** `CEventGroup::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540bc4` |
| **Signature** | `void Remove(CEventGroup * this, CEvent * pEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x540bc4` .. `0x540c0f` |

## Function Metadata

**Comment:**

EventGroup.cpp:198
DWARF DIE: 79cfa0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Remove(CEventGroup * this, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540bc4
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void Remove(CEventGroup * this, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: long | long
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:198
   DWARF DIE: 79cfa0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Remove(CEventGroup * this, CEvent * pEvent) */

void __thiscall CEventGroup::Remove(CEventGroup *this,CEvent *pEvent)

{
  long lVar1;
  
                    /* Unresolved local var: int i@[???] */
  if ((pEvent != (CEvent *)0x0) && (0 < this->m_iNoOfEvents)) {
    lVar1 = 0;
    do {
      if (this->m_events[lVar1] == pEvent) {
        this->m_events[lVar1] = (CEvent *)0x0;
                    /* WARNING: Could not recover jumptable at 0x00540c0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pEvent->_vptr_CEvent[1])(pEvent);
        return;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < this->m_iNoOfEvents);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540bc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x540bc4` | **CBRANCH** | `` | `(ram, 0x540bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x540bc8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x540bc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x540bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x540bd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 6 | `0x540bd0` | **CBRANCH** | `` | `(ram, 0x540bf4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x540bd4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x540bdc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x540bdc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x540bdc` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x540bdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x540be0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x540be4` | **CBRANCH** | `` | `(ram, 0x540bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x540be8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x540bf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 16 | `0x540bf0` | **CBRANCH** | `` | `(ram, 0x540bdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x540bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x540bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x540bfc` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x540bfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x540c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 22 | `0x540c00` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x540c08` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x540c08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x540c0c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x540c0c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 149 | 156 | 7 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 43 | 138 | 95 |
| lVar1 | (register, 0x4048, 8) | ? | — | 43 | 160 | 117 |
| lVar1 | (register, 0x4048, 8) | ? | — | 17 | 138 | 121 |
| pEvent | (register, 0x4008, 8) | ? | — | 0 | 158 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |
| pEvent | CEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x540bdc | PTRADD@0x540bdc, PTRADD@0x540bfc, INT_ADD@0x540be8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540bc4 | — |
| block_1 | BlockNode | B1 | 0x540bc8 | — |
| block_2 | BlockNode | B2 | 0x540bd4 | — |
| block_3 | BlockNode | B3 | 0x540bdc | — |
| block_4 | BlockNode | B4 | 0x540bf8 | — |
| block_5 | BlockNode | B5 | 0x540be8 | — |
| block_6 | BlockNode | B6 | 0x540bf4 | — |
| stmt_0 | StmtNode | assignment | 0x540bc4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x540bc4 | 1 |
| expr_3 | ExprNode | None (ram, 0x540bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x540bc8 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x540bc8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x540bc8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x540bd0 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x540bd0 | 6 |
| expr_13 | ExprNode | None (ram, 0x540bf4, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x540bd4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x540bdc | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x540bdc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x540bdc | 10 |
| expr_21 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x540bdc | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x540be0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x540be4 | 13 |
| expr_27 | ExprNode | None (ram, 0x540bf8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x540be8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x540bf0 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x540bf0 | 16 |
| expr_33 | ExprNode | None (ram, 0x540bdc, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | return | 0x540bf4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x540bfc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x540bfc | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x540bfc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x540c00 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x540c00 | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x540c08 | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x540c08 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x540c0c | 25 |
| expr_51 | ExprNode | None (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | return | 0x540c0c | 26 |
| expr_53 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540bc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x540bc4 | if ((unique, 0x31600, 1)) goto (ram, 0x540bf4, 1) |  | (ram, 0x540bf4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x540bc8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x540bc8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x540bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x540bd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 6 | 0x540bd0 | if ((unique, 0x2400, 1)) goto (ram, 0x540bf4, 1) |  | (ram, 0x540bf4, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x540bd4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x540bdc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x540bdc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x540bdc | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x540bdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 12 | 0x540be0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x540be4 | if ((register, 0x108, 1)) goto (ram, 0x540bf8, 1) |  | (ram, 0x540bf8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x540be8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 15 | 0x540bf0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x540bf0 | if ((unique, 0x2400, 1)) goto (ram, 0x540bdc, 1) |  | (ram, 0x540bdc, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x540bf4 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x540bfc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x540bfc | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x540bfc | (unique, 0xc200, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x540c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 22 | 0x540c00 | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x540c08 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x540c08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x540c0c | (register, 0x4010, 8)((register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x540c0c | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x540bc4\n0x540bc4"]
    BB1["Block 1\n0x540bc8\n0x540bd0"]
    BB2["Block 2\n0x540bd4\n0x540bd8"]
    BB3["Block 3\n0x540bdc\n0x540be4"]
    BB4["Block 4\n0x540bf8\n0x540c0c"]
    BB5["Block 5\n0x540be8\n0x540bf0"]
    BB6["Block 6\n0x540bf4\n0x540bf4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540bc4 | 0x540bc4 | 0 | 2 |
| 1 | 0x540bc8 | 0x540bd0 | 1 | 2 |
| 2 | 0x540bd4 | 0x540bd8 | 1 | 1 |
| 3 | 0x540bdc | 0x540be4 | 2 | 2 |
| 4 | 0x540bf8 | 0x540c0c | 1 | 0 |
| 5 | 0x540be8 | 0x540bf0 | 1 | 2 |
| 6 | 0x540bf4 | 0x540bf4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x540bc4\n0x540bc7"]
    BB1["Block 1\n0x540bc8\n0x540bd3"]
    BB2["Block 2\n0x540bd4\n0x540bdb"]
    BB3["Block 3\n0x540bdc\n0x540be7"]
    BB4["Block 4\n0x540be8\n0x540bf3"]
    BB5["Block 5\n0x540bf4\n0x540bf7"]
    BB6["Block 6\n0x540bf8\n0x540c0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540bc4 | 0x540bc7 | 1 |
| 1 | 0x540bc8 | 0x540bd3 | 3 |
| 2 | 0x540bd4 | 0x540bdb | 2 |
| 3 | 0x540bdc | 0x540be7 | 3 |
| 4 | 0x540be8 | 0x540bf3 | 3 |
| 5 | 0x540bf4 | 0x540bf7 | 1 |
| 6 | 0x540bf8 | 0x540c0f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Remove["Remove"]
    Remove_caller["Remove"]
    Remove_caller --> Remove
    None_callee[""]
    Remove --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Remove` | `CEventGroup` | `0x31eff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x540c0c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408a8` | — | — | DATA | No | Yes |
| `0x31effc` | CEventGroup::Remove | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873f88` | — | — | INDIRECTION | No | Yes |
| `0x8be428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x540bf4` | CEventGroup::Remove | CEventGroup::Remove | CEventGroup | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
