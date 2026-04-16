# Function: `AddTask`

> **Qualified Name:** `CTaskComplexSequence::AddTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f50f4` |
| **Signature** | `void AddTask(CTaskComplexSequence * this, int index, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f50f4` .. `0x6f5153` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3745
DWARF DIE: ede579
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddTask(CTaskComplexSequence * this, int index, CTask * pTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f50f4
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: void AddTask(CTaskComplexSequence * this, int index, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* TaskBasic.cpp:3745
   DWARF DIE: ede579
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddTask(CTaskComplexSequence * this, int index, CTask * pTask) */

void __thiscall CTaskComplexSequence::AddTask(CTaskComplexSequence *this,int index,CTask *pTask)

{
  CTask *pCVar1;
  
  if (index < 8) {
    pCVar1 = this->m_tasks[index];
    if (pCVar1 != (CTask *)0x0) {
      (*pCVar1->_vptr_CTask[1])();
    }
    this->m_tasks[index] = pTask;
  }
  else if (pTask != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f5144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pTask->_vptr_CTask[1])(pTask);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5108` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 1 | `0x6f5108` | **CBRANCH** | `` | `(ram, 0x6f512c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f510c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6f5110` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 4 | `0x6f5110` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f5110` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6f5114` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6f5114` | **CBRANCH** | `` | `(ram, 0x6f5124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f5118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 9 | `0x6f5118` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f511c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6f511c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6f5120` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x6f5124` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 14 | `0x6f5128` | **BRANCH** | `` | `(ram, 0x6f5148, 1)` | Unconditional jump to target address |
| 15 | `0x6f512c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6f512c` | **CBRANCH** | `` | `(ram, 0x6f5148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f5130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 18 | `0x6f5130` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f513c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6f513c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6f5144` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6f5144` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 23 | `0x6f5150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 45 | 204 | 159 |
| pTask | (register, 0x4010, 8) | ? | — | 56 | 201 | 145 |
| index | (register, 0x4008, 4) | ? | — | 32 | 34 | 2 |
| this | (register, 0x4000, 8) | ? | — | 199 | 199 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 1 |
| index | int | 1 |
| this | CTaskComplexSequence * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f50f4 | — |
| block_1 | BlockNode | B1 | 0x6f512c | — |
| block_2 | BlockNode | B2 | 0x6f5130 | — |
| block_3 | BlockNode | B3 | 0x6f510c | — |
| block_4 | BlockNode | B4 | 0x6f5118 | — |
| block_5 | BlockNode | B5 | 0x6f5124 | — |
| block_6 | BlockNode | B6 | 0x6f5148 | — |
| stmt_0 | StmtNode | assignment | 0x6f5108 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f5108 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f512c, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f510c | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6f5110 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5110 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5110 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5114 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f5114 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f5124, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6f5118 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f5118 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6f511c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f511c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6f5120 | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6f5124 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f5128 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f5148, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f512c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6f512c | 16 |
| expr_33 | ExprNode | None (ram, 0x6f5148, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6f5130 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f5130 | 18 |
| expr_37 | ExprNode | (unique, 0x10000038, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f513c | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f513c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6f5144 | 21 |
| expr_43 | ExprNode | None (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6f5144 | 22 |
| expr_45 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | return | 0x6f5150 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5108 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 1 | 0x6f5108 | if ((unique, 0x2800, 1)) goto (ram, 0x6f512c, 1) |  | (ram, 0x6f512c, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x6f510c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x6f5110 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 4 | 0x6f5110 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6f5110 | (register, 0x40a0, 8) = ptradd((unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6f5114 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f5114 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5124, 1) |  | (ram, 0x6f5124, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6f5118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 9 | 0x6f5118 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f511c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6f511c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6f5120 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 13 | 0x6f5124 | *((register, 0x40a0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | exact |
| 14 | 0x6f5128 | branch((ram, 0x6f5148, 1)) |  | (ram, 0x6f5148, 1) | inferred |
| 15 | 0x6f512c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f512c | if ((unique, 0x31600, 1)) goto (ram, 0x6f5148, 1) |  | (ram, 0x6f5148, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6f5130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 18 | 0x6f5130 | (unique, 0x10000038, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f513c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6f513c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6f5144 | (register, 0x4008, 8)((register, 0x4010, 8)) |  | (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 22 | 0x6f5144 | return  |  | (const, 0x1, 4) | inferred |
| 23 | 0x6f5150 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f50f4\n0x6f5108"]
    BB1["Block 1\n0x6f512c\n0x6f512c"]
    BB2["Block 2\n0x6f5130\n0x6f5144"]
    BB3["Block 3\n0x6f510c\n0x6f5114"]
    BB4["Block 4\n0x6f5118\n0x6f5120"]
    BB5["Block 5\n0x6f5124\n0x6f5128"]
    BB6["Block 6\n0x6f5148\n0x6f5150"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f50f4 | 0x6f5108 | 0 | 2 |
| 1 | 0x6f512c | 0x6f512c | 1 | 2 |
| 2 | 0x6f5130 | 0x6f5144 | 1 | 0 |
| 3 | 0x6f510c | 0x6f5114 | 1 | 2 |
| 4 | 0x6f5118 | 0x6f5120 | 1 | 1 |
| 5 | 0x6f5124 | 0x6f5128 | 2 | 1 |
| 6 | 0x6f5148 | 0x6f5150 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f50f4\n0x6f510b"]
    BB1["Block 1\n0x6f510c\n0x6f5117"]
    BB2["Block 2\n0x6f5118\n0x6f5123"]
    BB3["Block 3\n0x6f5124\n0x6f512b"]
    BB4["Block 4\n0x6f512c\n0x6f512f"]
    BB5["Block 5\n0x6f5130\n0x6f5147"]
    BB6["Block 6\n0x6f5148\n0x6f5153"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f50f4 | 0x6f510b | 6 |
| 1 | 0x6f510c | 0x6f5117 | 3 |
| 2 | 0x6f5118 | 0x6f5123 | 3 |
| 3 | 0x6f5124 | 0x6f512b | 2 |
| 4 | 0x6f512c | 0x6f512f | 1 |
| 5 | 0x6f5130 | 0x6f5147 | 6 |
| 6 | 0x6f5148 | 0x6f5153 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTask | CTask * |
| parameter | index | int |
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTask["AddTask"]
    None_callee[""]
    AddTask --->|"indirect"| None_callee
    None_callee[""]
    AddTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f5120` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f5144` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb00` | — | — | INDIRECTION | No | Yes |
| `0x8ee6d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSequence::AddTask | CTaskComplexSequence | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSequence`

```mermaid
classDiagram
    class CTaskComplexSequence {
        CTaskComplex super_CTaskComplex
        int m_iProgress
        CTask *[8] m_tasks
        int m_iRepeatMode
        int m_iRepeatProgress
        AddTask()
        ~CTaskComplexSequence()
        CTaskComplexSequence()
        Contains()
        Flush()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935108`
