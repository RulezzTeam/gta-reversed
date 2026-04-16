# Function: `GetCameraAvoidVehicle`

> **Qualified Name:** `CTaskComplexEnterCar::GetCameraAvoidVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fddb4` |
| **Signature** | `CVehicle * GetCameraAvoidVehicle(CTaskComplexEnterCar * this)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6fddb4` .. `0x6fde47` |

## Function Metadata

**Comment:**

TaskCar.cpp:1979
DWARF DIE: ef98b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVehicle * GetCameraAvoidVehicle(CTaskComplexEnterCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fddb4
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: CVehicle * GetCameraAvoidVehicle(CTaskComplexEnterCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:1979
   DWARF DIE: ef98b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVehicle * GetCameraAvoidVehicle(CTaskComplexEnterCar * this) */

CVehicle * __thiscall CTaskComplexEnterCar::GetCameraAvoidVehicle(CTaskComplexEnterCar *this)

{
  int iVar1;
  uint uVar2;
  CVehicle *pCVar3;
  
                    /* Unresolved local var: int nSubTaskType@[???] */
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    pCVar3 = (CVehicle *)0x0;
  }
  else {
    iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
    pCVar3 = (CVehicle *)0x0;
    if (iVar1 != 0) {
      uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[3])(this);
      iVar1 = (**(code **)(*(long *)(ulong)uVar2 + 0x28))();
      pCVar3 = (CVehicle *)0x0;
      switch(iVar1) {
      case 0x2c1:
      case 0x2c2:
      case 0x2c3:
      case 0x2c4:
      case 0x2c5:
      case 0x2c6:
      case 0x2c7:
      case 0x2c8:
      case 0x2c9:
      case 0x2ca:
      case 0x2cc:
      case 0x2cd:
      case 0x2ce:
      case 0x2d0:
      case 0x2d1:
      case 0x2d2:
      case 0x2d3:
      case 0x2d4:
      case 0x2d5:
      case 0x2d6:
      case 0x2d7:
      case 0x2d8:
      case 0x2d9:
      case 0x2da:
      case 0x2db:
      case 0x2dc:
      case 0x2dd:
      case 0x2de:
      case 0x2df:
      case 0x2e0:
      case 0x2e1:
      case 0x2e2:
      case 0x2e3:
      case 0x2e4:
      case 0x2e5:
      case 0x2e6:
      case 0x2e7:
      case 0x2e8:
      case 0x2e9:
      case 0x2ea:
      case 0x2eb:
      case 0x2ec:
      case 0x2ed:
      case 0x2ee:
      case 0x2ef:
      case 0x2f0:
      case 0x2f1:
      case 0x2f2:
      case 0x2f3:
      case 0x2f4:
      case 0x2f5:
      case 0x2f6:
      case 0x2f7:
      case 0x2f8:
      case 0x2f9:
      case 0x2fa:
      case 0x2fb:
      case 0x2fc:
      case 0x2fd:
      case 0x2fe:
      case 0x2ff:
      case 0x300:
      case 0x301:
      case 0x302:
      case 0x303:
      case 0x304:
      case 0x305:
      case 0x306:
      case 0x307:
      case 0x308:
      case 0x309:
      case 0x30a:
      case 0x30b:
      case 0x30c:
      case 0x30d:
      case 0x30e:
      case 0x30f:
      case 0x310:
      case 0x311:
      case 0x312:
      case 0x313:
      case 0x314:
      case 0x315:
      case 0x316:
      case 0x317:
      case 0x318:
      case 0x319:
      case 0x31a:
      case 0x31b:
      case 0x31c:
      case 0x31d:
      case 0x31e:
      case 799:
      case 800:
      case 0x326:
      case 0x329:
      case 0x32a:
      case 0x32d:
      case 0x32e:
      case 0x32f:
      case 0x332:
      case 0x333:
        break;
      default:
        if (iVar1 != 0xcb) {
          return (CVehicle *)0x0;
        }
      case 0x2c0:
      case 0x2cb:
      case 0x2cf:
      case 0x321:
      case 0x322:
      case 0x323:
      case 0x324:
      case 0x325:
      case 0x327:
      case 0x328:
      case 0x32b:
      case 0x32c:
      case 0x330:
      case 0x331:
      case 0x334:
        pCVar3 = this->m_pTargetVehicle;
      }
    }
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fddc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6fddc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fddc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6fddc8` | **CBRANCH** | `` | `(ram, 0x6fde2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6fddcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 5 | `0x6fddcc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fddcc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fddcc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fddd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6fddd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6fddd8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6fdddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6fdddc` | **CBRANCH** | `` | `(ram, 0x6fde30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6fdddc` | **COPY** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6fdde0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 15 | `0x6fdde0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fdde0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fdde0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6fdde8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6fdde8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6fddec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6fddec` | **INT_ZEXT** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x6fddec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 23 | `0x6fddf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 24 | `0x6fddf4` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 25 | `0x6fddf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6fddf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 27 | `0x6fddf8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6fde08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6fde20` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 30 | `0x6fde24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6fde24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6fde28` | **BRANCH** | `` | `(ram, 0x6fde30, 1)` | Unconditional jump to target address |
| 33 | `0x6fde2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x6fde30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000032, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6fde30` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6fde38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x6fde38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x6fde3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 39 | `0x6fde40` | **CBRANCH** | `` | `(ram, 0x6fde24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 28 | 247 | 219 |
| pCVar3 | (unique, 0x10000032, 8) | ? | — | 202 | 242 | 40 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 108 | 202 | 94 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 59 | 202 | 143 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 110 | 202 | 92 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 112 | 202 | 90 |
| uVar2 | (register, 0x4000, 4) | ? | — | 38 | 198 | 160 |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 29 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 91 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | (register, 0x4000, 8) |
| pCVar3 | CVehicle * | (register, 0x4000, 8) |
| pCVar3 | CVehicle * | (register, 0x4000, 8) |
| pCVar3 | CVehicle * | (register, 0x4000, 8) |
| pCVar3 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x6fde30 | RETURN@0x6fde38 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fddb4 | — |
| block_1 | BlockNode | B1 | 0x6fde2c | — |
| block_2 | BlockNode | B2 | 0x6fddcc | — |
| block_3 | BlockNode | B3 | 0x6fdde0 | — |
| block_4 | BlockNode | B4 | 0x6fde3c | — |
| block_5 | BlockNode | B5 | 0x6fde30 | — |
| block_6 | BlockNode | B6 | 0x6fde24 | — |
| block_7 | BlockNode | B7 | 0x6fde30 | — |
| stmt_0 | StmtNode | load | 0x6fddc4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fddc4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fddc8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6fddc8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6fde2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6fddcc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fddcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fddcc | 6 |
| expr_13 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fddcc | 7 |
| expr_15 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6fddd4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fddd4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6fddd8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fdddc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6fdddc | 12 |
| expr_25 | ExprNode | None (ram, 0x6fde30, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fdddc | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6fdde0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fdde0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fdde0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fdde0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6fdde8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fdde8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6fddec | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fddec | 21 |
| expr_43 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fddec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6fddf0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fddf4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6fddf4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fddf4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6fddf8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fde08 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6fde20 | 29 |
| expr_59 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6fde24 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fde24 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6fde28 | 32 |
| expr_65 | ExprNode | None (ram, 0x6fde30, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fde2c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fde30 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x10000032, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_70 | StmtNode | assignment | 0x6fde30 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x6fde38 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6fde38 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fde3c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6fde40 | 39 |
| expr_79 | ExprNode | None (ram, 0x6fde24, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fddc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6fddc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6fddc8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fddc8 | if ((unique, 0x31600, 1)) goto (ram, 0x6fde2c, 1) |  | (ram, 0x6fde2c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6fddcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 5 | 0x6fddcc | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6fddcc | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6fddcc | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fddd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6fddd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6fddd8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6fdddc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6fdddc | if ((unique, 0x31600, 1)) goto (ram, 0x6fde30, 1) |  | (ram, 0x6fde30, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6fdddc | (unique, 0x10000032, 8) = copy((const, 0x0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6fdde0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 15 | 0x6fdde0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fdde0 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6fdde0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6fdde8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6fdde8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6fddec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6fddec | (unique, 0x1000008a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000008a, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x6fddec | (register, 0x4000, 8) = cast((unique, 0x1000008a, 8)) | (register, 0x4000, 8) | (unique, 0x1000008a, 8) | inferred |
| 23 | 0x6fddf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 24 | 0x6fddf4 | (unique, 0x10000092, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 25 | 0x6fddf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6fddf4 | (unique, 0xc200, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8) | inferred |
| 27 | 0x6fddf8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x6fde08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6fde20 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 30 | 0x6fde24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6fde24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6fde28 | branch((ram, 0x6fde30, 1)) |  | (ram, 0x6fde30, 1) | inferred |
| 33 | 0x6fde2c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x6fde30 | (register, 0x4000, 8) = phi((unique, 0x10000032, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000032, 8), (register, 0x4000, 8), (register, 0x4000, ... | inferred |
| 35 | 0x6fde30 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6fde38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6fde38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x6fde3c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 39 | 0x6fde40 | if ((register, 0x108, 1)) goto (ram, 0x6fde24, 1) |  | (ram, 0x6fde24, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6fddb4\n0x6fddc8"]
    BB1["Block 1\n0x6fde2c\n0x6fde2c"]
    BB2["Block 2\n0x6fddcc\n0x6fdddc"]
    BB3["Block 3\n0x6fdde0\n0x6fde20"]
    BB4["Block 4\n0x6fde3c\n0x6fde40"]
    BB5["Block 5\n0x6fde30\n0x6fde38"]
    BB6["Block 6\n0x6fde24\n0x6fde28"]
    BB7["Block 7\n0x6fde30\n0x6fde38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fddb4 | 0x6fddc8 | 0 | 2 |
| 1 | 0x6fde2c | 0x6fde2c | 1 | 1 |
| 2 | 0x6fddcc | 0x6fdddc | 1 | 2 |
| 3 | 0x6fdde0 | 0x6fde20 | 1 | 3 |
| 4 | 0x6fde3c | 0x6fde40 | 1 | 2 |
| 5 | 0x6fde30 | 0x6fde38 | 1 | 0 |
| 6 | 0x6fde24 | 0x6fde28 | 2 | 1 |
| 7 | 0x6fde30 | 0x6fde38 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6fddb4\n0x6fddcb"]
    BB1["Block 1\n0x6fddcc\n0x6fdddf"]
    BB2["Block 2\n0x6fdde0\n0x6fde0f"]
    BB3["Block 3\n0x6fde10\n0x6fde1f"]
    BB4["Block 4\n0x6fde20\n0x6fde23"]
    BB5["Block 5\n0x6fde24\n0x6fde2b"]
    BB6["Block 6\n0x6fde2c\n0x6fde2f"]
    BB7["Block 7\n0x6fde30\n0x6fde3b"]
    BB8["Block 8\n0x6fde3c\n0x6fde43"]
    BB9["Block 9\n0x6fde44\n0x6fde47"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fddb4 | 0x6fddcb | 6 |
| 1 | 0x6fddcc | 0x6fdddf | 5 |
| 2 | 0x6fdde0 | 0x6fde0f | 12 |
| 3 | 0x6fde10 | 0x6fde1f | 4 |
| 4 | 0x6fde20 | 0x6fde23 | 1 |
| 5 | 0x6fde24 | 0x6fde2b | 2 |
| 6 | 0x6fde2c | 0x6fde2f | 1 |
| 7 | 0x6fde30 | 0x6fde3b | 3 |
| 8 | 0x6fde3c | 0x6fde43 | 2 |
| 9 | 0x6fde44 | 0x6fde47 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 6 |
| 0 | 7 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 3 | 0..2 | 6, 7, 4 | out_edges=3 |
| jump_table_candidate | 3 | 0x6fde20 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCameraAvoidVehicle["GetCameraAvoidVehicle"]
    GetCameraAvoidVehicle_caller["GetCameraAvoidVehicle"]
    GetCameraAvoidVehicle_caller --> GetCameraAvoidVehicle
    None_callee[""]
    GetCameraAvoidVehicle --->|"indirect"| None_callee
    None_callee[""]
    GetCameraAvoidVehicle --->|"indirect"| None_callee
    None_callee[""]
    GetCameraAvoidVehicle --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCameraAvoidVehicle` | `CTaskComplexEnterCar` | `0x321590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fddd8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fddec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fddf8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b78` | — | — | DATA | No | Yes |
| `0x32159c` | CTaskComplexEnterCar::GetCameraAvoidVehicle | CTaskComplexEnterCar | COMPUTED_CALL | Yes | Yes |
| `0x8805b8` | — | — | INDIRECTION | No | Yes |
| `0x8f10a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCar::GetCameraAvoidVehicle | CTaskComplexEnterCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
