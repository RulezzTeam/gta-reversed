# Function: `ReactToVehicleDamage`

> **Qualified Name:** `CVehicle::ReactToVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3f7c` |
| **Signature** | `void ReactToVehicleDamage(CVehicle * this, CPed * pInflictor)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x7b3f7c` .. `0x7b4103` |

## Function Metadata

**Comment:**

Vehicle.cpp:10213
DWARF DIE: 11cfbe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReactToVehicleDamage(CVehicle * this, CPed * pInflictor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3f7c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ReactToVehicleDamage(CVehicle * this, CPed * pInflictor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10213
   DWARF DIE: 11cfbe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReactToVehicleDamage(CVehicle * this, CPed * pInflictor) */

void __thiscall CVehicle::ReactToVehicleDamage(CVehicle *this,CPed *pInflictor)

{
  uint uVar1;
  uint uVar2;
  CPed *pPed;
  CPed *pEntity;
  
                    /* Unresolved local var: int32 time@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  pPed = this->pDriver;
  if (pPed != (CPed *)0x0) {
    pEntity = pInflictor;
    if (this->pPassengers[0] != (CPed *)0x0) {
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
      uVar2 = rand();
      pPed = this->pDriver;
      if ((uVar2 & 1) != 0) {
        pEntity = this->pPassengers[0];
      }
    }
    IKChainManager_c::LookAt
              (&g_ikChainMan,"ReactToVhclDam",pPed,(CEntity *)pEntity,
               (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 3000.0) + 2000,5,(RwV3d *)0x0,'\0',
               0.25,500,3,'\0');
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  if (this->pPassengers[0] != (CPed *)0x0) {
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
    uVar2 = rand();
    if ((uVar2 & 1) != 0) {
      pInflictor = this->pDriver;
    }
    IKChainManager_c::LookAt
              (&g_ikChainMan,"ReactToVhclDam",this->pPassengers[0],(CEntity *)pInflictor,
               (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 3000.0) + 2000,5,(RwV3d *)0x0,'\0',
               0.25,500,3,'\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3f9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x7b3fa8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7b3fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b3fb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7b3fb4` | **CBRANCH** | `` | `(ram, 0x7b4050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7b3fb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 6 | `0x7b3fbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 7 | `0x7b3fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7b3fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b3fc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 10 | `0x7b3fc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 11 | `0x7b3fcc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 12 | `0x7b3fd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x7d0, 4)` | Integer addition |
| 13 | `0x7b3fd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7b3fd4` | **CBRANCH** | `` | `(ram, 0x7b3fe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b3fd4` | **COPY** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 16 | `0x7b3fd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 17 | `0x7b3fdc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7b3fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b3fe0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x7b3fe0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7b3fe0` | **CBRANCH** | `` | `(ram, 0x7b4010, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7b4010` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7b4010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b4034` | **COPY** | `(unique, 0x100000cb, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 25 | `0x7b4038` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7b4038` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100000cb, 8), (unique, 0x100000d3, 8), (unique, 0x100000d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7b404c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000080, 8), (unique, 0x10000070, 8),...` | Direct function call |
| 28 | `0x7b404c` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x862b53, 8)` | Direct copy/assignment of a value |
| 29 | `0x7b404c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b404c` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 31 | `0x7b4050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 32 | `0x7b4054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7b4054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b4058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7b4058` | **CBRANCH** | `` | `(ram, 0x7b40ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7b405c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 37 | `0x7b4060` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 38 | `0x7b4064` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 39 | `0x7b4068` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 40 | `0x7b406c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 41 | `0x7b4070` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7d0, 4)` | Integer addition |
| 42 | `0x7b4074` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 43 | `0x7b4078` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7b4078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b407c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x7b407c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x7b407c` | **CBRANCH** | `` | `(ram, 0x7b40ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7b40ac` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7b40ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7b40d4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7b40e8` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000088, 8), (unique, 0x10000078, 8),...` | Direct function call |
| 52 | `0x7b40e8` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x862b53, 8)` | Direct copy/assignment of a value |
| 53 | `0x7b40e8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7b40e8` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 55 | `0x7b4100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 29 | 48 | 19 |
| uVar1 | (register, 0x4000, 4) | ? | — | 125 | 130 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 79 | 83 | 4 |
| uVar2 | (register, 0x4000, 4) | ? | — | 157 | 161 | 4 |
| pPed | (register, 0x4010, 8) | ? | — | 123 | 480 | 357 |
| pPed | (register, 0x4010, 8) | ? | — | 81 | 480 | 399 |
| pPed | (register, 0x4010, 8) | ? | — | 33 | 480 | 447 |
| pEntity | (unique, 0x100000cb, 8) | ? | — | 489 | 862 | 373 |
| pEntity | (unique, 0x100000d3, 8) | ? | — | 489 | 863 | 374 |
| pEntity | (register, 0x4018, 8) | ? | — | 489 | 865 | 376 |
| this | (register, 0x4000, 8) | ? | — | 852 | 858 | 6 |
| pInflictor | (register, 0x4008, 8) | ? | — | 488 | 863 | 375 |
| pInflictor | (register, 0x4018, 8) | ? | — | 488 | 866 | 378 |
| pInflictor | (register, 0x4018, 8) | ? | — | 236 | 488 | 252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pInflictor | CPed * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | 0x7b4038 | CALL@0x7b404c |
| pEntity | (register, 0x4018, 8) | 0x7b4038 | CAST@0x7b404c |
| pInflictor | (register, 0x4018, 8) | 0x7b40d4 | CAST@0x7b40e8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 36

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3f7c | — |
| block_1 | BlockNode | B1 | 0x7b3fb8 | — |
| block_2 | BlockNode | B2 | 0x7b3fd8 | — |
| block_3 | BlockNode | B3 | 0x7b4010 | — |
| block_4 | BlockNode | B4 | 0x7b4038 | — |
| block_5 | BlockNode | B5 | 0x7b4050 | — |
| block_6 | BlockNode | B6 | 0x7b405c | — |
| block_7 | BlockNode | B7 | 0x7b40ac | — |
| block_8 | BlockNode | B8 | 0x7b40d4 | — |
| block_9 | BlockNode | B9 | 0x7b40ec | — |
| stmt_0 | StmtNode | call | 0x7b3f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7b3fa8 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3fa8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b3fb4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7b3fb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x7b4050, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b3fb8 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b3fbc | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7b3fc0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b3fc0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b3fc4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3fc8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3fcc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b3fd0 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x7d0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b3fd4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7b3fd4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b3fe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3fd4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7b3fd8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7b3fdc | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b3fdc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b3fe0 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b3fe0 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7b3fe0 | 21 |
| expr_43 | ExprNode | None (ram, 0x7b4010, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7b4010 | 22 |
| expr_45 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b4010 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b4034 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b4038 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x7b4038 | 26 |
| expr_53 | ExprNode | (register, 0x4018, 8) (unique, 0x100000cb, 8), (unique, 0x100000d3, 8), (uniq... | — | — |
| stmt_54 | StmtNode | call | 0x7b404c | 27 |
| expr_55 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000080, 8), (unique, 0x10000070, 8), (r... | — | — |
| stmt_56 | StmtNode | assignment | 0x7b404c | 28 |
| expr_57 | ExprNode | (unique, 0x10000070, 8) (const, 0x862b53, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b404c | 29 |
| expr_59 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b404c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4018, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7b4050 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7b4054 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b4054 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b4058 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7b4058 | 35 |
| expr_71 | ExprNode | None (ram, 0x7b40ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b405c | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b4060 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b4064 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b4068 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b406c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b4070 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7d0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x7b4074 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7b4078 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b4078 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b407c | 45 |
| expr_91 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b407c | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7b407c | 47 |
| expr_95 | ExprNode | None (ram, 0x7b40ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | load | 0x7b40ac | 48 |
| expr_97 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b40ac | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b40d4 | 50 |
| expr_101 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | call | 0x7b40e8 | 51 |
| expr_103 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000088, 8), (unique, 0x10000078, 8), (r... | — | — |
| stmt_104 | StmtNode | assignment | 0x7b40e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000078, 8) (const, 0x862b53, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b40e8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b40e8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4018, 8) | — | — |
| stmt_110 | StmtNode | return | 0x7b4100 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3f9c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x7b3fa8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7b3fa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 3 | 0x7b3fb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b3fb4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b4050, 1) |  | (ram, 0x7b4050, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7b3fb8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 6 | 0x7b3fbc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 7 | 0x7b3fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7b3fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 9 | 0x7b3fc4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 10 | 0x7b3fc8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 11 | 0x7b3fcc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x7b3fd0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x7d0, 4) | exact |
| 13 | 0x7b3fd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b3fd4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3fe4, 1) |  | (ram, 0x7b3fe4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x7b3fd4 | (unique, 0x100000d3, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x7b3fd8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 17 | 0x7b3fdc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7b3fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 19 | 0x7b3fe0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 20 | 0x7b3fe0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x7b3fe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b4010, 1) |  | (ram, 0x7b4010, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x7b4010 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7b4010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 24 | 0x7b4034 | (unique, 0x100000cb, 8) = copy((register, 0x4018, 8)) | (unique, 0x100000cb, 8) | (register, 0x4018, 8) | inferred |
| 25 | 0x7b4038 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 26 | 0x7b4038 | (register, 0x4018, 8) = phi((unique, 0x100000cb, 8), (unique, 0x100000d3, 8), (unique, 0x100000d3, 8)) | (register, 0x4018, 8) | (unique, 0x100000cb, 8), (unique, 0x100000d3, 8), (unique, 0x100000... | inferred |
| 27 | 0x7b404c | (ram, 0x31ff90, 8)((unique, 0x10000080, 8), (unique, 0x10000070, 8), (register, 0x4010, 8), (unique, 0x100000e3, 8), (unique, 0x22f00, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000080, 8), (unique, 0x10000070, 8... | inferred |
| 28 | 0x7b404c | (unique, 0x10000070, 8) = copy((const, 0x862b53, 8)) | (unique, 0x10000070, 8) | (const, 0x862b53, 8) | inferred |
| 29 | 0x7b404c | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 30 | 0x7b404c | (unique, 0x100000e3, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000e3, 8) | (register, 0x4018, 8) | inferred |
| 31 | 0x7b4050 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 32 | 0x7b4054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7b4054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 34 | 0x7b4058 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7b4058 | if ((unique, 0x31600, 1)) goto (ram, 0x7b40ec, 1) |  | (ram, 0x7b40ec, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7b405c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 37 | 0x7b4060 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 38 | 0x7b4064 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 39 | 0x7b4068 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 40 | 0x7b406c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x7b4070 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7d0, 4) | exact |
| 42 | 0x7b4074 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 43 | 0x7b4078 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7b4078 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 45 | 0x7b407c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 46 | 0x7b407c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x7b407c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b40ac, 1) |  | (ram, 0x7b40ac, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x7b40ac | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7b40ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 50 | 0x7b40d4 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4008, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x7b40e8 | (ram, 0x31ff90, 8)((unique, 0x10000088, 8), (unique, 0x10000078, 8), (register, 0x4010, 8), (unique, 0x100000eb, 8), (unique, 0x22f00, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000088, 8), (unique, 0x10000078, 8... | inferred |
| 52 | 0x7b40e8 | (unique, 0x10000078, 8) = copy((const, 0x862b53, 8)) | (unique, 0x10000078, 8) | (const, 0x862b53, 8) | inferred |
| 53 | 0x7b40e8 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 54 | 0x7b40e8 | (unique, 0x100000eb, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000eb, 8) | (register, 0x4018, 8) | inferred |
| 55 | 0x7b4100 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3f7c\n0x7b3fb4"]
    BB1["Block 1\n0x7b3fb8\n0x7b3fd4"]
    BB2["Block 2\n0x7b3fd8\n0x7b3fe0"]
    BB3["Block 3\n0x7b4010\n0x7b4034"]
    BB4["Block 4\n0x7b4038\n0x7b404c"]
    BB5["Block 5\n0x7b4050\n0x7b4058"]
    BB6["Block 6\n0x7b405c\n0x7b407c"]
    BB7["Block 7\n0x7b40ac\n0x7b40d0"]
    BB8["Block 8\n0x7b40d4\n0x7b40e8"]
    BB9["Block 9\n0x7b40ec\n0x7b4100"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3f7c | 0x7b3fb4 | 0 | 2 |
| 1 | 0x7b3fb8 | 0x7b3fd4 | 1 | 2 |
| 2 | 0x7b3fd8 | 0x7b3fe0 | 1 | 2 |
| 3 | 0x7b4010 | 0x7b4034 | 1 | 1 |
| 4 | 0x7b4038 | 0x7b404c | 3 | 1 |
| 5 | 0x7b4050 | 0x7b4058 | 2 | 2 |
| 6 | 0x7b405c | 0x7b407c | 1 | 2 |
| 7 | 0x7b40ac | 0x7b40d0 | 1 | 1 |
| 8 | 0x7b40d4 | 0x7b40e8 | 2 | 1 |
| 9 | 0x7b40ec | 0x7b4100 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3f7c\n0x7b3fb7"]
    BB1["Block 1\n0x7b3fb8\n0x7b3fd7"]
    BB2["Block 2\n0x7b3fd8\n0x7b3fe3"]
    BB3["Block 3\n0x7b3fe4\n0x7b400f"]
    BB4["Block 4\n0x7b4010\n0x7b4037"]
    BB5["Block 5\n0x7b4038\n0x7b404f"]
    BB6["Block 6\n0x7b4050\n0x7b405b"]
    BB7["Block 7\n0x7b405c\n0x7b407f"]
    BB8["Block 8\n0x7b4080\n0x7b40ab"]
    BB9["Block 9\n0x7b40ac\n0x7b40d3"]
    BB10["Block 10\n0x7b40d4\n0x7b40eb"]
    BB11["Block 11\n0x7b40ec\n0x7b4103"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3f7c | 0x7b3fb7 | 15 |
| 1 | 0x7b3fb8 | 0x7b3fd7 | 8 |
| 2 | 0x7b3fd8 | 0x7b3fe3 | 3 |
| 3 | 0x7b3fe4 | 0x7b400f | 11 |
| 4 | 0x7b4010 | 0x7b4037 | 10 |
| 5 | 0x7b4038 | 0x7b404f | 6 |
| 6 | 0x7b4050 | 0x7b405b | 3 |
| 7 | 0x7b405c | 0x7b407f | 9 |
| 8 | 0x7b4080 | 0x7b40ab | 11 |
| 9 | 0x7b40ac | 0x7b40d3 | 10 |
| 10 | 0x7b40d4 | 0x7b40eb | 6 |
| 11 | 0x7b40ec | 0x7b4103 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pInflictor | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReactToVehicleDamage["ReactToVehicleDamage"]
    ReactToVehicleDamage_caller["ReactToVehicleDamage"]
    ReactToVehicleDamage_caller --> ReactToVehicleDamage
    rand_callee["rand"]
    ReactToVehicleDamage -->|"call"| rand_callee
    rand_callee["rand"]
    ReactToVehicleDamage -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ReactToVehicleDamage -->|"call"| LookAt_callee
    rand_callee["rand"]
    ReactToVehicleDamage -->|"call"| rand_callee
    rand_callee["rand"]
    ReactToVehicleDamage -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ReactToVehicleDamage -->|"call"| LookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReactToVehicleDamage` | `CVehicle` | `0x32c150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b3f9c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b3fd8` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x7b404c` | No | Yes | LookAt |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b4050` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b4074` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x7b40e8` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947158` | — | — | DATA | No | Yes |
| `0x32c15c` | CVehicle::ReactToVehicleDamage | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885c48` | — | — | INDIRECTION | No | Yes |
| `0x907af8` | — | — | DATA | No | Yes |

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
