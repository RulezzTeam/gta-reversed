# Function: `CarHasDoorToClose`

> **Qualified Name:** `CCarEnterExit::CarHasDoorToClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718ae8` |
| **Signature** | `bool CarHasDoorToClose(CVehicle * vehicle, int iDoor)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x718ae8` .. `0x718b3b` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1071
DWARF DIE: f3f5dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718ae8
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool CarHasDoorToClose(CVehicle * vehicle, int iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1071
   DWARF DIE: f3f5dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::CarHasDoorToClose(CVehicle *vehicle,int iDoor)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  uVar1 = (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x27])();
  if ((uVar1 & 1) == 0) {
    iVar2 = (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x26])
                      (vehicle,(ulong)(uint)iDoor);
    bVar3 = (byte)iVar2 ^ 1;
  }
  else {
    bVar3 = 0;
  }
  return (bool)(bVar3 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718ae8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000066, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x718ae8` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x718af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 3 | `0x718af8` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x718af8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x718af8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x718af8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x718b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x718b00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x718b04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x718b08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x718b08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x718b08` | **CBRANCH** | `` | `(ram, 0x718b14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x718b0c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x718b10` | **BRANCH** | `` | `(ram, 0x718b2c, 1)` | Unconditional jump to target address |
| 15 | `0x718b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 16 | `0x718b14` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x718b14` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x718b14` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x718b14` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x718b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x718b20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x718b24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x718b28` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x10000014, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 24 | `0x718b28` | **SUBPIECE** | `(unique, 0x10000014, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x718b2c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x718b30` | **INT_AND** | `(unique, 0x1000006a, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x718b30` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000006a, 1)` | Type cast without changing bit representation |
| 28 | `0x718b38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 27 | 29 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 61 | 138 | 77 |
| bVar3 | (unique, 0x3f800, 1) | ? | — | 62 | 137 | 75 |
| bVar3 | (register, 0x4040, 1) | ? | — | 42 | 137 | 95 |
| bVar3 | (register, 0x4040, 1) | ? | — | 135 | 137 | 2 |
| iDoor | (register, 0x4008, 4) | ? | — | 150 | 150 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 61 | 141 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
| vehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x718b2c | INT_AND@0x718b30 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718ae8 | — |
| block_1 | BlockNode | B1 | 0x718b14 | — |
| block_2 | BlockNode | B2 | 0x718b0c | — |
| block_3 | BlockNode | B3 | 0x718b2c | — |
| stmt_0 | StmtNode | assignment | 0x718ae8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000066, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x718ae8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000066, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x718af8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x718af8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x718af8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000026, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x718af8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (unique, 0x10000026, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x718af8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x718b00 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718b00 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x718b04 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x718b08 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x718b08 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x718b08 | 12 |
| expr_25 | ExprNode | None (ram, 0x718b14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x718b0c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x718b10 | 14 |
| expr_29 | ExprNode | None (ram, 0x718b2c, 1) | — | — |
| stmt_30 | StmtNode | load | 0x718b14 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x718b14 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x718b14 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x718b14 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x718b14 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x718b20 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x718b20 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x718b24 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x718b28 | 23 |
| expr_47 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000014, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x718b28 | 24 |
| expr_49 | ExprNode | (unique, 0x10000014, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x718b2c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x3f800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x718b30 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x718b30 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (unique, 0x1000006a, 1) | — | — |
| stmt_56 | StmtNode | return | 0x718b38 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718ae8 | (register, 0x4008, 8) = int_zext((unique, 0x10000066, 4)) | (register, 0x4008, 8) | (unique, 0x10000066, 4) | inferred |
| 1 | 0x718ae8 | (unique, 0x10000066, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000066, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x718af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 3 | 0x718af8 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x718af8 | (unique, 0x10000026, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 5 | 0x718af8 | (unique, 0x10000036, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0x10000026, 8), (const, 0x0, 8) | inferred |
| 6 | 0x718af8 | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 7 | 0x718b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x718b00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8) | inferred |
| 9 | 0x718b04 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x718b08 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x718b08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x718b08 | if ((unique, 0x30c00, 1)) goto (ram, 0x718b14, 1) |  | (ram, 0x718b14, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x718b0c | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x718b10 | branch((ram, 0x718b2c, 1)) |  | (ram, 0x718b2c, 1) | inferred |
| 15 | 0x718b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 16 | 0x718b14 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x718b14 | (unique, 0x1000002e, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x718b14 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x718b14 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 20 | 0x718b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x718b20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8) | inferred |
| 22 | 0x718b24 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x718b28 | (unique, 0x3f800, 1) = int_xor((unique, 0x10000014, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000014, 1), (const, 0x1, 1) | inferred |
| 24 | 0x718b28 | (unique, 0x10000014, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000014, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x718b2c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x3f800, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x3f800, 1) | inferred |
| 26 | 0x718b30 | (unique, 0x1000006a, 1) = int_and((register, 0x4040, 1), (const, 0x1, 1)) | (unique, 0x1000006a, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 27 | 0x718b30 | (register, 0x4000, 1) = cast((unique, 0x1000006a, 1)) | (register, 0x4000, 1) | (unique, 0x1000006a, 1) | inferred |
| 28 | 0x718b38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x718ae8\n0x718b08"]
    BB1["Block 1\n0x718b14\n0x718b28"]
    BB2["Block 2\n0x718b0c\n0x718b10"]
    BB3["Block 3\n0x718b2c\n0x718b38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718ae8 | 0x718b08 | 0 | 2 |
| 1 | 0x718b14 | 0x718b28 | 1 | 1 |
| 2 | 0x718b0c | 0x718b10 | 1 | 1 |
| 3 | 0x718b2c | 0x718b38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x718ae8\n0x718b0b"]
    BB1["Block 1\n0x718b0c\n0x718b13"]
    BB2["Block 2\n0x718b14\n0x718b2b"]
    BB3["Block 3\n0x718b2c\n0x718b3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718ae8 | 0x718b0b | 9 |
| 1 | 0x718b0c | 0x718b13 | 2 |
| 2 | 0x718b14 | 0x718b2b | 6 |
| 3 | 0x718b2c | 0x718b3b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CarHasDoorToClose["CarHasDoorToClose"]
    CarHasDoorToClose_caller["CarHasDoorToClose"]
    CarHasDoorToClose_caller --> CarHasDoorToClose
    None_callee[""]
    CarHasDoorToClose --->|"indirect"| None_callee
    None_callee[""]
    CarHasDoorToClose --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718b04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718b24` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a70` | — | — | DATA | No | Yes |
| `0x33138c` | CCarEnterExit::CarHasDoorToClose | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817e0` | — | — | INDIRECTION | No | Yes |
| `0x8f5a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarEnterExit::CarHasDoorToClose | CCarEnterExit | WRITE | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

