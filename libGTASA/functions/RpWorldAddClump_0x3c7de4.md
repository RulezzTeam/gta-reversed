# Function: `RpWorldAddClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7de4` |
| **Signature** | `RpWorld * RpWorldAddClump(RpWorld * world, RpClump * clump)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3c7de4` .. `0x3c7ec7` |

## Function Metadata

**Comment:**

baworobj.cpp:2845
DWARF DIE: 1d14f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7de4
 * Signature: RpWorld * RpWorldAddClump(RpWorld * world, RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpForAllLights @ 0x330520 | (global)
 * CALLEE: RpClumpForAllCameras @ 0x330780 | (global)
 * CALLEE: RwMatrixOptimize @ 0x326a50 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpClump * | RpClump
 */

/* baworobj.cpp:2845
   DWARF DIE: 1d14f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldAddClump(RpWorld *world,RpClump *clump)

{
  long lVar1;
  RwLinkList *pRVar2;
  RwLLLink *pRVar3;
  RwFrame *frame;
  RwError local_28;
  
                    /* Unresolved local var: RpWorldClumpExt * clumpExt@[???] */
  lVar1 = (long)clumpExtOffset;
  if (*(long *)(&(clump->object).type + lVar1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * clumpFrame@[???] */
    frame = (clump->object).parent;
    pRVar2 = &world->clumpList;
    pRVar3 = &clump->inWorldLink;
    pRVar3->next = (pRVar2->link).next;
    (clump->inWorldLink).prev = &pRVar2->link;
    ((pRVar2->link).next)->prev = pRVar3;
    (pRVar2->link).next = pRVar3;
    world->numClumpsInWorld = world->numClumpsInWorld + 1;
    *(RpWorld **)(&(clump->object).type + lVar1) = world;
    RpClumpForAllAtomics(clump,WorldAddClumpAtomic,world);
    RpClumpForAllLights(clump,WorldAddClumpLight,world);
    RpClumpForAllCameras(clump,WorldAddClumpCamera,world);
    if (frame != (RwFrame *)0x0) {
      RwMatrixOptimize(&frame->modelling,(RwMatrixTolerance *)0x0);
      RwFrameUpdateObjects(frame);
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(3);
    RwErrorSet(&local_28);
    world = (RpWorld *)0x0;
  }
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7df8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b208, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7e04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 2 | `0x3c7e04` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c7e04` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c7e04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c7e04` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x3c7e08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3c7e08` | **CBRANCH** | `` | `(ram, 0x3c7e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3c7e10` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x3c7e14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x3, 4)` | Direct function call |
| 10 | `0x3c7e14` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c7e14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c7e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c7e20` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x3c7e20` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c7e20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c7e20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c7e24` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3c7e28` | **BRANCH** | `` | `(ram, 0x3c7eb4, 1)` | Unconditional jump to target address |
| 19 | `0x3c7e30` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3c7e30` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c7e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c7e34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 23 | `0x3c7e34` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c7e34` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c7e34` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c7e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4050, 8)` | Store value to memory address |
| 27 | `0x3c7e44` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c7e44` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3c7e44` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c7e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000140, 8)` | Store value to memory address |
| 31 | `0x3c7e48` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3c7e48` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c7e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c7e48` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c7e4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 36 | `0x3c7e4c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c7e4c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c7e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 39 | `0x3c7e58` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c7e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c7e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x4058, 8)` | Store value to memory address |
| 42 | `0x3c7e5c` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3c7e5c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c7e5c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c7e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3c7e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c7e64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x3c7e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 49 | `0x3c7e68` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c7e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c7e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x4000, 8)` | Store value to memory address |
| 52 | `0x3c7e6c` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c7e6c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3c7e6c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3c7e6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3c7e6c` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 57 | `0x3c7e70` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x10000040, 8), (...` | Direct function call |
| 58 | `0x3c7e70` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c7e70` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x3c7ec8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c7e84` | **CALL** | `` | `(ram, 0x330520, 8), (register, 0x4008, 8), (unique, 0x10000048, 8), (...` | Direct function call |
| 61 | `0x3c7e84` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3c7e84` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x3c7f0c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c7e98` | **CALL** | `` | `(ram, 0x330780, 8), (register, 0x4008, 8), (unique, 0x10000050, 8), (...` | Direct function call |
| 64 | `0x3c7e98` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c7e98` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x3c7f74, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c7e9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x3c7e9c` | **CBRANCH** | `` | `(ram, 0x3c7eb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3c7ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3c7ea8` | **CALL** | `` | `(ram, 0x326a50, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 70 | `0x3c7ea8` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3c7eb0` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 72 | `0x3c7eb0` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c7eb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 74 | `0x3c7eb4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3c7eb4` | **MULTIEQUAL** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (ram, 0x99b208, 4), (ram, 0x99b208, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3c7ec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 77 | `0x3c7ec4` | **COPY** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (register, 0x4058, 8) | ? | — | 98 | 382 | 284 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 379 | 403 | 24 |
| lVar1 | (register, 0x4040, 8) | ? | — | 25 | 400 | 375 |
| frame | (register, 0x40a0, 8) | ? | — | 76 | 391 | 315 |
| local_28 | (register, 0x4000, 4) | ? | — | 42 | 336 | 294 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 336 | 336 | 0 |
| world | (register, 0x4000, 8) | ? | — | 118 | 388 | 270 |
| world | (register, 0x4098, 8) | ? | — | 56 | 291 | 235 |
| world | (register, 0x4098, 8) | ? | — | 54 | 291 | 237 |
| clump | (register, 0x4008, 8) | ? | — | 120 | 389 | 269 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 3 |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| world | (register, 0x4098, 8) | 0x3c7eb4 | COPY@0x3c7eb4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 40

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7de4 | — |
| block_1 | BlockNode | B1 | 0x3c7e2c | — |
| block_2 | BlockNode | B2 | 0x3c7ea0 | — |
| block_3 | BlockNode | B3 | 0x3c7e0c | — |
| block_4 | BlockNode | B4 | 0x3c7eb4 | — |
| stmt_0 | StmtNode | assignment | 0x3c7df8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b208, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3c7e04 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7e04 | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7e04 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7e04 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7e04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000138, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7e08 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3c7e08 | 7 |
| expr_15 | ExprNode | None (ram, 0x3c7e2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7e10 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3c7e14 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7e14 | 10 |
| expr_21 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7e14 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7e1c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3c7e20 | 13 |
| expr_27 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7e20 | 14 |
| expr_29 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7e20 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c7e20 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7e24 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3c7e28 | 18 |
| expr_37 | ExprNode | None (ram, 0x3c7eb4, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3c7e30 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7e30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7e30 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3c7e34 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7e34 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7e34 | 24 |
| expr_49 | ExprNode | (unique, 0x10000088, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c7e34 | 25 |
| expr_51 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3c7e44 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c7e44 | 27 |
| expr_55 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7e44 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7e44 | 29 |
| expr_59 | ExprNode | (unique, 0x10000098, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3c7e48 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000140, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c7e48 | 31 |
| expr_63 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7e48 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7e48 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c7e48 | 34 |
| expr_69 | ExprNode | (unique, 0x10000140, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3c7e4c | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7e4c | 36 |
| expr_73 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7e4c | 37 |
| expr_75 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3c7e58 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7e58 | 39 |
| expr_79 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7e58 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3c7e5c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x4058, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7e5c | 42 |
| expr_85 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c7e5c | 43 |
| expr_87 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7e5c | 44 |
| expr_89 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3c7e60 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c7e60 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7e64 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3c7e68 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c7e68 | 49 |
| expr_99 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x70, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c7e68 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3c7e6c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c7e6c | 52 |
| expr_105 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c7e6c | 53 |
| expr_107 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c7e6c | 54 |
| expr_109 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c7e6c | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x3c7e6c | 56 |
| expr_113 | ExprNode | (unique, 0x10000148, 8) (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3c7e70 | 57 |
| expr_115 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x10000040, 8), (reg... | — | — |
| stmt_116 | StmtNode | assignment | 0x3c7e70 | 58 |
| expr_117 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c7e70 | 59 |
| expr_119 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x3c7ec8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3c7e84 | 60 |
| expr_121 | ExprNode | None (ram, 0x330520, 8), (register, 0x4008, 8), (unique, 0x10000048, 8), (reg... | — | — |
| stmt_122 | StmtNode | assignment | 0x3c7e84 | 61 |
| expr_123 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c7e84 | 62 |
| expr_125 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x3c7f0c, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3c7e98 | 63 |
| expr_127 | ExprNode | None (ram, 0x330780, 8), (register, 0x4008, 8), (unique, 0x10000050, 8), (reg... | — | — |
| stmt_128 | StmtNode | assignment | 0x3c7e98 | 64 |
| expr_129 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x90, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c7e98 | 65 |
| expr_131 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x3c7f74, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c7e9c | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3c7e9c | 67 |
| expr_135 | ExprNode | None (ram, 0x3c7eb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c7ea0 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3c7ea8 | 69 |
| expr_139 | ExprNode | None (ram, 0x326a50, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c7ea8 | 70 |
| expr_141 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | call | 0x3c7eb0 | 71 |
| expr_143 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c7eb0 | 72 |
| expr_145 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c7eb4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c7eb4 | 74 |
| expr_149 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x3c7eb4 | 75 |
| expr_151 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (ram, 0x99b208, 4), (ram, 0x99b208, 4) | — | — |
| stmt_152 | StmtNode | return | 0x3c7ec4 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c7ec4 | 77 |
| expr_155 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7df8 | (register, 0x4040, 8) = int_sext((ram, 0x99b208, 4)) | (register, 0x4040, 8) | (ram, 0x99b208, 4) | inferred |
| 1 | 0x3c7e04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 2 | 0x3c7e04 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c7e04 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c7e04 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3c7e04 | (unique, 0x10000138, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000138, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x3c7e08 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c7e08 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7e2c, 1) |  | (ram, 0x3c7e2c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3c7e10 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x3c7e14 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x3, 4) | inferred |
| 10 | 0x3c7e14 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x2a, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x3c7e14 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x3c7e1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 13 | 0x3c7e20 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3c7e20 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x35, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x35, 4) | inferred |
| 15 | 0x3c7e20 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x35, 4) | inferred |
| 16 | 0x3c7e20 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x35, 4) | inferred |
| 17 | 0x3c7e24 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3c7e28 | branch((ram, 0x3c7eb4, 1)) |  | (ram, 0x3c7eb4, 1) | inferred |
| 19 | 0x3c7e30 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3c7e30 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3c7e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3c7e34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 23 | 0x3c7e34 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x3c7e34 | (unique, 0x10000088, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c7e34 | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3c7e44 | *((unique, 0x10000098, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4050, 8) | exact |
| 27 | 0x3c7e44 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x5a, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x5a, 4) | inferred |
| 28 | 0x3c7e44 | (register, 0x4058, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (register, 0x4058, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 29 | 0x3c7e44 | (unique, 0x10000098, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3c7e48 | *((unique, 0xc200, 8)) = (unique, 0x10000140, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000140, 8) | exact |
| 31 | 0x3c7e48 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x5c, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x3c7e48 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 33 | 0x3c7e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3c7e48 | (unique, 0x10000140, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000140, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 35 | 0x3c7e4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 36 | 0x3c7e4c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3c7e4c | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c7e58 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 39 | 0x3c7e58 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x62, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x62, 4) | inferred |
| 40 | 0x3c7e58 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3c7e5c | *((unique, 0x10000118, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x4058, 8) | exact |
| 42 | 0x3c7e5c | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x64, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x64, 4) | inferred |
| 43 | 0x3c7e5c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3c7e5c | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3c7e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3c7e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 47 | 0x3c7e64 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 48 | 0x3c7e68 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 49 | 0x3c7e68 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x70, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x70, 4) | inferred |
| 50 | 0x3c7e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 51 | 0x3c7e6c | *((unique, 0x10000148, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x4000, 8) | exact |
| 52 | 0x3c7e6c | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x76, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x76, 4) | inferred |
| 53 | 0x3c7e6c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3c7e6c | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3c7e6c | (unique, 0xe300, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3c7e6c | (unique, 0x10000148, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000148, 8) | (unique, 0xe300, 8) | inferred |
| 57 | 0x3c7e70 | (ram, 0x31d940, 8)((register, 0x4008, 8), (unique, 0x10000040, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x10000040, 8),... | inferred |
| 58 | 0x3c7e70 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x78, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x78, 4) | inferred |
| 59 | 0x3c7e70 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7ec8, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x3c7ec8, 8) | inferred |
| 60 | 0x3c7e84 | (ram, 0x330520, 8)((register, 0x4008, 8), (unique, 0x10000048, 8), (register, 0x4000, 8)) |  | (ram, 0x330520, 8), (register, 0x4008, 8), (unique, 0x10000048, 8),... | inferred |
| 61 | 0x3c7e84 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x84, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x84, 4) | inferred |
| 62 | 0x3c7e84 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7f0c, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x3c7f0c, 8) | inferred |
| 63 | 0x3c7e98 | (ram, 0x330780, 8)((register, 0x4008, 8), (unique, 0x10000050, 8), (register, 0x4000, 8)) |  | (ram, 0x330780, 8), (register, 0x4008, 8), (unique, 0x10000050, 8),... | inferred |
| 64 | 0x3c7e98 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x90, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x90, 4) | inferred |
| 65 | 0x3c7e98 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7f74, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x3c7f74, 8) | inferred |
| 66 | 0x3c7e9c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3c7e9c | if ((unique, 0x31600, 1)) goto (ram, 0x3c7eb4, 1) |  | (ram, 0x3c7eb4, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x3c7ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 69 | 0x3c7ea8 | (ram, 0x326a50, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x326a50, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3c7ea8 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x9c, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x9c, 4) | inferred |
| 71 | 0x3c7eb0 | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 72 | 0x3c7eb0 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x9f, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x3c7eb4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 74 | 0x3c7eb4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x3c7eb4 | (ram, 0x99b208, 4) = phi((ram, 0x99b208, 4), (ram, 0x99b208, 4), (ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (ram, 0x99b208, 4), (ram, 0x99b208, 4) | inferred |
| 76 | 0x3c7ec4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x3c7ec4 | (ram, 0x99b208, 4) = copy((ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7de4\n0x3c7e08"]
    BB1["Block 1\n0x3c7e2c\n0x3c7e9c"]
    BB2["Block 2\n0x3c7ea0\n0x3c7eb0"]
    BB3["Block 3\n0x3c7e0c\n0x3c7e28"]
    BB4["Block 4\n0x3c7eb4\n0x3c7ec4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7de4 | 0x3c7e08 | 0 | 2 |
| 1 | 0x3c7e2c | 0x3c7e9c | 1 | 2 |
| 2 | 0x3c7ea0 | 0x3c7eb0 | 1 | 1 |
| 3 | 0x3c7e0c | 0x3c7e28 | 1 | 1 |
| 4 | 0x3c7eb4 | 0x3c7ec4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7de4\n0x3c7e0b"]
    BB1["Block 1\n0x3c7e0c\n0x3c7e2b"]
    BB2["Block 2\n0x3c7e2c\n0x3c7e9f"]
    BB3["Block 3\n0x3c7ea0\n0x3c7eb3"]
    BB4["Block 4\n0x3c7eb4\n0x3c7ec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7de4 | 0x3c7e0b | 10 |
| 1 | 0x3c7e0c | 0x3c7e2b | 8 |
| 2 | 0x3c7e2c | 0x3c7e9f | 29 |
| 3 | 0x3c7ea0 | 0x3c7eb3 | 5 |
| 4 | 0x3c7eb4 | 0x3c7ec7 | 5 |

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
| parameter | world | RpWorld * |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x330520, 8) |
| call_arg | callee: (ram, 0x330780, 8) |
| call_arg | callee: (ram, 0x326a50, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldAddClump["RpWorldAddClump"]
    WorldCopyClumpExt_caller["WorldCopyClumpExt"]
    WorldCopyClumpExt_caller --> RpWorldAddClump
    _rwerror_callee["_rwerror"]
    RpWorldAddClump -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpWorldAddClump -->|"call"| RwErrorSet_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RpWorldAddClump -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllLights_callee["RpClumpForAllLights"]
    RpWorldAddClump -->|"call"| RpClumpForAllLights_callee
    RpClumpForAllCameras_callee["RpClumpForAllCameras"]
    RpWorldAddClump -->|"call"| RpClumpForAllCameras_callee
    RwMatrixOptimize_callee["RwMatrixOptimize"]
    RpWorldAddClump -->|"call"| RwMatrixOptimize_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpWorldAddClump -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WorldCopyClumpExt` | `—` | `0x3c75fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x3c7e14` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3c7e20` | No | Yes | RwErrorSet |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x3c7e70` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllLights` | `—` | `0x330520` | `0x3c7e84` | No | Yes | RpClumpForAllLights |
| `RpClumpForAllCameras` | `—` | `0x330780` | `0x3c7e98` | No | Yes | RpClumpForAllCameras |
| `RwMatrixOptimize` | `—` | `0x326a50` | `0x3c7ea8` | No | Yes | RwMatrixOptimize |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3c7eb0` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b550` | — | — | INDIRECTION | No | Yes |
| `0x899f68` | — | — | DATA | No | Yes |
| `0x3c7624` | WorldCopyClumpExt | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpWorldAddClump | — | WRITE | Yes | Yes |
