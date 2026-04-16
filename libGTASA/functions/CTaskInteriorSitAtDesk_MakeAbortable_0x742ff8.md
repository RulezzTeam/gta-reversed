# Function: `MakeAbortable`

> **Qualified Name:** `CTaskInteriorSitAtDesk::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742ff8` |
| **Signature** | `bool MakeAbortable(CTaskInteriorSitAtDesk * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskInteriorSitAtDesk` |
| **Class** | `CTaskInteriorSitAtDesk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x742ff8` .. `0x743057` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1641
DWARF DIE: fe4e4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskInteriorSitAtDesk * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742ff8
 * Qualified namespace: CTaskInteriorSitAtDesk
 * Class / struct (namespace): CTaskInteriorSitAtDesk
 * Signature: bool MakeAbortable(CTaskInteriorSitAtDesk * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskInteriorSitAtDesk * | CTaskInteriorSitAtDesk
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:1641
   DWARF DIE: fe4e4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskInteriorSitAtDesk * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskInteriorSitAtDesk::MakeAbortable
          (CTaskInteriorSitAtDesk *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
    this->m_taskAborting = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x74300c` | **CBRANCH** | `` | `(ram, 0x743040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x743010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x743010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x743014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x743014` | **CBRANCH** | `` | `(ram, 0x743038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74301c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x74301c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x743024` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x743024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x743030` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8), (...` | Direct function call |
| 11 | `0x743030` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x743034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x743034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x743038` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x74303c` | **BRANCH** | `` | `(ram, 0x74304c, 1)` | Unconditional jump to target address |
| 16 | `0x743040` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x743048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x743048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74304c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x743054` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x743054` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 21 | 21 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 107 | 154 | 47 |
| bVar1 | (register, 0x4000, 1) | ? | — | 152 | 154 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 153 | 154 | 1 |
| this | (register, 0x4000, 8) | ? | — | 156 | 160 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskInteriorSitAtDesk * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x74304c | COPY@0x743054 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742ff8 | — |
| block_1 | BlockNode | B1 | 0x743040 | — |
| block_2 | BlockNode | B2 | 0x743010 | — |
| block_3 | BlockNode | B3 | 0x743018 | — |
| block_4 | BlockNode | B4 | 0x743038 | — |
| block_5 | BlockNode | B5 | 0x74304c | — |
| stmt_0 | StmtNode | assignment | 0x743004 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x74300c | 1 |
| expr_3 | ExprNode | None (ram, 0x743040, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x743010 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x743010 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x743014 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x743014 | 5 |
| expr_11 | ExprNode | None (ram, 0x743038, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x74301c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x74301c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x743024 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x743024 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | call | 0x743030 | 10 |
| expr_21 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x743030 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | store | 0x743034 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x743034 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x743038 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x74303c | 15 |
| expr_31 | ExprNode | None (ram, 0x74304c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x743040 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x743048 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x743048 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74304c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | return | 0x743054 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x743054 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743004 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x74300c | if ((register, 0x108, 1)) goto (ram, 0x743040, 1) |  | (ram, 0x743040, 1), (register, 0x108, 1) | inferred |
| 2 | 0x743010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x743010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x743014 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x743014 | if ((unique, 0x31600, 1)) goto (ram, 0x743038, 1) |  | (ram, 0x743038, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x74301c | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x74301c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x743024 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x743024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x743030 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000000e, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8),... | inferred |
| 11 | 0x743030 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x743034 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x743034 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x743038 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x74303c | branch((ram, 0x74304c, 1)) |  | (ram, 0x74304c, 1) | inferred |
| 16 | 0x743040 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x743048 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 18 | 0x743048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4e, 8) | inferred |
| 19 | 0x74304c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x743054 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x743054 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x742ff8\n0x74300c"]
    BB1["Block 1\n0x743040\n0x743048"]
    BB2["Block 2\n0x743010\n0x743014"]
    BB3["Block 3\n0x743018\n0x743034"]
    BB4["Block 4\n0x743038\n0x74303c"]
    BB5["Block 5\n0x74304c\n0x743054"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742ff8 | 0x74300c | 0 | 2 |
| 1 | 0x743040 | 0x743048 | 1 | 1 |
| 2 | 0x743010 | 0x743014 | 1 | 2 |
| 3 | 0x743018 | 0x743034 | 1 | 1 |
| 4 | 0x743038 | 0x74303c | 2 | 1 |
| 5 | 0x74304c | 0x743054 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x742ff8\n0x74300f"]
    BB1["Block 1\n0x743010\n0x743017"]
    BB2["Block 2\n0x743018\n0x743037"]
    BB3["Block 3\n0x743038\n0x74303f"]
    BB4["Block 4\n0x743040\n0x74304b"]
    BB5["Block 5\n0x74304c\n0x743057"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x742ff8 | 0x74300f | 6 |
| 1 | 0x743010 | 0x743017 | 2 |
| 2 | 0x743018 | 0x743037 | 8 |
| 3 | 0x743038 | 0x74303f | 2 |
| 4 | 0x743040 | 0x74304b | 3 |
| 5 | 0x74304c | 0x743057 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskInteriorSitAtDesk * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x743030` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8832d0` | — | — | INDIRECTION | No | Yes |
| `0x8fca30` | — | — | DATA | No | Yes |
| `0x93a0b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskInteriorSitAtDesk::MakeAbortable | CTaskInteriorSitAtDesk | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorSitAtDesk`

```mermaid
classDiagram
    class CTaskInteriorSitAtDesk {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_doInstantly
        CAnimBlendAssociation * m_pAnim
        CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a068`
