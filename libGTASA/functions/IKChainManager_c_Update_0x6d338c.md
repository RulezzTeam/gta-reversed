# Function: `Update`

> **Qualified Name:** `IKChainManager_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d338c` |
| **Signature** | `void Update(IKChainManager_c * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6d338c` .. `0x6d343f` |

## Function Metadata

**Comment:**

IKChain.cpp:795
DWARF DIE: e54464
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(IKChainManager_c * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d338c
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void Update(IKChainManager_c * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: Update @ 0x6d284c | IKChain_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:795
   DWARF DIE: e54464
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(IKChainManager_c * this, float deltaTime) */

void __thiscall IKChainManager_c::Update(IKChainManager_c *this,float deltaTime)

{
  CPed *this_00;
  IKChain_c *this_01;
  uint uVar1;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  
  uVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: IKChain_c * pIKChain@[???]
                       Begin: inline void AdvanceCurrentScanCode(void) */
    if (CWorld::ms_nCurrentScanCode == 0xffff) {
      CWorld::ClearScanCodes();
      CWorld::ms_nCurrentScanCode = 1;
      deltaTime = extraout_s0;
    }
    else {
      CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
    }
    for (this_01 = (IKChain_c *)(this->m_ikChainList).m_head; this_01 != (IKChain_c *)0x0;
        this_01 = (IKChain_c *)(this_01->super_ListItem_c).m_next) {
      if (uVar1 == this_01->m_slotId) {
        this_00 = this_01->m_pPed;
        if ((this_00 != (CPed *)0x0) &&
           ((this_00->super_CPhysical).super_CEntity.m_nScanCode != CWorld::ms_nCurrentScanCode)) {
          CEntity::UpdateRpHAnim((CEntity *)this_00);
          (this_01->m_pPed->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode
          ;
          deltaTime = extraout_s0_00;
        }
        IKChain_c::Update(this_01,deltaTime);
        deltaTime = extraout_s0_01;
      }
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d33ac` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d33b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x6d33b4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6d33b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6d33b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 5 | `0x6d33bc` | **CBRANCH** | `` | `(ram, 0x6d33c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d33c0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 7 | `0x6d33c4` | **BRANCH** | `` | `(ram, 0x6d33d0, 1)` | Unconditional jump to target address |
| 8 | `0x6d33c8` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 9 | `0x6d33c8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6d33c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6d33cc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 12 | `0x6d33cc` | **COPY** | `(unique, 0x100000d4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 13 | `0x6d33d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d33d0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d33d4` | **LOAD** | `(unique, 0x100000d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 16 | `0x6d33d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d33d4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d33d4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 19 | `0x6d33d8` | **INT_NOTEQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6d33d8` | **CBRANCH** | `` | `(ram, 0x6d3420, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d33d8` | **MULTIEQUAL** | `(unique, 0x1000002f, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6d33d8` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6d33d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6d33dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6d33dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002f, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d33e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 27 | `0x6d33e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x6d33e4` | **CBRANCH** | `` | `(ram, 0x6d3418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d33e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6d33e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d33ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6d33ec` | **CBRANCH** | `` | `(ram, 0x6d3410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6d33f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x6d33f0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d33f0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d33f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000094, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d33f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 38 | `0x6d33fc` | **CBRANCH** | `` | `(ram, 0x6d3410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d3400` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x100000e0, 8)` | Direct function call |
| 40 | `0x6d3400` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d3400` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d3400` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x6d3404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6d3404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d340c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 46 | `0x6d340c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d340c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d340c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d340c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a4, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d340c` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 51 | `0x6d3410` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000038, 4), (unique, 0x100000cc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6d3410` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6d3414` | **CALL** | `` | `(ram, 0x6d284c, 8), (unique, 0x1000002f, 8), (register, 0x5000, 4)` | Direct function call |
| 54 | `0x6d3414` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d3414` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6d3414` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 57 | `0x6d3418` | **LOAD** | `(unique, 0x100000e8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6d3418` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000038, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6d3418` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6d3418` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d3418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d3418` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 63 | `0x6d3420` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x6d3424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 65 | `0x6d3428` | **CBRANCH** | `` | `(ram, 0x6d33b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6d343c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x6d343c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 477 | 477 | 0 |
| deltaTime | (unique, 0x10000038, 4) | ? | — | 371 | 466 | 95 |
| deltaTime | (unique, 0x100000cc, 4) | ? | — | 371 | 495 | 124 |
| deltaTime | (unique, 0x100000d0, 4) | ? | — | 372 | 496 | 124 |
| deltaTime | (unique, 0x100000d4, 4) | ? | — | 376 | 497 | 121 |
| deltaTime | (register, 0x5000, 4) | ? | — | 376 | 466 | 90 |
| deltaTime | (register, 0x5000, 4) | ? | — | 375 | 376 | 1 |
| deltaTime | (register, 0x5000, 4) | ? | — | 375 | 375 | 0 |
| deltaTime | (register, 0x5000, 4) | ? | — | 372 | 466 | 94 |
| deltaTime | (register, 0x5000, 4) | ? | — | 111 | 371 | 260 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 119 | 378 | 259 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 72 | 378 | 306 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 377 | 378 | 1 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 368 | 497 | 129 |
| this_00 | (register, 0x4000, 8) | ? | — | 80 | 499 | 419 |
| this_01 | (unique, 0x1000002f, 8) | ? | — | 63 | 486 | 423 |
| this_01 | (register, 0x40a0, 8) | ? | — | 464 | 498 | 34 |
| this_01 | (register, 0x40a0, 8) | ? | — | 464 | 500 | 36 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 369 | 495 | 126 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 370 | 496 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |
| deltaTime | float | 9 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| deltaTime | (unique, 0x10000038, 4) | 0x6d33d8 | MULTIEQUAL@0x6d33b4, MULTIEQUAL@0x6d3410, MULTIEQUAL@0x6d3410, MULTIEQUAL@0x6d3418 |
| deltaTime | (register, 0x5000, 4) | 0x6d33d0 | MULTIEQUAL@0x6d33d8 |
| deltaTime | (register, 0x5000, 4) | 0x6d33b4 | MULTIEQUAL@0x6d33d0 |
| deltaTime | (register, 0x5000, 4) | 0x6d3418 | MULTIEQUAL@0x6d33d8 |
| deltaTime | (register, 0x5000, 4) | 0x6d3410 | CALL@0x6d3414 |
| uVar1 | (register, 0x40a8, 4) | 0x6d33b4 | INT_EQUAL@0x6d33e0, INT_ADD@0x6d3420 |
| this_01 | (unique, 0x1000002f, 8) | 0x6d33d8 | INT_NOTEQUAL@0x6d33d8, PTRSUB@0x6d33dc, PTRSUB@0x6d33e8, PTRSUB@0x6d3404, CALL@0x6d3414... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 50

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d338c | — |
| block_1 | BlockNode | B1 | 0x6d33b4 | — |
| block_2 | BlockNode | B2 | 0x6d33c8 | — |
| block_3 | BlockNode | B3 | 0x6d33c0 | — |
| block_4 | BlockNode | B4 | 0x6d33d0 | — |
| block_5 | BlockNode | B5 | 0x6d33d8 | — |
| block_6 | BlockNode | B6 | 0x6d33dc | — |
| block_7 | BlockNode | B7 | 0x6d33e8 | — |
| block_8 | BlockNode | B8 | 0x6d33f0 | — |
| block_9 | BlockNode | B9 | 0x6d3400 | — |
| block_10 | BlockNode | B10 | 0x6d3410 | — |
| block_11 | BlockNode | B11 | 0x6d3418 | — |
| block_12 | BlockNode | B12 | 0x6d3420 | — |
| block_13 | BlockNode | B13 | 0x6d342c | — |
| stmt_0 | StmtNode | assignment | 0x6d33ac | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d33b4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000038, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d33b4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d33b4 | 3 |
| expr_7 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d33b8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x6d33bc | 5 |
| expr_11 | ExprNode | None (ram, 0x6d33c8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d33c0 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x6d33c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6d33d0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6d33c8 | 8 |
| expr_17 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d33c8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x9f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d33c8 | 10 |
| expr_21 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x9f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d33cc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d33cc | 12 |
| expr_25 | ExprNode | (unique, 0x100000d4, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d33d0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100000d4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d33d0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_30 | StmtNode | load | 0x6d33d4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d8, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d33d4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d33d4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d33d4 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d33d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000037, 1) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6d33d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x6d3420, 1), (unique, 0x10000037, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d33d8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002f, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d33d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000038, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d33d8 | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_48 | StmtNode | load | 0x6d33dc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d33dc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002f, 8), (const, 0x71, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d33e0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d33e0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6d33e4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d3418, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6d33e8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d33e8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d33ec | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6d33ec | 32 |
| expr_65 | ExprNode | None (ram, 0x6d3410, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6d33f0 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d33f0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d33f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d33f0 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000094, 8), (const, 0x48, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d33f8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x6d33fc | 38 |
| expr_77 | ExprNode | None (ram, 0x6d3410, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6d3400 | 39 |
| expr_79 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d3400 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d3400 | 41 |
| expr_83 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d3400 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6d3404 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3404 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6d340c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d340c | 46 |
| expr_93 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d340c | 47 |
| expr_95 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d340c | 48 |
| expr_97 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d340c | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a4, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d340c | 50 |
| expr_101 | ExprNode | (unique, 0x100000cc, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d3410 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (unique, 0x10000038, 4), (unique, 0x10000038, 4), (uniq... | — | — |
| stmt_104 | StmtNode | assignment | 0x6d3410 | 52 |
| expr_105 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_106 | StmtNode | call | 0x6d3414 | 53 |
| expr_107 | ExprNode | None (ram, 0x6d284c, 8), (unique, 0x1000002f, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d3414 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d3414 | 55 |
| expr_111 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d3414 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d0, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6d3418 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d3418 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (unique, 0x10000038, 4), (unique, 0x100000d0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d3418 | 59 |
| expr_119 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d3418 | 60 |
| expr_121 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d3418 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d3418 | 62 |
| expr_125 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d3420 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d3424 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6d3428 | 65 |
| expr_131 | ExprNode | None (ram, 0x6d33b4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | return | 0x6d343c | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d343c | 67 |
| expr_135 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d33ac | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6d33b4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000038, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000038, 4) | inferred |
| 2 | 0x6d33b4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 3 | 0x6d33b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 4 | 0x6d33b8 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 5 | 0x6d33bc | if ((register, 0x108, 1)) goto (ram, 0x6d33c8, 1) |  | (ram, 0x6d33c8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6d33c0 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 7 | 0x6d33c4 | branch((ram, 0x6d33d0, 1)) |  | (ram, 0x6d33d0, 1) | inferred |
| 8 | 0x6d33c8 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 9 | 0x6d33c8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x9f, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x9f, 4) | inferred |
| 10 | 0x6d33c8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x9f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x9f, 4) | inferred |
| 11 | 0x6d33cc | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 12 | 0x6d33cc | (unique, 0x100000d4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d4, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x6d33d0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x100000d4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000d4, 4) | inferred |
| 14 | 0x6d33d0 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 15 | 0x6d33d4 | (unique, 0x100000d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d8, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 16 | 0x6d33d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 17 | 0x6d33d4 | (unique, 0x10000044, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d33d4 | (register, 0x40a0, 8) = cast((unique, 0x100000d8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d8, 8) | inferred |
| 19 | 0x6d33d8 | (unique, 0x10000037, 1) = int_notequal((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000037, 1) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d33d8 | if ((unique, 0x10000037, 1)) goto (ram, 0x6d3420, 1) |  | (ram, 0x6d3420, 1), (unique, 0x10000037, 1) | inferred |
| 21 | 0x6d33d8 | (unique, 0x1000002f, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x1000002f, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x6d33d8 | (unique, 0x10000038, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000038, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x6d33d8 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 24 | 0x6d33dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6d33dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x71, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002f, 8), (const, 0x71, 8) | inferred |
| 26 | 0x6d33e0 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x6d33e0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x6d33e4 | if ((register, 0x108, 1)) goto (ram, 0x6d3418, 1) |  | (ram, 0x6d3418, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6d33e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6d33e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6d33ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d33ec | if ((unique, 0x31600, 1)) goto (ram, 0x6d3410, 1) |  | (ram, 0x6d3410, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6d33f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x6d33f0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d33f0 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d33f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000094, 8), (const, 0x48, 8) | inferred |
| 37 | 0x6d33f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 38 | 0x6d33fc | if ((register, 0x108, 1)) goto (ram, 0x6d3410, 1) |  | (ram, 0x6d3410, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6d3400 | (ram, 0x31fad0, 8)((unique, 0x100000e0, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x100000e0, 8) | inferred |
| 40 | 0x6d3400 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x64, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x64, 4) | inferred |
| 41 | 0x6d3400 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x64, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x64, 4) | inferred |
| 42 | 0x6d3400 | (unique, 0x100000e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x6d3404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6d3404 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6d340c | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 46 | 0x6d340c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6c, 4) | inferred |
| 47 | 0x6d340c | (unique, 0x10000074, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d340c | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d340c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a4, 8), (const, 0x48, 8) | inferred |
| 50 | 0x6d340c | (unique, 0x100000cc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cc, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x6d3410 | (register, 0x5000, 4) = phi((unique, 0x10000038, 4), (unique, 0x10000038, 4), (unique, 0x100000cc, 4)) | (register, 0x5000, 4) | (unique, 0x10000038, 4), (unique, 0x10000038, 4), (unique, 0x100000... | inferred |
| 52 | 0x6d3410 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 53 | 0x6d3414 | (ram, 0x6d284c, 8)((unique, 0x1000002f, 8), (register, 0x5000, 4)) |  | (ram, 0x6d284c, 8), (unique, 0x1000002f, 8), (register, 0x5000, 4) | inferred |
| 54 | 0x6d3414 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x6f, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x6f, 4) | inferred |
| 55 | 0x6d3414 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6f, 4) | inferred |
| 56 | 0x6d3414 | (unique, 0x100000d0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d0, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x6d3418 | (unique, 0x100000e8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6d3418 | (register, 0x5000, 4) = phi((unique, 0x10000038, 4), (unique, 0x100000d0, 4)) | (register, 0x5000, 4) | (unique, 0x10000038, 4), (unique, 0x100000d0, 4) | inferred |
| 59 | 0x6d3418 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 60 | 0x6d3418 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d3418 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6d3418 | (register, 0x40a0, 8) = cast((unique, 0x100000e8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000e8, 8) | inferred |
| 63 | 0x6d3420 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 64 | 0x6d3424 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 65 | 0x6d3428 | if ((register, 0x108, 1)) goto (ram, 0x6d33b4, 1) |  | (ram, 0x6d33b4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6d343c | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x6d343c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6d338c\n0x6d33b0"]
    BB1["Block 1\n0x6d33b4\n0x6d33bc"]
    BB2["Block 2\n0x6d33c8\n0x6d33cc"]
    BB3["Block 3\n0x6d33c0\n0x6d33c4"]
    BB4["Block 4\n0x6d33d0\n0x6d33d8"]
    BB5["Block 5\n0x6d33d8\n0x6d33d8"]
    BB6["Block 6\n0x6d33dc\n0x6d33e4"]
    BB7["Block 7\n0x6d33e8\n0x6d33ec"]
    BB8["Block 8\n0x6d33f0\n0x6d33fc"]
    BB9["Block 9\n0x6d3400\n0x6d340c"]
    BB10["Block 10\n0x6d3410\n0x6d3414"]
    BB11["Block 11\n0x6d3418\n0x6d341c"]
    BB12["Block 12\n0x6d3420\n0x6d3428"]
    BB13["Block 13\n0x6d342c\n0x6d343c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB5
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d338c | 0x6d33b0 | 0 | 1 |
| 1 | 0x6d33b4 | 0x6d33bc | 2 | 2 |
| 2 | 0x6d33c8 | 0x6d33cc | 1 | 1 |
| 3 | 0x6d33c0 | 0x6d33c4 | 1 | 1 |
| 4 | 0x6d33d0 | 0x6d33d8 | 2 | 1 |
| 5 | 0x6d33d8 | 0x6d33d8 | 2 | 2 |
| 6 | 0x6d33dc | 0x6d33e4 | 1 | 2 |
| 7 | 0x6d33e8 | 0x6d33ec | 1 | 2 |
| 8 | 0x6d33f0 | 0x6d33fc | 1 | 2 |
| 9 | 0x6d3400 | 0x6d340c | 1 | 1 |
| 10 | 0x6d3410 | 0x6d3414 | 3 | 1 |
| 11 | 0x6d3418 | 0x6d341c | 2 | 1 |
| 12 | 0x6d3420 | 0x6d3428 | 1 | 2 |
| 13 | 0x6d342c | 0x6d343c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6d338c\n0x6d33b3"]
    BB1["Block 1\n0x6d33b4\n0x6d33bf"]
    BB2["Block 2\n0x6d33c0\n0x6d33c7"]
    BB3["Block 3\n0x6d33c8\n0x6d33cf"]
    BB4["Block 4\n0x6d33d0\n0x6d33db"]
    BB5["Block 5\n0x6d33dc\n0x6d33e7"]
    BB6["Block 6\n0x6d33e8\n0x6d33ef"]
    BB7["Block 7\n0x6d33f0\n0x6d33ff"]
    BB8["Block 8\n0x6d3400\n0x6d340f"]
    BB9["Block 9\n0x6d3410\n0x6d3417"]
    BB10["Block 10\n0x6d3418\n0x6d341f"]
    BB11["Block 11\n0x6d3420\n0x6d342b"]
    BB12["Block 12\n0x6d342c\n0x6d343f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d338c | 0x6d33b3 | 10 |
| 1 | 0x6d33b4 | 0x6d33bf | 3 |
| 2 | 0x6d33c0 | 0x6d33c7 | 2 |
| 3 | 0x6d33c8 | 0x6d33cf | 2 |
| 4 | 0x6d33d0 | 0x6d33db | 3 |
| 5 | 0x6d33dc | 0x6d33e7 | 3 |
| 6 | 0x6d33e8 | 0x6d33ef | 2 |
| 7 | 0x6d33f0 | 0x6d33ff | 4 |
| 8 | 0x6d3400 | 0x6d340f | 4 |
| 9 | 0x6d3410 | 0x6d3417 | 2 |
| 10 | 0x6d3418 | 0x6d341f | 2 |
| 11 | 0x6d3420 | 0x6d342b | 3 |
| 12 | 0x6d342c | 0x6d343f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 5 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x6d284c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    ClearScanCodes_callee["ClearScanCodes"]
    Update -->|"call"| ClearScanCodes_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    Update -->|"call"| UpdateRpHAnim_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `IKChainManager_c` | `0x32b170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x6d33c8` | No | Yes | ClearScanCodes |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x6d3400` | No | Yes | UpdateRpHAnim |
| `Update` | `IKChain_c` | `0x6d284c` | `0x6d3414` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946968` | — | — | DATA | No | Yes |
| `0x32b17c` | IKChainManager_c::Update | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e720` | — | — | INDIRECTION | No | Yes |
| `0x8e94e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | IKChainManager_c::Update | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

