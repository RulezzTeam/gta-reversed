# Function: `PausePlaybackRecordedCar`

> **Qualified Name:** `CVehicleRecording::PausePlaybackRecordedCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb608` |
| **Signature** | `void PausePlaybackRecordedCar(CVehicle * pCar)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4eb608` .. `0x4eb65b` |

## Function Metadata

**Comment:**

record.cpp:585
DWARF DIE: 5c9c40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eb608
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void PausePlaybackRecordedCar(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:585
   DWARF DIE: 5c9c40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleRecording::PausePlaybackRecordedCar(CVehicle *pCar)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  
                    /* Unresolved local var: Int32 C@[???] */
  uVar2 = 0;
  while ((bPlaybackGoingOn[uVar2] == false || (pVehicleForPlayback[uVar2] != pCar))) {
    uVar3 = uVar2 + 1;
    bVar1 = 0xe < (long)uVar2;
    uVar2 = uVar3;
    if (bVar1) {
LAB_004eb648:
      bPlaybackPaused[(int)uVar3] = true;
      return;
    }
  }
  uVar3 = uVar2 & 0xffffffff;
  goto LAB_004eb648;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb618` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4eb618` | **COPY** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x4eb61c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4eb61c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4eb61c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4eb61c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4eb620` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x4eb620` | **CBRANCH** | `` | `(ram, 0x4eb630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4eb624` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x4eb624` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4eb624` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4eb628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4eb62c` | **CBRANCH** | `` | `(ram, 0x4eb644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4eb630` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x4eb63c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (unique, 0x10000042, 8)` | Signed integer less-than (<) |
| 15 | `0x4eb63c` | **CBRANCH** | `` | `(ram, 0x4eb61c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4eb63c` | **COPY** | `(unique, 0x1000003a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x4eb63c` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x4eb644` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 19 | `0x4eb648` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4eb654` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4eb654` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4eb654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x4eb654` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x4eb654` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xa97700, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4eb658` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x23700, 8) | ? | — | 33 | 134 | 101 |
| uVar3 | (register, 0x4058, 8) | ? | — | 118 | 119 | 1 |
| uVar3 | (register, 0x4058, 8) | ? | — | 63 | 119 | 56 |
| pCar | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| uVar2 | (unique, 0x10000032, 8) | ? | — | 114 | 133 | 19 |
| uVar2 | (unique, 0x1000003a, 8) | ? | — | 114 | 134 | 20 |
| uVar2 | (register, 0x4040, 8) | ? | — | 10 | 135 | 125 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 48 | 49 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4058, 8) | 0x4eb648 | SUBPIECE@0x4eb654 |
| uVar2 | (register, 0x4040, 8) | 0x4eb61c | PTRADD@0x4eb61c, PTRADD@0x4eb624, INT_ADD@0x4eb630, CAST@0x4eb63c, INT_AND@0x4eb644 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eb608 | — |
| block_1 | BlockNode | B1 | 0x4eb61c | — |
| block_2 | BlockNode | B2 | 0x4eb624 | — |
| block_3 | BlockNode | B3 | 0x4eb630 | — |
| block_4 | BlockNode | B4 | 0x4eb644 | — |
| block_5 | BlockNode | B5 | 0x4eb648 | — |
| stmt_0 | StmtNode | assignment | 0x4eb618 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eb618 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4eb61c | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | load | 0x4eb61c | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4eb61c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4eb61c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eb620 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4eb620 | 7 |
| expr_15 | ExprNode | None (ram, 0x4eb630, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4eb624 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4eb624 | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4eb624 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4eb628 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4eb62c | 12 |
| expr_25 | ExprNode | None (ram, 0x4eb644, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eb630 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4eb63c | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (unique, 0x10000042, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4eb63c | 15 |
| expr_31 | ExprNode | None (ram, 0x4eb61c, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eb63c | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eb63c | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4eb644 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4eb648 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4eb654 | 20 |
| expr_41 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4eb654 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | store | 0x4eb654 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4eb654 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4eb654 | 24 |
| expr_49 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xa97700, 8) | — | — |
| stmt_50 | StmtNode | return | 0x4eb658 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eb618 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4eb618 | (unique, 0x10000032, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x4eb61c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4eb61c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4eb61c | (register, 0x4040, 8) = phi((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) | (register, 0x4040, 8) | (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 5 | 0x4eb61c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 6 | 0x4eb620 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4eb620 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb630, 1) |  | (ram, 0x4eb630, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4eb624 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x4eb624 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 10 | 0x4eb624 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4eb628 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4eb62c | if ((register, 0x108, 1)) goto (ram, 0x4eb644, 1) |  | (ram, 0x4eb644, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4eb630 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 14 | 0x4eb63c | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (unique, 0x10000042, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (unique, 0x10000042, 8) | inferred |
| 15 | 0x4eb63c | if ((unique, 0x2400, 1)) goto (ram, 0x4eb61c, 1) |  | (ram, 0x4eb61c, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x4eb63c | (unique, 0x1000003a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003a, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x4eb63c | (unique, 0x10000042, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x4eb644 | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 19 | 0x4eb648 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4eb654 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 21 | 0x4eb654 | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4eb654 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 23 | 0x4eb654 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 24 | 0x4eb654 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xa97700, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xa97700, 8) | inferred |
| 25 | 0x4eb658 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb608\n0x4eb618"]
    BB1["Block 1\n0x4eb61c\n0x4eb620"]
    BB2["Block 2\n0x4eb624\n0x4eb62c"]
    BB3["Block 3\n0x4eb630\n0x4eb63c"]
    BB4["Block 4\n0x4eb644\n0x4eb644"]
    BB5["Block 5\n0x4eb648\n0x4eb658"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb608 | 0x4eb618 | 0 | 1 |
| 1 | 0x4eb61c | 0x4eb620 | 2 | 2 |
| 2 | 0x4eb624 | 0x4eb62c | 1 | 2 |
| 3 | 0x4eb630 | 0x4eb63c | 2 | 2 |
| 4 | 0x4eb644 | 0x4eb644 | 1 | 1 |
| 5 | 0x4eb648 | 0x4eb658 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb608\n0x4eb61b"]
    BB1["Block 1\n0x4eb61c\n0x4eb623"]
    BB2["Block 2\n0x4eb624\n0x4eb62f"]
    BB3["Block 3\n0x4eb630\n0x4eb63f"]
    BB4["Block 4\n0x4eb640\n0x4eb643"]
    BB5["Block 5\n0x4eb644\n0x4eb647"]
    BB6["Block 6\n0x4eb648\n0x4eb65b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eb608 | 0x4eb61b | 5 |
| 1 | 0x4eb61c | 0x4eb623 | 2 |
| 2 | 0x4eb624 | 0x4eb62f | 3 |
| 3 | 0x4eb630 | 0x4eb63f | 4 |
| 4 | 0x4eb640 | 0x4eb643 | 1 |
| 5 | 0x4eb644 | 0x4eb647 | 1 |
| 6 | 0x4eb648 | 0x4eb65b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PausePlaybackRecordedCar["PausePlaybackRecordedCar"]
    PausePlaybackRecordedCar_caller["PausePlaybackRecordedCar"]
    PausePlaybackRecordedCar_caller --> PausePlaybackRecordedCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PausePlaybackRecordedCar` | `CVehicleRecording` | `0x321bf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ea8` | — | — | DATA | No | Yes |
| `0x321bfc` | CVehicleRecording::PausePlaybackRecordedCar | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872710` | — | — | INDIRECTION | No | Yes |
| `0x8b7dd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CVehicleRecording::PausePlaybackRecordedCar | CVehicleRecording | DATA | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

