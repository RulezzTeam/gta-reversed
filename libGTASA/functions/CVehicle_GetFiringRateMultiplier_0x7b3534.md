# Function: `GetFiringRateMultiplier`

> **Qualified Name:** `CVehicle::GetFiringRateMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3534` |
| **Signature** | `float GetFiringRateMultiplier(CVehicle * this)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7b3534` .. `0x7b3573` |

## Function Metadata

**Comment:**

Vehicle.cpp:9238
DWARF DIE: 11cf3ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetFiringRateMultiplier(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3534
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float GetFiringRateMultiplier(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9238
   DWARF DIE: 11cf3ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetFiringRateMultiplier(CVehicle * this) */

float __thiscall CVehicle::GetFiringRateMultiplier(CVehicle *this)

{
  CNodeAddress *pCVar1;
  float fVar2;
  
  if (this->m_vehicleType == 3) {
    pCVar1 = (CNodeAddress *)&this[1].AutoPilot.CruiseSpeed;
  }
  else {
    if (this->m_vehicleType != 4) {
      return 1.0;
    }
    pCVar1 = &this[1].AutoPilot.VeryOldNode;
  }
  fVar2 = (float)NEON_ucvtf((uint)(byte)pCVar1->Region);
  return fVar2 * 0.0625;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7b3534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b3538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x7b353c` | **CBRANCH** | `` | `(ram, 0x7b3550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b3540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7b3544` | **CBRANCH** | `` | `(ram, 0x7b356c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b3548` | **PTRADD** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b3548` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(unique, 0x10000017, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b3548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b354c` | **BRANCH** | `` | `(ram, 0x7b3554, 1)` | Unconditional jump to target address |
| 10 | `0x7b3550` | **PTRADD** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7b3550` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0x1000002f, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b3550` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000037, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b3550` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 14 | `0x7b3554` | **LOAD** | `(unique, 0x1000005f, 2)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 15 | `0x7b3554` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7b3554` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7b3554` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b3554` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x1000005f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7b3560` | **CALLOTHER** | `(unique, 0x10000069, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x7b3560` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| 21 | `0x7b3564` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 22 | `0x7b3568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 23 | `0x7b356c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x7b3570` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 99 | 103 | 4 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 88 | 107 | 19 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 88 | 110 | 22 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 88 | 106 | 18 |
| fVar2 | (register, 0x5000, 4) | ? | — | 48 | 111 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x7b3554 | PTRSUB@0x7b3554 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3534 | — |
| block_1 | BlockNode | B1 | 0x7b3550 | — |
| block_2 | BlockNode | B2 | 0x7b3540 | — |
| block_3 | BlockNode | B3 | 0x7b356c | — |
| block_4 | BlockNode | B4 | 0x7b3548 | — |
| block_5 | BlockNode | B5 | 0x7b3554 | — |
| stmt_0 | StmtNode | load | 0x7b3534 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3534 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3538 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b353c | 3 |
| expr_7 | ExprNode | None (ram, 0x7b3550, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b3540 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7b3544 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b356c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b3548 | 6 |
| expr_13 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_14 | StmtNode | assignment | 0x7b3548 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001f, 8) (unique, 0x10000017, 8), (const, 0x4c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b3548 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7b354c | 9 |
| expr_19 | ExprNode | None (ram, 0x7b3554, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3550 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3550 | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 8) (unique, 0x1000002f, 8), (const, 0x4c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b3550 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000037, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b3550 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000061, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7b3554 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005f, 2) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3554 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b3554 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b3554 | 17 |
| expr_35 | ExprNode | (unique, 0x10000047, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b3554 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 1) (unique, 0x1000005f, 2), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7b3560 | 19 |
| expr_39 | ExprNode | (unique, 0x10000069, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b3560 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x10000069, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b3564 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_44 | StmtNode | return | 0x7b3568 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b356c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | return | 0x7b3570 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7b3534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 2 | 0x7b3538 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x7b353c | if ((register, 0x108, 1)) goto (ram, 0x7b3550, 1) |  | (ram, 0x7b3550, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b3540 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 5 | 0x7b3544 | if ((register, 0x108, 1)) goto (ram, 0x7b356c, 1) |  | (ram, 0x7b356c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7b3548 | (unique, 0x10000017, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 7 | 0x7b3548 | (unique, 0x1000001f, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x4c0, 8)) | (unique, 0x1000001f, 8) | (unique, 0x10000017, 8), (const, 0x4c0, 8) | inferred |
| 8 | 0x7b3548 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7b354c | branch((ram, 0x7b3554, 1)) |  | (ram, 0x7b3554, 1) | inferred |
| 10 | 0x7b3550 | (unique, 0x1000002f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 11 | 0x7b3550 | (unique, 0x10000037, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x4c0, 8)) | (unique, 0x10000037, 8) | (unique, 0x1000002f, 8), (const, 0x4c0, 8) | inferred |
| 12 | 0x7b3550 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x40, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000037, 8), (const, 0x40, 8) | inferred |
| 13 | 0x7b3550 | (unique, 0x23700, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x23700, 8) | (unique, 0x10000061, 8) | inferred |
| 14 | 0x7b3554 | (unique, 0x1000005f, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000005f, 2) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 15 | 0x7b3554 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x7b3554 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 17 | 0x7b3554 | (unique, 0x10000047, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b3554 | (register, 0x5000, 1) = subpiece((unique, 0x1000005f, 2), (const, 0x0, 4)) | (register, 0x5000, 1) | (unique, 0x1000005f, 2), (const, 0x0, 4) | inferred |
| 19 | 0x7b3560 | (unique, 0x10000069, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000069, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7b3560 | (register, 0x5000, 4) = cast((unique, 0x10000069, 4)) | (register, 0x5000, 4) | (unique, 0x10000069, 4) | inferred |
| 21 | 0x7b3564 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 22 | 0x7b3568 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 23 | 0x7b356c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x7b3570 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3534\n0x7b353c"]
    BB1["Block 1\n0x7b3550\n0x7b3550"]
    BB2["Block 2\n0x7b3540\n0x7b3544"]
    BB3["Block 3\n0x7b356c\n0x7b3570"]
    BB4["Block 4\n0x7b3548\n0x7b354c"]
    BB5["Block 5\n0x7b3554\n0x7b3568"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3534 | 0x7b353c | 0 | 2 |
| 1 | 0x7b3550 | 0x7b3550 | 1 | 1 |
| 2 | 0x7b3540 | 0x7b3544 | 1 | 2 |
| 3 | 0x7b356c | 0x7b3570 | 1 | 0 |
| 4 | 0x7b3548 | 0x7b354c | 1 | 1 |
| 5 | 0x7b3554 | 0x7b3568 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3534\n0x7b353f"]
    BB1["Block 1\n0x7b3540\n0x7b3547"]
    BB2["Block 2\n0x7b3548\n0x7b354f"]
    BB3["Block 3\n0x7b3550\n0x7b3553"]
    BB4["Block 4\n0x7b3554\n0x7b356b"]
    BB5["Block 5\n0x7b356c\n0x7b3573"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3534 | 0x7b353f | 3 |
| 1 | 0x7b3540 | 0x7b3547 | 2 |
| 2 | 0x7b3548 | 0x7b354f | 2 |
| 3 | 0x7b3550 | 0x7b3553 | 1 |
| 4 | 0x7b3554 | 0x7b356b | 6 |
| 5 | 0x7b356c | 0x7b3573 | 2 |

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
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetFiringRateMultiplier["GetFiringRateMultiplier"]
    None_callee[""]
    GetFiringRateMultiplier -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7b3560` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c08` | — | — | INDIRECTION | No | Yes |
| `0x907a18` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
