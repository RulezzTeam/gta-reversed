# Function: `ProgressDoorDamage`

> **Qualified Name:** `CDamageManager::ProgressDoorDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790ab4` |
| **Signature** | `bool ProgressDoorDamage(CDamageManager * this, uint8 ComponentNumber, CAutomobile * pCar)` |
| **Return Type** | `bool` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x790ab4` .. `0x790b43` |

## Function Metadata

**Comment:**

DamageMgr.cpp:297
DWARF DIE: 11278e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProgressDoorDamage(CDamageManager * this, uint8 ComponentNumber, CAutomobile * pCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790ab4
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: bool ProgressDoorDamage(CDamageManager * this, uint8 ComponentNumber, CAutomobile * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Open @ 0x32e460 | CDoor
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CDamageManager * | CDamageManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* DamageMgr.cpp:297
   DWARF DIE: 11278e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProgressDoorDamage(CDamageManager * this, uint8 ComponentNumber,
   CAutomobile * pCar) */

bool __thiscall
CDamageManager::ProgressDoorDamage(CDamageManager *this,uint8 ComponentNumber,CAutomobile *pCar)

{
  bool bVar1;
  uint uVar2;
  uint8 uVar3;
  
                    /* Begin: inline uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID) */
  if (ComponentNumber < 6) {
                    /* Unresolved local var: uint32 Status@[???] */
    uVar3 = this->m_Door[ComponentNumber];
    bVar1 = false;
    switch(uVar3) {
    case '\0':
    case '\x01':
      CDoor::Open(pCar->Door + ComponentNumber,0.0);
      uVar3 = '\x02';
      break;
    case '\x02':
      uVar3 = '\x03';
      break;
    case '\x03':
      uVar2 = rand();
      if ((uVar2 & 7) != 0) goto LAB_00790b24;
      uVar3 = '\x04';
      break;
    case '\x04':
      goto switchD_00790af0_caseD_4;
    }
    bVar1 = true;
    this->m_Door[ComponentNumber] = uVar3;
  }
  else {
LAB_00790b24:
    bVar1 = false;
  }
switchD_00790af0_caseD_4:
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790ab4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x790ab4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x790ac8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 3 | `0x790ac8` | **CBRANCH** | `` | `(ram, 0x790b24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x790ad0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 5 | `0x790ad0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x790ad0` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000002c, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x790ae8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x790af0` | **BRANCHIND** | `` | `(unique, 0x49f00, 1)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x790afc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4010, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x790afc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8), (register, 0x4008, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x790b04` | **CALL** | `` | `(ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x790b08` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 13 | `0x790b0c` | **BRANCH** | `` | `(ram, 0x790b30, 1)` | Unconditional jump to target address |
| 14 | `0x790b10` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 15 | `0x790b14` | **BRANCH** | `` | `(ram, 0x790b30, 1)` | Unconditional jump to target address |
| 16 | `0x790b18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 17 | `0x790b1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 18 | `0x790b20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x790b20` | **CBRANCH** | `` | `(ram, 0x790b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x790b24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x790b28` | **BRANCH** | `` | `(ram, 0x790b38, 1)` | Unconditional jump to target address |
| 22 | `0x790b2c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 23 | `0x790b30` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x49f00, 1), (register, 0x4048, 1), (register, 0x4048, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x790b30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x790b34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4048, 1)` | Store value to memory address |
| 26 | `0x790b38` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x790b40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x790b40` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x49f00, 1) | ? | — | 39 | 321 | 282 |
| uVar3 | (register, 0x4048, 1) | ? | — | 82 | 321 | 239 |
| uVar3 | (register, 0x4048, 1) | ? | — | 318 | 321 | 3 |
| uVar3 | (register, 0x4048, 1) | ? | — | 319 | 321 | 2 |
| uVar3 | (register, 0x4048, 1) | ? | — | 320 | 321 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 98 | 99 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 233 | 342 | 109 |
| bVar1 | (register, 0x4000, 1) | ? | — | 339 | 342 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 340 | 342 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 341 | 342 | 1 |
| pCar | (register, 0x4010, 8) | ? | — | 349 | 349 | 0 |
| ComponentNumber | (register, 0x4008, 1) | ? | — | 29 | 353 | 324 |
| this | (register, 0x4000, 8) | ? | — | 345 | 345 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CAutomobile * | 1 |
| ComponentNumber | typedef uint8 uchar | 1 |
| this | CDamageManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 1) | 0x790b30 | STORE@0x790b34 |
| bVar1 | (register, 0x4000, 1) | 0x790b38 | COPY@0x790b40 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 26

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790ab4 | — |
| block_1 | BlockNode | B1 | 0x790acc | — |
| block_2 | BlockNode | B2 | 0x790b18 | — |
| block_3 | BlockNode | B3 | 0x790b24 | — |
| block_4 | BlockNode | B4 | 0x790b2c | — |
| block_5 | BlockNode | B5 | 0x790b10 | — |
| block_6 | BlockNode | B6 | 0x790af4 | — |
| block_7 | BlockNode | B7 | 0x790b30 | — |
| block_8 | BlockNode | B8 | 0x790b38 | — |
| stmt_0 | StmtNode | assignment | 0x790ab4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x790ab4 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x790ac8 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 1), (const, 0x6, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x790ac8 | 3 |
| expr_7 | ExprNode | None (ram, 0x790b24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x790ad0 | 4 |
| expr_9 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x790ad0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x790ad0 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002c, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x790ae8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x790af0 | 8 |
| expr_17 | ExprNode | None (unique, 0x49f00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x790afc | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4010, 8), (const, 0x770, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x790afc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_22 | StmtNode | call | 0x790b04 | 11 |
| expr_23 | ExprNode | None (ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x790b08 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x790b0c | 13 |
| expr_27 | ExprNode | None (ram, 0x790b30, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x790b10 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 1) (const, 0x3, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x790b14 | 15 |
| expr_31 | ExprNode | None (ram, 0x790b30, 1) | — | — |
| stmt_32 | StmtNode | call | 0x790b18 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x790b1c | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x790b20 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x790b20 | 19 |
| expr_39 | ExprNode | None (ram, 0x790b2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x790b24 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x790b28 | 21 |
| expr_43 | ExprNode | None (ram, 0x790b38, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x790b2c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x790b30 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 1) (unique, 0x49f00, 1), (register, 0x4048, 1), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x790b30 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | store | 0x790b34 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4048, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x790b38 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_54 | StmtNode | return | 0x790b40 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x790b40 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790ab4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x790ab4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x790ac8 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (register, 0x4008, 1), (const, 0x6, 1) | inferred |
| 3 | 0x790ac8 | if ((unique, 0x1d00, 1)) goto (ram, 0x790b24, 1) |  | (ram, 0x790b24, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x790ad0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 5 | 0x790ad0 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 6 | 0x790ad0 | (register, 0x4098, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (unique, 0x1000002c, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 7 | 0x790ae8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x790af0 | goto *((unique, 0x49f00, 1)) |  | (unique, 0x49f00, 1) | inferred |
| 9 | 0x790afc | (unique, 0x1000004c, 8) = ptrsub((register, 0x4010, 8), (const, 0x770, 8)) | (unique, 0x1000004c, 8) | (register, 0x4010, 8), (const, 0x770, 8) | inferred |
| 10 | 0x790afc | (unique, 0x23700, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8), (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 11 | 0x790b04 | (ram, 0x32e460, 8)((unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 12 | 0x790b08 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 13 | 0x790b0c | branch((ram, 0x790b30, 1)) |  | (ram, 0x790b30, 1) | inferred |
| 14 | 0x790b10 | (register, 0x4048, 1) = copy((const, 0x3, 1)) | (register, 0x4048, 1) | (const, 0x3, 1) | inferred |
| 15 | 0x790b14 | branch((ram, 0x790b30, 1)) |  | (ram, 0x790b30, 1) | inferred |
| 16 | 0x790b18 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 17 | 0x790b1c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 18 | 0x790b20 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 19 | 0x790b20 | if ((unique, 0x31500, 1)) goto (ram, 0x790b2c, 1) |  | (ram, 0x790b2c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x790b24 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x790b28 | branch((ram, 0x790b38, 1)) |  | (ram, 0x790b38, 1) | inferred |
| 22 | 0x790b2c | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 23 | 0x790b30 | (register, 0x4048, 1) = phi((unique, 0x49f00, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x49f00, 1), (register, 0x4048, 1), (register, 0x4048, 1),... | inferred |
| 24 | 0x790b30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x790b34 | *((register, 0x4098, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4048, 1) | exact |
| 26 | 0x790b38 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x790b40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x790b40 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x790ab4\n0x790ac8"]
    BB1["Block 1\n0x790acc\n0x790af0"]
    BB2["Block 2\n0x790b18\n0x790b20"]
    BB3["Block 3\n0x790b24\n0x790b28"]
    BB4["Block 4\n0x790b2c\n0x790b2c"]
    BB5["Block 5\n0x790b10\n0x790b14"]
    BB6["Block 6\n0x790af4\n0x790b0c"]
    BB7["Block 7\n0x790b30\n0x790b34"]
    BB8["Block 8\n0x790b38\n0x790b40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790ab4 | 0x790ac8 | 0 | 2 |
| 1 | 0x790acc | 0x790af0 | 1 | 5 |
| 2 | 0x790b18 | 0x790b20 | 1 | 2 |
| 3 | 0x790b24 | 0x790b28 | 2 | 1 |
| 4 | 0x790b2c | 0x790b2c | 1 | 1 |
| 5 | 0x790b10 | 0x790b14 | 1 | 1 |
| 6 | 0x790af4 | 0x790b0c | 1 | 1 |
| 7 | 0x790b30 | 0x790b34 | 4 | 1 |
| 8 | 0x790b38 | 0x790b40 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x790ab4\n0x790acb"]
    BB1["Block 1\n0x790acc\n0x790adb"]
    BB2["Block 2\n0x790adc\n0x790aef"]
    BB3["Block 3\n0x790af0\n0x790af3"]
    BB4["Block 4\n0x790af4\n0x790b0f"]
    BB5["Block 5\n0x790b10\n0x790b17"]
    BB6["Block 6\n0x790b18\n0x790b23"]
    BB7["Block 7\n0x790b24\n0x790b2b"]
    BB8["Block 8\n0x790b2c\n0x790b2f"]
    BB9["Block 9\n0x790b30\n0x790b37"]
    BB10["Block 10\n0x790b38\n0x790b43"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790ab4 | 0x790acb | 6 |
| 1 | 0x790acc | 0x790adb | 4 |
| 2 | 0x790adc | 0x790aef | 5 |
| 3 | 0x790af0 | 0x790af3 | 1 |
| 4 | 0x790af4 | 0x790b0f | 7 |
| 5 | 0x790b10 | 0x790b17 | 2 |
| 6 | 0x790b18 | 0x790b23 | 3 |
| 7 | 0x790b24 | 0x790b2b | 2 |
| 8 | 0x790b2c | 0x790b2f | 1 |
| 9 | 0x790b30 | 0x790b37 | 2 |
| 10 | 0x790b38 | 0x790b43 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 1 | 5 |
| 1 | 6 |
| 1 | 7 |
| 0 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 5 | 0..4 | 6, 5, 2, 8, 7 | out_edges=5 |
| jump_table_candidate | 1 | 0x790af0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CAutomobile * |
| parameter | ComponentNumber | typedef uint8 uchar |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProgressDoorDamage["ProgressDoorDamage"]
    Open_callee["Open"]
    ProgressDoorDamage -->|"call"| Open_callee
    rand_callee["rand"]
    ProgressDoorDamage -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Open` | `CDoor` | `0x32e460` | `0x790b04` | No | Yes | Open |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790b18` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885130` | — | — | INDIRECTION | No | Yes |
| `0x904b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDamageManager::ProgressDoorDamage | CDamageManager | WRITE | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

