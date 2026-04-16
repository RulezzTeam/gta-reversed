# Function: `~CTaskGoToVehicleAndLean`

> **Qualified Name:** `CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e648` |
| **Signature** | `void ~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x72e648` .. `0x72e6ab` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3649
DWARF DIE: f9dcff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e648
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: void ~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3649
   DWARF DIE: f9dcff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean * this) */

void __thiscall CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean *this)

{
  bool8 bVar1;
  int32 index;
  CVehicle *this_00;
  
                    /* Begin: inline void ~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean * this)
                        */
  bVar1 = this->m_animsReferenced;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskGoToVehicleAndLean_00938ba0;
  if (bVar1 != '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(index);
    this->m_animsReferenced = '\0';
  }
  this_00 = this->m_pVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pVehicle);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x72e65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72e668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 3 | `0x72e668` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x938ba0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72e668` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72e668` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72e668` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72e668` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 8 | `0x72e66c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x72e66c` | **CBRANCH** | `` | `(ram, 0x72e684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72e678` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000002f, 8)` | Direct function call |
| 11 | `0x72e678` | **COPY** | `(unique, 0x1000002f, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 12 | `0x72e67c` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 13 | `0x72e680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x72e680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72e688` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 16 | `0x72e688` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72e68c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x72e68c` | **CBRANCH** | `` | `(ram, 0x72e694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x72e690` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 20 | `0x72e690` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x72e690` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x72e698` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000087, 8)` | Direct function call |
| 23 | `0x72e698` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x72e6a8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x72e6a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 70 | 188 | 118 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 32 | 13 |
| index | (register, 0x4000, 4) | ? | — | 43 | 45 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 52 | 186 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGoToVehicleAndLean * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e648 | — |
| block_1 | BlockNode | B1 | 0x72e670 | — |
| block_2 | BlockNode | B2 | 0x72e684 | — |
| block_3 | BlockNode | B3 | 0x72e690 | — |
| block_4 | BlockNode | B4 | 0x72e694 | — |
| stmt_0 | StmtNode | load | 0x72e65c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72e65c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | store | 0x72e668 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72e668 | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x938ba0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72e668 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72e668 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72e668 | 6 |
| expr_13 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72e668 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000037, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72e66c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x72e66c | 9 |
| expr_19 | ExprNode | None (ram, 0x72e684, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72e678 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000002f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72e678 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002f, 8) (const, 0x8608c0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x72e67c | 12 |
| expr_25 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x72e680 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x72e680 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | load | 0x72e688 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72e688 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72e68c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x72e68c | 18 |
| expr_37 | ExprNode | None (ram, 0x72e694, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x72e690 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e690 | 20 |
| expr_41 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72e690 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72e698 | 22 |
| expr_45 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000087, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72e698 | 23 |
| expr_47 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x72e6a8 | 24 |
| expr_49 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x72e6a8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e65c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x72e65c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x72e668 | *((unique, 0x10000067, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | exact |
| 3 | 0x72e668 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x938ba0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x938ba0, 8) | inferred |
| 4 | 0x72e668 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72e668 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72e668 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72e668 | (unique, 0x1000006f, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000037, 8) | inferred |
| 8 | 0x72e66c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x72e66c | if ((unique, 0x31500, 1)) goto (ram, 0x72e684, 1) |  | (ram, 0x72e684, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x72e678 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000002f, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000002f, 8) | inferred |
| 11 | 0x72e678 | (unique, 0x1000002f, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000002f, 8) | (const, 0x8608c0, 8) | inferred |
| 12 | 0x72e67c | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x72e680 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 14 | 0x72e680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 15 | 0x72e688 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 16 | 0x72e688 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x72e68c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72e68c | if ((unique, 0x31600, 1)) goto (ram, 0x72e694, 1) |  | (ram, 0x72e694, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x72e690 | (ram, 0x32e120, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 20 | 0x72e690 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x72e690 | (unique, 0x1000007f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x72e698 | (ram, 0x31e360, 8)((unique, 0x10000087, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000087, 8) | inferred |
| 23 | 0x72e698 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x72e6a8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x72e6a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72e648\n0x72e66c"]
    BB1["Block 1\n0x72e670\n0x72e680"]
    BB2["Block 2\n0x72e684\n0x72e68c"]
    BB3["Block 3\n0x72e690\n0x72e690"]
    BB4["Block 4\n0x72e694\n0x72e6a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e648 | 0x72e66c | 0 | 2 |
| 1 | 0x72e670 | 0x72e680 | 1 | 1 |
| 2 | 0x72e684 | 0x72e68c | 2 | 2 |
| 3 | 0x72e690 | 0x72e690 | 1 | 1 |
| 4 | 0x72e694 | 0x72e6a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72e648\n0x72e66f"]
    BB1["Block 1\n0x72e670\n0x72e683"]
    BB2["Block 2\n0x72e684\n0x72e68f"]
    BB3["Block 3\n0x72e690\n0x72e693"]
    BB4["Block 4\n0x72e694\n0x72e6ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e648 | 0x72e66f | 10 |
| 1 | 0x72e670 | 0x72e683 | 5 |
| 2 | 0x72e684 | 0x72e68f | 3 |
| 3 | 0x72e690 | 0x72e693 | 1 |
| 4 | 0x72e694 | 0x72e6ab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGoToVehicleAndLean * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskGoToVehicleAndLean["~CTaskGoToVehicleAndLean"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskGoToVehicleAndLean -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskGoToVehicleAndLean -->|"call"| RemoveAnimBlockRef_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskGoToVehicleAndLean -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskGoToVehicleAndLean -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskGoToVehicleAndLean -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72e678` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72e67c` | No | Yes | RemoveAnimBlockRef |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72e690` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72e698` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x72e6a8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882590` | — | — | INDIRECTION | No | Yes |
| `0x8f9348` | — | — | DATA | No | Yes |
| `0x938ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | WRITE | Yes | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
