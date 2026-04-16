# Function: `ProcessDrivingAnims`

> **Qualified Name:** `CBike::ProcessDrivingAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x788640` |
| **Signature** | `void ProcessDrivingAnims(CBike * this, CPed * pPed, bool8 playRadioAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x788640` .. `0x78866f` |

## Function Metadata

**Comment:**

Bike.cpp:5576
DWARF DIE: 10f76af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessDrivingAnims(CBike * this, CPed * pPed, bool8 playRadioAnim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x788640
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ProcessDrivingAnims(CBike * this, CPed * pPed, bool8 playRadioAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessRiderAnims @ 0x788670 | CBike
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5576
   DWARF DIE: 10f76af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessDrivingAnims(CBike * this, CPed * pPed, bool8
   playRadioAnim) */

void __thiscall CBike::ProcessDrivingAnims(CBike *this,CPed *pPed,bool8 playRadioAnim)

{
  int16 in_w4;
  
  if ((((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags.field_0x2 >> 1 & 1) != 0
      ) && (7 < (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info)) {
    return;
  }
  ProcessRiderAnims(pPed,&this->super_CVehicle,&this->RideAnimData,this->pBikeHandling,in_w4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x788644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x788644` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x788644` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x788644` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x788644` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x788644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000080, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x788648` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x788648` | **CBRANCH** | `` | `(ram, 0x788658, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x788648` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x100000a0, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x788648` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000d, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x788648` | **CAST** | `(unique, 0x100000a0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x78864c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x78864c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78864c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x78864c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78864c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x788654` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x100000a1, 1)` | Unsigned integer less-than (<) |
| 17 | `0x788654` | **CBRANCH** | `` | `(ram, 0x78866c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x788654` | **CAST** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x788658` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x788658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78865c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x788668` | **CALL** | `` | `(ram, 0x788670, 8), (register, 0x4008, 8), (unique, 0x100000a2, 8), (...` | Direct function call |
| 23 | `0x788668` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x788668` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x78866c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |
| playRadioAnim | (register, 0x4010, 1) | ? | — | — | — | — |
| in_w4 | (register, 0x4020, 2) | ? | — | 36 | 36 | 0 |
| this | (register, 0x4000, 8) | ? | — | 83 | 103 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| playRadioAnim | typedef bool8 uchar | 1 |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x788640 | — |
| block_1 | BlockNode | B1 | 0x78864c | — |
| block_2 | BlockNode | B2 | 0x78866c | — |
| block_3 | BlockNode | B3 | 0x788658 | — |
| stmt_0 | StmtNode | load | 0x788644 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x788644 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x788644 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x788644 | 3 |
| expr_7 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x788644 | 4 |
| expr_9 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000060, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x788644 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000080, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x788648 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000e, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x788648 | 7 |
| expr_15 | ExprNode | None (ram, 0x788658, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x788648 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x100000a0, 1), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x788648 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x1000000d, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x788648 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | load | 0x78864c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78864c | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78864c | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78864c | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78864c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8), (const, 0x5a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x788654 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 1), (unique, 0x100000a1, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x788654 | 17 |
| expr_35 | ExprNode | None (ram, 0x78866c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x788654 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x788658 | 19 |
| expr_39 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x788658 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x828, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78865c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_44 | StmtNode | call | 0x788668 | 22 |
| expr_45 | ExprNode | None (ram, 0x788670, 8), (register, 0x4008, 8), (unique, 0x100000a2, 8), (uni... | — | — |
| stmt_46 | StmtNode | return | 0x788668 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x788668 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | return | 0x78866c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x788644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x788644 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x788644 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x788644 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x788644 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x28, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000060, 8), (const, 0x28, 8) | inferred |
| 5 | 0x788644 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000080, 8), (const, 0x2, 8) | inferred |
| 6 | 0x788648 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000e, 1), (const, 0x0, 1) | inferred |
| 7 | 0x788648 | if ((unique, 0x30c00, 1)) goto (ram, 0x788658, 1) |  | (ram, 0x788658, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x788648 | (unique, 0x1000000d, 1) = int_right((unique, 0x100000a0, 1), (const, 0x1, 4)) | (unique, 0x1000000d, 1) | (unique, 0x100000a0, 1), (const, 0x1, 4) | inferred |
| 9 | 0x788648 | (unique, 0x1000000e, 1) = int_and((unique, 0x1000000d, 1), (const, 0x1, 1)) | (unique, 0x1000000e, 1) | (unique, 0x1000000d, 1), (const, 0x1, 1) | inferred |
| 10 | 0x788648 | (unique, 0x100000a0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000a0, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x78864c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x78864c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x78864c | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 14 | 0x78864c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x78864c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8), (const, 0x5a, 8) | inferred |
| 16 | 0x788654 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x100000a1, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x100000a1, 1) | inferred |
| 17 | 0x788654 | if ((unique, 0x1d00, 1)) goto (ram, 0x78866c, 1) |  | (ram, 0x78866c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x788654 | (unique, 0x100000a1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x788658 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x788658 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x828, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x828, 8) | inferred |
| 21 | 0x78865c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 22 | 0x788668 | (ram, 0x788670, 8)((register, 0x4008, 8), (unique, 0x100000a2, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4020, 2)) |  | (ram, 0x788670, 8), (register, 0x4008, 8), (unique, 0x100000a2, 8),... | inferred |
| 23 | 0x788668 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x788668 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x78866c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x788640\n0x788648"]
    BB1["Block 1\n0x78864c\n0x788654"]
    BB2["Block 2\n0x78866c\n0x78866c"]
    BB3["Block 3\n0x788658\n0x788668"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x788640 | 0x788648 | 0 | 2 |
| 1 | 0x78864c | 0x788654 | 1 | 2 |
| 2 | 0x78866c | 0x78866c | 1 | 0 |
| 3 | 0x788658 | 0x788668 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x788640\n0x78864b"]
    BB1["Block 1\n0x78864c\n0x788657"]
    BB2["Block 2\n0x788658\n0x78866b"]
    BB3["Block 3\n0x78866c\n0x78866f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x788640 | 0x78864b | 3 |
| 1 | 0x78864c | 0x788657 | 3 |
| 2 | 0x788658 | 0x78866b | 5 |
| 3 | 0x78866c | 0x78866f | 1 |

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
| parameter | pPed | CPed * |
| parameter | playRadioAnim | typedef bool8 uchar |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x788670, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDrivingAnims["ProcessDrivingAnims"]
    ProcessRiderAnims_callee["ProcessRiderAnims"]
    ProcessDrivingAnims -->|"call"| ProcessRiderAnims_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessRiderAnims` | `CBike` | `0x788670` | `0x788668` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d68` | — | — | INDIRECTION | No | Yes |
| `0x903db0` | — | — | DATA | No | Yes |
| `0x93bfb8` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
