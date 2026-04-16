# Function: `GetTarget`

> **Qualified Name:** `CPad::GetTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de804` |
| **Signature** | `bool GetTarget(CPad * this, bool bCheckWidget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x5de804` .. `0x5de8a7` |

## Function Metadata

**Comment:**

Pad.cpp:3475
DWARF DIE: a157d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetTarget(CPad * this, bool bCheckWidget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de804
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetTarget(CPad * this, bool bCheckWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3475
   DWARF DIE: a157d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetTarget(CPad * this, bool bCheckWidget) */

bool __thiscall CPad::GetTarget(CPad *this,bool bCheckWidget)

{
  Bool8 BVar1;
  bool bVar2;
  CVehicle *pCVar3;
  long lVar4;
  
  bVar2 = false;
  if (((this->DisablePlayerControls == 0) && (bCheckWidget)) &&
     (pCVar3 = FindPlayerVehicle(-1,false), bVar2 = false, pCVar3 != (CVehicle *)0x0)) {
    pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
    bVar2 = false;
    if (pCVar3->m_vehicleType == 4) {
      BVar1 = this->bRocketLocked;
      pCVar3 = FindPlayerVehicle(-1,false);
      if (BVar1 == '\0') {
        pCVar3[1].AutoPilot.TimeToLeaveLink = 0;
        pCVar3 = FindPlayerVehicle(-1,false);
        pCVar3[1].AutoPilot.TimeToGetToNextLink = 0;
        pCVar3[1].AutoPilot.OldLink = 0;
        pCVar3[1].AutoPilot.NewLink = 0;
        bVar2 = true;
        this->bRocketLocked = '\x01';
      }
      else {
        lVar4._0_4_ = pCVar3[1].AutoPilot.TimeToGetToNextLink;
        lVar4._4_2_ = pCVar3[1].AutoPilot.OldLink;
        lVar4._6_2_ = pCVar3[1].AutoPilot.NewLink;
        if (lVar4 == 0) {
          bVar2 = false;
          this->bRocketLocked = '\0';
        }
        else {
          bVar2 = true;
        }
      }
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de814` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5de814` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5de818` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5de81c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4 | `0x5de81c` | **CBRANCH** | `` | `(ram, 0x5de89c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5de820` | **CBRANCH** | `` | `(ram, 0x5de89c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5de82c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 7 | `0x5de830` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5de830` | **CBRANCH** | `` | `(ram, 0x5de89c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5de830` | **COPY** | `(unique, 0x10000035, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5de83c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 11 | `0x5de840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x5de840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5de844` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5de848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x5de84c` | **CBRANCH** | `` | `(ram, 0x5de89c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5de850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5de850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x146, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5de85c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 19 | `0x5de860` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x5de860` | **CBRANCH** | `` | `(ram, 0x5de874, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5de864` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5de864` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5de864` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5de864` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5de864` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5de864` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5de864` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5de864` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5de864` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5de864` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4046, 2), (register, 0x4044, 2)` | Concatenate two values into a larger one |
| 31 | `0x5de864` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 32 | `0x5de864` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 33 | `0x5de864` | **LOAD** | `(register, 0x4044, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 34 | `0x5de864` | **LOAD** | `(register, 0x4046, 2)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 35 | `0x5de868` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x5de868` | **CBRANCH** | `` | `(ram, 0x5de894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5de86c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x5de870` | **BRANCH** | `` | `(ram, 0x5de89c, 1)` | Unconditional jump to target address |
| 39 | `0x5de874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5de874` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5de874` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5de874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5de880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 44 | `0x5de884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x5de884` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5de884` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5de884` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5de884` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5de884` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5de884` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5de884` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5de884` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5de884` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5de884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x5de884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 2)` | Store value to memory address |
| 56 | `0x5de888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x5de88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x5de88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x146, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5de890` | **BRANCH** | `` | `(ram, 0x5de89c, 1)` | Unconditional jump to target address |
| 60 | `0x5de894` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x5de898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x5de898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x146, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5de89c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x10000035, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5de8a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x5de8a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 31 | 31 | 0 |
| BVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 69 | 7 |
| bVar2 | (unique, 0x10000035, 1) | ? | — | 252 | 257 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 188 | 257 | 69 |
| bVar2 | (register, 0x4000, 1) | ? | — | 251 | 257 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 253 | 257 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 254 | 257 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 255 | 257 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 256 | 257 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 36 | 37 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 43 | 259 | 216 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 68 | 281 | 213 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 105 | 295 | 190 |
| this | (register, 0x4000, 8) | ? | — | 258 | 271 | 13 |
| lVar4 | (register, 0x4040, 8) | ? | — | 73 | 285 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckWidget | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x5de89c | COPY@0x5de8a4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de804 | — |
| block_1 | BlockNode | B1 | 0x5de820 | — |
| block_2 | BlockNode | B2 | 0x5de824 | — |
| block_3 | BlockNode | B3 | 0x5de834 | — |
| block_4 | BlockNode | B4 | 0x5de850 | — |
| block_5 | BlockNode | B5 | 0x5de874 | — |
| block_6 | BlockNode | B6 | 0x5de864 | — |
| block_7 | BlockNode | B7 | 0x5de894 | — |
| block_8 | BlockNode | B8 | 0x5de86c | — |
| block_9 | BlockNode | B9 | 0x5de89c | — |
| stmt_0 | StmtNode | load | 0x5de814 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de814 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5de818 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5de81c | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5de81c | 4 |
| expr_9 | ExprNode | None (ram, 0x5de89c, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5de820 | 5 |
| expr_11 | ExprNode | None (ram, 0x5de89c, 1), (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5de82c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_14 | StmtNode | assignment | 0x5de830 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5de830 | 8 |
| expr_17 | ExprNode | None (ram, 0x5de89c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5de830 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5de83c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_22 | StmtNode | load | 0x5de840 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5de840 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5de844 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5de848 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5de84c | 15 |
| expr_31 | ExprNode | None (ram, 0x5de89c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5de850 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5de850 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x146, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5de85c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_38 | StmtNode | assignment | 0x5de860 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5de860 | 20 |
| expr_41 | ExprNode | None (ram, 0x5de874, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5de864 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_44 | StmtNode | assignment | 0x5de864 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x4c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5de864 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5de864 | 24 |
| expr_49 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_50 | StmtNode | assignment | 0x5de864 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5de864 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5de864 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_56 | StmtNode | assignment | 0x5de864 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0x4c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5de864 | 29 |
| expr_59 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x16, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5de864 | 30 |
| expr_61 | ExprNode | (register, 0x4044, 4) (register, 0x4046, 2), (register, 0x4044, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5de864 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5de864 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5de864 | 33 |
| expr_67 | ExprNode | (register, 0x4044, 2) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5de864 | 34 |
| expr_69 | ExprNode | (register, 0x4046, 2) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5de868 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5de868 | 36 |
| expr_73 | ExprNode | None (ram, 0x5de894, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5de86c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5de870 | 38 |
| expr_77 | ExprNode | None (ram, 0x5de89c, 1) | — | — |
| stmt_78 | StmtNode | store | 0x5de874 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5de874 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_82 | StmtNode | assignment | 0x5de874 | 41 |
| expr_83 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x4c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5de874 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5de880 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_88 | StmtNode | store | 0x5de884 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5de884 | 45 |
| expr_91 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_92 | StmtNode | assignment | 0x5de884 | 46 |
| expr_93 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x4c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5de884 | 47 |
| expr_95 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5de884 | 48 |
| expr_97 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_98 | StmtNode | assignment | 0x5de884 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x4c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5de884 | 50 |
| expr_101 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5de884 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_104 | StmtNode | assignment | 0x5de884 | 52 |
| expr_105 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x4c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5de884 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x16, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5de884 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | store | 0x5de884 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x5de888 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | store | 0x5de88c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5de88c | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x146, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5de890 | 59 |
| expr_119 | ExprNode | None (ram, 0x5de89c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5de894 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x5de898 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5de898 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x146, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5de89c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (unique, ... | — | — |
| stmt_128 | StmtNode | return | 0x5de8a4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5de8a4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de814 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5de814 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5de818 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5de81c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 4 | 0x5de81c | if ((unique, 0x31300, 1)) goto (ram, 0x5de89c, 1) |  | (ram, 0x5de89c, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x5de820 | if ((register, 0x4008, 1)) goto (ram, 0x5de89c, 1) |  | (ram, 0x5de89c, 1), (register, 0x4008, 1) | inferred |
| 6 | 0x5de82c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 7 | 0x5de830 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5de830 | if ((unique, 0x31600, 1)) goto (ram, 0x5de89c, 1) |  | (ram, 0x5de89c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5de830 | (unique, 0x10000035, 1) = copy((const, 0x0, 1)) | (unique, 0x10000035, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5de83c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 11 | 0x5de840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x5de840 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 13 | 0x5de844 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5de848 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 15 | 0x5de84c | if ((register, 0x108, 1)) goto (ram, 0x5de89c, 1) |  | (ram, 0x5de89c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5de850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5de850 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x146, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x146, 8) | inferred |
| 18 | 0x5de85c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 19 | 0x5de860 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x5de860 | if ((unique, 0x31500, 1)) goto (ram, 0x5de874, 1) |  | (ram, 0x5de874, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x5de864 | (unique, 0x100000c5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 22 | 0x5de864 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x4c0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x4c0, 8) | inferred |
| 23 | 0x5de864 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x10, 8) | inferred |
| 24 | 0x5de864 | (unique, 0x100000dd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 25 | 0x5de864 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4c0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x5de864 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x14, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x14, 8) | inferred |
| 27 | 0x5de864 | (unique, 0x100000f5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 28 | 0x5de864 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4c0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0x4c0, 8) | inferred |
| 29 | 0x5de864 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x16, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x16, 8) | inferred |
| 30 | 0x5de864 | (register, 0x4044, 4) = piece((register, 0x4046, 2), (register, 0x4044, 2)) | (register, 0x4044, 4) | (register, 0x4046, 2), (register, 0x4044, 2) | inferred |
| 31 | 0x5de864 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 32 | 0x5de864 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 33 | 0x5de864 | (register, 0x4044, 2) = *((const, 0x1b1, 4)) | (register, 0x4044, 2) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 34 | 0x5de864 | (register, 0x4046, 2) = *((const, 0x1b1, 4)) | (register, 0x4046, 2) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 35 | 0x5de868 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5de868 | if ((unique, 0x31600, 1)) goto (ram, 0x5de894, 1) |  | (ram, 0x5de894, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5de86c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x5de870 | branch((ram, 0x5de89c, 1)) |  | (ram, 0x5de89c, 1) | inferred |
| 39 | 0x5de874 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x5de874 | (unique, 0x1000006d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 41 | 0x5de874 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x4c0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x4c0, 8) | inferred |
| 42 | 0x5de874 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0xc, 8) | inferred |
| 43 | 0x5de880 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 44 | 0x5de884 | *((unique, 0x1000011d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 4) | exact |
| 45 | 0x5de884 | (unique, 0x1000010d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 46 | 0x5de884 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x4c0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x4c0, 8) | inferred |
| 47 | 0x5de884 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x10, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x10, 8) | inferred |
| 48 | 0x5de884 | (unique, 0x10000125, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 49 | 0x5de884 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x4c0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x4c0, 8) | inferred |
| 50 | 0x5de884 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x14, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x14, 8) | inferred |
| 51 | 0x5de884 | (unique, 0x1000013d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 52 | 0x5de884 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x4c0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x4c0, 8) | inferred |
| 53 | 0x5de884 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x16, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x16, 8) | inferred |
| 54 | 0x5de884 | *((unique, 0x10000135, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 2) | exact |
| 55 | 0x5de884 | *((unique, 0x1000014d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 2) | exact |
| 56 | 0x5de888 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x5de88c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 58 | 0x5de88c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x146, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x146, 8) | inferred |
| 59 | 0x5de890 | branch((ram, 0x5de89c, 1)) |  | (ram, 0x5de89c, 1) | inferred |
| 60 | 0x5de894 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x5de898 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 62 | 0x5de898 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x146, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x146, 8) | inferred |
| 63 | 0x5de89c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x10000035, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x10000035, ... | inferred |
| 64 | 0x5de8a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x5de8a4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5de804\n0x5de81c"]
    BB1["Block 1\n0x5de820\n0x5de820"]
    BB2["Block 2\n0x5de824\n0x5de830"]
    BB3["Block 3\n0x5de834\n0x5de84c"]
    BB4["Block 4\n0x5de850\n0x5de860"]
    BB5["Block 5\n0x5de874\n0x5de890"]
    BB6["Block 6\n0x5de864\n0x5de868"]
    BB7["Block 7\n0x5de894\n0x5de898"]
    BB8["Block 8\n0x5de86c\n0x5de870"]
    BB9["Block 9\n0x5de89c\n0x5de8a4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de804 | 0x5de81c | 0 | 2 |
| 1 | 0x5de820 | 0x5de820 | 1 | 2 |
| 2 | 0x5de824 | 0x5de830 | 1 | 2 |
| 3 | 0x5de834 | 0x5de84c | 1 | 2 |
| 4 | 0x5de850 | 0x5de860 | 1 | 2 |
| 5 | 0x5de874 | 0x5de890 | 1 | 1 |
| 6 | 0x5de864 | 0x5de868 | 1 | 2 |
| 7 | 0x5de894 | 0x5de898 | 1 | 1 |
| 8 | 0x5de86c | 0x5de870 | 1 | 1 |
| 9 | 0x5de89c | 0x5de8a4 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5de804\n0x5de81f"]
    BB1["Block 1\n0x5de820\n0x5de823"]
    BB2["Block 2\n0x5de824\n0x5de833"]
    BB3["Block 3\n0x5de834\n0x5de84f"]
    BB4["Block 4\n0x5de850\n0x5de863"]
    BB5["Block 5\n0x5de864\n0x5de86b"]
    BB6["Block 6\n0x5de86c\n0x5de873"]
    BB7["Block 7\n0x5de874\n0x5de893"]
    BB8["Block 8\n0x5de894\n0x5de89b"]
    BB9["Block 9\n0x5de89c\n0x5de8a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de804 | 0x5de81f | 7 |
| 1 | 0x5de820 | 0x5de823 | 1 |
| 2 | 0x5de824 | 0x5de833 | 4 |
| 3 | 0x5de834 | 0x5de84f | 7 |
| 4 | 0x5de850 | 0x5de863 | 5 |
| 5 | 0x5de864 | 0x5de86b | 2 |
| 6 | 0x5de86c | 0x5de873 | 2 |
| 7 | 0x5de874 | 0x5de893 | 8 |
| 8 | 0x5de894 | 0x5de89b | 2 |
| 9 | 0x5de89c | 0x5de8a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckWidget | bool |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTarget["GetTarget"]
    GetTarget_caller["GetTarget"]
    GetTarget_caller --> GetTarget
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetTarget -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetTarget -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetTarget -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetTarget -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTarget` | `CPad` | `0x3199e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5de82c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5de83c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5de85c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5de880` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dda0` | — | — | DATA | No | Yes |
| `0x3199ec` | CPad::GetTarget | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c10` | — | — | INDIRECTION | No | Yes |
| `0x8d10b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetTarget | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

