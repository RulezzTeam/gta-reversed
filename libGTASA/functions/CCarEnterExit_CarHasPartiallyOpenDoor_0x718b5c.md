# Function: `CarHasPartiallyOpenDoor`

> **Qualified Name:** `CCarEnterExit::CarHasPartiallyOpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718b5c` |
| **Signature** | `bool CarHasPartiallyOpenDoor(CVehicle * vehicle, int iDoor)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x718b5c` .. `0x718bc7` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1081
DWARF DIE: f3f65a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718b5c
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool CarHasPartiallyOpenDoor(CVehicle * vehicle, int iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1081
   DWARF DIE: f3f65a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::CarHasPartiallyOpenDoor(CVehicle *vehicle,int iDoor)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  uVar1 = (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x27])();
  if (((uVar1 & 1) == 0) &&
     (uVar1 = (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x25])
                        (vehicle,(ulong)(uint)iDoor), (uVar1 & 1) == 0)) {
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
| 0 | `0x718b5c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000098, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x718b5c` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x718b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 3 | `0x718b6c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x718b6c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x718b6c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x718b6c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x718b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x718b74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x718b78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x718b7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x718b7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x718b7c` | **CBRANCH** | `` | `(ram, 0x718b98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x718b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 14 | `0x718b80` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x718b80` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x718b80` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x718b80` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x718b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x718b8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x25, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x718b90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x718b94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x718b94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x718b94` | **CBRANCH** | `` | `(ram, 0x718ba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x718b98` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x718b9c` | **BRANCH** | `` | `(ram, 0x718bb8, 1)` | Unconditional jump to target address |
| 26 | `0x718ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 27 | `0x718ba0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x718ba0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x718ba0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x718ba0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x718bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x718bac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x718bb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x718bb4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 35 | `0x718bb4` | **SUBPIECE** | `(unique, 0x1000001e, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x718bb8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x718bbc` | **INT_AND** | `(unique, 0x1000009c, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x718bbc` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000009c, 1)` | Type cast without changing bit representation |
| 39 | `0x718bc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| uVar1 | (register, 0x4000, 4) | ? | — | 41 | 43 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 75 | 198 | 123 |
| vehicle | (register, 0x4000, 8) | ? | — | 41 | 202 | 161 |
| bVar3 | (unique, 0x3f800, 1) | ? | — | 76 | 197 | 121 |
| bVar3 | (register, 0x4040, 1) | ? | — | 56 | 197 | 141 |
| bVar3 | (register, 0x4040, 1) | ? | — | 195 | 197 | 2 |
| iDoor | (register, 0x4008, 4) | ? | — | 215 | 215 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| iDoor | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x718bb8 | INT_AND@0x718bbc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718b5c | — |
| block_1 | BlockNode | B1 | 0x718b80 | — |
| block_2 | BlockNode | B2 | 0x718ba0 | — |
| block_3 | BlockNode | B3 | 0x718b98 | — |
| block_4 | BlockNode | B4 | 0x718bb8 | — |
| stmt_0 | StmtNode | assignment | 0x718b5c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000098, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x718b5c | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x718b6c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x718b6c | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x718b6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x718b6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x718b6c | 6 |
| expr_13 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x718b74 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718b74 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x718b78 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x718b7c | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x718b7c | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x718b7c | 12 |
| expr_25 | ExprNode | None (ram, 0x718b98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x718b80 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x718b80 | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x718b80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x718b80 | 16 |
| expr_33 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x718b80 | 17 |
| expr_35 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x718b8c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x718b8c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x25, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x718b90 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x718b94 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x718b94 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x718b94 | 23 |
| expr_47 | ExprNode | None (ram, 0x718ba0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x718b98 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x718b9c | 25 |
| expr_51 | ExprNode | None (ram, 0x718bb8, 1) | — | — |
| stmt_52 | StmtNode | load | 0x718ba0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x718ba0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x718ba0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x718ba0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x718ba0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x718bac | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x718bac | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x718bb0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x718bb4 | 34 |
| expr_69 | ExprNode | (unique, 0x3f800, 1) (unique, 0x1000001e, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x718bb4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000001e, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x718bb8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x3f800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x718bbc | 37 |
| expr_75 | ExprNode | (unique, 0x1000009c, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x718bbc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (unique, 0x1000009c, 1) | — | — |
| stmt_78 | StmtNode | return | 0x718bc4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718b5c | (register, 0x4008, 8) = int_zext((unique, 0x10000098, 4)) | (register, 0x4008, 8) | (unique, 0x10000098, 4) | inferred |
| 1 | 0x718b5c | (unique, 0x10000098, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000098, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x718b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 3 | 0x718b6c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x718b6c | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x718b6c | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 6 | 0x718b6c | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 7 | 0x718b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x718b74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8) | inferred |
| 9 | 0x718b78 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x718b7c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x718b7c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x718b7c | if ((unique, 0x30c00, 1)) goto (ram, 0x718b98, 1) |  | (ram, 0x718b98, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x718b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 14 | 0x718b80 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x718b80 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 16 | 0x718b80 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x718b80 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 18 | 0x718b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x718b8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x25, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x25, 8), (const, 0x8, 8) | inferred |
| 20 | 0x718b90 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x718b94 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x718b94 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x718b94 | if ((unique, 0x30c00, 1)) goto (ram, 0x718ba0, 1) |  | (ram, 0x718ba0, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x718b98 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x718b9c | branch((ram, 0x718bb8, 1)) |  | (ram, 0x718bb8, 1) | inferred |
| 26 | 0x718ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 27 | 0x718ba0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x718ba0 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 29 | 0x718ba0 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x718ba0 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 31 | 0x718bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x718bac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8) | inferred |
| 33 | 0x718bb0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x718bb4 | (unique, 0x3f800, 1) = int_xor((unique, 0x1000001e, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x1000001e, 1), (const, 0x1, 1) | inferred |
| 35 | 0x718bb4 | (unique, 0x1000001e, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000001e, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x718bb8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x3f800, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x3f800, 1) | inferred |
| 37 | 0x718bbc | (unique, 0x1000009c, 1) = int_and((register, 0x4040, 1), (const, 0x1, 1)) | (unique, 0x1000009c, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 38 | 0x718bbc | (register, 0x4000, 1) = cast((unique, 0x1000009c, 1)) | (register, 0x4000, 1) | (unique, 0x1000009c, 1) | inferred |
| 39 | 0x718bc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x718b5c\n0x718b7c"]
    BB1["Block 1\n0x718b80\n0x718b94"]
    BB2["Block 2\n0x718ba0\n0x718bb4"]
    BB3["Block 3\n0x718b98\n0x718b9c"]
    BB4["Block 4\n0x718bb8\n0x718bc4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718b5c | 0x718b7c | 0 | 2 |
| 1 | 0x718b80 | 0x718b94 | 1 | 2 |
| 2 | 0x718ba0 | 0x718bb4 | 1 | 1 |
| 3 | 0x718b98 | 0x718b9c | 2 | 1 |
| 4 | 0x718bb8 | 0x718bc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x718b5c\n0x718b7f"]
    BB1["Block 1\n0x718b80\n0x718b97"]
    BB2["Block 2\n0x718b98\n0x718b9f"]
    BB3["Block 3\n0x718ba0\n0x718bb7"]
    BB4["Block 4\n0x718bb8\n0x718bc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718b5c | 0x718b7f | 9 |
| 1 | 0x718b80 | 0x718b97 | 6 |
| 2 | 0x718b98 | 0x718b9f | 2 |
| 3 | 0x718ba0 | 0x718bb7 | 6 |
| 4 | 0x718bb8 | 0x718bc7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | iDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CarHasPartiallyOpenDoor["CarHasPartiallyOpenDoor"]
    CarHasPartiallyOpenDoor_caller["CarHasPartiallyOpenDoor"]
    CarHasPartiallyOpenDoor_caller --> CarHasPartiallyOpenDoor
    None_callee[""]
    CarHasPartiallyOpenDoor --->|"indirect"| None_callee
    None_callee[""]
    CarHasPartiallyOpenDoor --->|"indirect"| None_callee
    None_callee[""]
    CarHasPartiallyOpenDoor --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarHasPartiallyOpenDoor` | `CCarEnterExit` | `0x32da90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718b78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718b90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718bb0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947df8` | — | — | DATA | No | Yes |
| `0x32da9c` | CCarEnterExit::CarHasPartiallyOpenDoor | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817f0` | — | — | INDIRECTION | No | Yes |
| `0x8f5ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarEnterExit::CarHasPartiallyOpenDoor | CCarEnterExit | WRITE | Yes | Yes |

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

