# Function: `CTaskUtilityLineUpPedWithCar`

> **Qualified Name:** `CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719b28` |
| **Signature** | `void CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this, CVector * vInitialBlendVector, int iBlendTime, int nZflag, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskUtilityLineUpPedWithCar` |
| **Class** | `CTaskUtilityLineUpPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x719b28` .. `0x719b5f` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:2080
DWARF DIE: f4253b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this, CVector * vInitialBlendVector, int iBlendTime, int nZflag, int iTargetDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x719b28
 * Qualified namespace: CTaskUtilityLineUpPedWithCar
 * Class / struct (namespace): CTaskUtilityLineUpPedWithCar
 * Signature: void CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this, CVector * vInitialBlendVector, int iBlendTime, int nZflag, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* TaskCarUtils.cpp:2080
   DWARF DIE: f4253b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this,
   CVector * vInitialBlendVector, int iBlendTime, int nZflag, int iTargetDoor) */

void __thiscall
CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
          (CTaskUtilityLineUpPedWithCar *this,CVector *vInitialBlendVector,int iBlendTime,int nZflag
          ,int iTargetDoor)

{
  RwReal RVar1;
  RwReal RVar2;
  uint32 uVar3;
  
  (this->m_vInitialBlendVector).super_RwV3d.z = (vInitialBlendVector->super_RwV3d).z;
  RVar1 = (vInitialBlendVector->super_RwV3d).x;
  RVar2 = (vInitialBlendVector->super_RwV3d).y;
  this->m_fGroundZCoord = -999.99;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->m_vInitialBlendVector).super_RwV3d.x = RVar1;
  uVar3 = CTimer::m_snTimeInMilliseconds;
  (this->m_vInitialBlendVector).super_RwV3d.y = RVar2;
  this->m_iTargetDoor = iTargetDoor;
  this->m_iBlendTime = uVar3 + iBlendTime;
  this->m_nZFlag = nZflag;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719b28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x719b28` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x719b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x719b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x719b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x719b34` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x719b34` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x719b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x719b38` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x719b38` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x719b38` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x719b38` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x719b38` | **LOAD** | `(unique, 0x10000098, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 13 | `0x719b38` | **LOAD** | `(unique, 0x1000009c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 14 | `0x719b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc479ff5c, 4)` | Store value to memory address |
| 15 | `0x719b3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x719b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x719b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x10000098, 4)` | Store value to memory address |
| 18 | `0x719b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x719b48` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x719b48` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x719b48` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x719b48` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x719b48` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x719b48` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x719b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x1000009c, 4)` | Store value to memory address |
| 26 | `0x719b48` | **COPY** | `(unique, 0x100000d0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 27 | `0x719b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 28 | `0x719b50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x719b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x719b54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000d0, 4), (register, 0x4010, 4)` | Integer addition |
| 31 | `0x719b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 32 | `0x719b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 33 | `0x719b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x719b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x719b58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x719b58` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x719b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x719b5c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vInitialBlendVector | (register, 0x4008, 8) | ? | — | 68 | 85 | 17 |
| nZflag | (register, 0x4018, 4) | ? | — | 35 | 35 | 0 |
| iBlendTime | (register, 0x4010, 4) | ? | — | 26 | 26 | 0 |
| this | (register, 0x4000, 8) | ? | — | 70 | 92 | 22 |
| RVar1 | (unique, 0x10000098, 4) | ? | — | 17 | 87 | 70 |
| iTargetDoor | (register, 0x4020, 4) | ? | — | 22 | 22 | 0 |
| RVar2 | (unique, 0x1000009c, 4) | ? | — | 88 | 95 | 7 |
| uVar3 | (unique, 0x100000d0, 4) | ? | — | 26 | 96 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vInitialBlendVector | CVector * | 1 |
| nZflag | int | 1 |
| iBlendTime | int | 1 |
| this | CTaskUtilityLineUpPedWithCar * | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x719b28 | — |
| stmt_0 | StmtNode | load | 0x719b28 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x719b28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x719b28 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x719b34 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x719b34 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x719b34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x719b34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x719b34 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x719b38 | 8 |
| expr_17 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x719b38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x719b38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x719b38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x719b38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000098, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_26 | StmtNode | load | 0x719b38 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009c, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_28 | StmtNode | store | 0x719b3c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc479ff5c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x719b3c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x719b3c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x719b48 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x10000098, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x719b48 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x719b48 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x719b48 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x719b48 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x719b48 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x719b48 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x719b48 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x719b48 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x1000009c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x719b48 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | store | 0x719b50 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x719b50 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x719b50 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x719b54 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000d0, 4), (register, 0x4010, 4) | — | — |
| stmt_62 | StmtNode | store | 0x719b58 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_64 | StmtNode | store | 0x719b58 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x719b58 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x719b58 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x719b58 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x719b58 | 36 |
| expr_73 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | return | 0x719b5c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x719b5c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x719b28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x719b28 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x719b28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x719b34 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x719b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 5 | 0x719b34 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x719b34 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x719b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 8 | 0x719b38 | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x719b38 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 10 | 0x719b38 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x719b38 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 12 | 0x719b38 | (unique, 0x10000098, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000098, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 13 | 0x719b38 | (unique, 0x1000009c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009c, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 14 | 0x719b3c | *((unique, 0xc000, 8)) = (const, 0xc479ff5c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc479ff5c, 4) | exact |
| 15 | 0x719b3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc, 4) | inferred |
| 16 | 0x719b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 17 | 0x719b48 | *((unique, 0x100000b0, 8)) = (unique, 0x10000098, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x10000098, 4) | exact |
| 18 | 0x719b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11, 4) | inferred |
| 19 | 0x719b48 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x719b48 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x719b48 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x719b48 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x719b48 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x719b48 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x4, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x4, 8) | inferred |
| 25 | 0x719b48 | *((unique, 0x100000c8, 8)) = (unique, 0x1000009c, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x1000009c, 4) | exact |
| 26 | 0x719b48 | (unique, 0x100000d0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000d0, 4) | (ram, 0xcdc558, 4) | inferred |
| 27 | 0x719b50 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 28 | 0x719b50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 29 | 0x719b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x719b54 | (unique, 0x23d00, 4) = (unique, 0x100000d0, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x100000d0, 4), (register, 0x4010, 4) | exact |
| 31 | 0x719b58 | *((unique, 0xef00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | exact |
| 32 | 0x719b58 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 33 | 0x719b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 34 | 0x719b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 35 | 0x719b58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x719b58 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 37 | 0x719b5c | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x719b5c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x719b28\n0x719b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719b28 | 0x719b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x719b28\n0x719b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x719b28 | 0x719b5f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vInitialBlendVector | CVector * |
| parameter | nZflag | int |
| parameter | iBlendTime | int |
| parameter | this | CTaskUtilityLineUpPedWithCar * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskUtilityLineUpPedWithCar["CTaskUtilityLineUpPedWithCar"]
    CTaskUtilityLineUpPedWithCar_caller["CTaskUtilityLineUpPedWithCar"]
    CTaskUtilityLineUpPedWithCar_caller --> CTaskUtilityLineUpPedWithCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d50` | — | — | DATA | No | Yes |
| `0x32594c` | CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar | CTaskUtilityLineUpPedWithCar | COMPUTED_CALL | Yes | Yes |
| `0x881888` | — | — | INDIRECTION | No | Yes |
| `0x8f5d18` | — | — | DATA | No | Yes |

## Class Context: `CTaskUtilityLineUpPedWithCar`

```mermaid
classDiagram
    class CTaskUtilityLineUpPedWithCar {
        CVector m_vInitialBlendVector
        float m_fGroundZCoord
        int m_iBlendTime
        int m_nZFlag
        int m_iTargetDoor
        ProcessPed()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
    }
    note "No inheritance relations found"
```

