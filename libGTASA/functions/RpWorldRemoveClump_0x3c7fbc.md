# Function: `RpWorldRemoveClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7fbc` |
| **Signature** | `RpWorld * RpWorldRemoveClump(RpWorld * world, RpClump * clump)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x3c7fbc` .. `0x3c808f` |

## Function Metadata

**Comment:**

baworobj.cpp:2924
DWARF DIE: 1d170c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7fbc
 * Signature: RpWorld * RpWorldRemoveClump(RpWorld * world, RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpForAllLights @ 0x330520 | (global)
 * CALLEE: RpClumpForAllCameras @ 0x330780 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: long | long
 */

/* baworobj.cpp:2924
   DWARF DIE: 1d170c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldRemoveClump(RpWorld *world,RpClump *clump)

{
  long lVar1;
  long lVar2;
  RwError local_28;
  
                    /* Unresolved local var: RpWorldClumpExt * clumpExt@[???] */
  lVar2 = (long)clumpExtOffset;
  lVar1 = *(long *)(&(clump->object).type + lVar2);
  if (lVar1 == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(4);
    RwErrorSet(&local_28);
    world = (RpWorld *)0x0;
  }
  else {
    *(int *)(lVar1 + 0x34) = *(int *)(lVar1 + 0x34) + -1;
    lVar1 = *(long *)(&(clump->object).type + lVar2);
    if (&clump->inWorldLink == (RwLLLink *)*(undefined1 **)(lVar1 + 0x38)) {
      *(RwLLLink **)(lVar1 + 0x38) = (clump->inWorldLink).next;
    }
    ((clump->inWorldLink).prev)->next = (clump->inWorldLink).next;
    ((clump->inWorldLink).next)->prev = (clump->inWorldLink).prev;
    RpClumpForAllAtomics(clump,WorldRemoveClumpAtomic,world);
    RpClumpForAllLights(clump,WorldRemoveClumpLight,world);
    RpClumpForAllCameras(clump,WorldRemoveClumpCamera,world);
    *(undefined8 *)(&(clump->object).type + lVar2) = 0;
  }
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7fd0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x99b208, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 2 | `0x3c7fdc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c7fdc` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c7fdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e2, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c7fdc` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x3c7fe0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3c7fe0` | **CBRANCH** | `` | `(ram, 0x3c8060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3c7fe4` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 9 | `0x3c7fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3c7fe4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 11 | `0x3c7fe8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x3c7fec` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 13 | `0x3c7fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 14 | `0x3c7fec` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c7fec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 16 | `0x3c7ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 17 | `0x3c7ff0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c7ff0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3c7ff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3c7ff0` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 21 | `0x3c7ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c7ff8` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 23 | `0x3c7ff8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3c7ff8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 25 | `0x3c7ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x10000152, 8)` | Integer equality comparison (==) |
| 26 | `0x3c7ffc` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 27 | `0x3c8000` | **CBRANCH** | `` | `(ram, 0x3c800c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3c8004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 29 | `0x3c8004` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c8008` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 31 | `0x3c8008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 32 | `0x3c8008` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3c8008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 34 | `0x3c800c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 35 | `0x3c800c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 36 | `0x3c800c` | **MULTIEQUAL** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (ram, 0x99b208, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3c800c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c800c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3c800c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c800c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c801c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 42 | `0x3c801c` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3c801c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c8020` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 45 | `0x3c8020` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 46 | `0x3c8020` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c8020` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c8020` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3c8020` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3c8028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 51 | `0x3c8028` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c8028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3c802c` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x1000003a, 8), (...` | Direct function call |
| 54 | `0x3c802c` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c802c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x3c8090, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c8040` | **CALL** | `` | `(ram, 0x330520, 8), (register, 0x4008, 8), (unique, 0x10000042, 8), (...` | Direct function call |
| 57 | `0x3c8040` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c8040` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x3c815c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3c8054` | **CALL** | `` | `(ram, 0x330780, 8), (register, 0x4008, 8), (unique, 0x1000004a, 8), (...` | Direct function call |
| 60 | `0x3c8054` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3c8054` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x3c8220, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c8058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x3c8058` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c8058` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c8058` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c8058` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011a, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3c8058` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 68 | `0x3c805c` | **BRANCH** | `` | `(ram, 0x3c807c, 1)` | Unconditional jump to target address |
| 69 | `0x3c8064` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x3c8068` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x3c8068` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3c8068` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c8070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3c8074` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x3c8074` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3c8074` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3c8074` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3c8078` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3c807c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 80 | `0x3c807c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3c807c` | **MULTIEQUAL** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (ram, 0x99b208, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3c808c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 83 | `0x3c808c` | **COPY** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4000, 4) | ? | — | 154 | 327 | 173 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 327 | 327 | 0 |
| world | (register, 0x4000, 8) | ? | — | 98 | 293 | 195 |
| world | (register, 0x4098, 8) | ? | — | 131 | 293 | 162 |
| world | (register, 0x4098, 8) | ? | — | 166 | 293 | 127 |
| clump | (register, 0x4008, 8) | ? | — | 98 | 375 | 277 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 25 | 386 | 361 |
| lVar1 | (register, 0x4040, 8) | ? | — | 32 | 40 | 8 |
| lVar1 | (register, 0x4040, 8) | ? | — | 46 | 69 | 23 |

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
| world | (register, 0x4098, 8) | 0x3c807c | COPY@0x3c807c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 33

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7fbc | — |
| block_1 | BlockNode | B1 | 0x3c8060 | — |
| block_2 | BlockNode | B2 | 0x3c7fe4 | — |
| block_3 | BlockNode | B3 | 0x3c8004 | — |
| block_4 | BlockNode | B4 | 0x3c800c | — |
| block_5 | BlockNode | B5 | 0x3c807c | — |
| stmt_0 | StmtNode | assignment | 0x3c7fd0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (ram, 0x99b208, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3c7fdc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7fdc | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7fdc | 3 |
| expr_7 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7fdc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e2, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7fdc | 5 |
| expr_11 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7fe0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3c7fe0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3c8060, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7fe4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3c7fe4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7fe4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7fe8 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7fec | 12 |
| expr_25 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3c7fec | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7fec | 14 |
| expr_29 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7fec | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3c7ff0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7ff0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7ff0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7ff0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f2, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7ff0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000142, 8) (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7ff4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7ff8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3c7ff8 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7ff8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c7ffc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x10000152, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c7ffc | 26 |
| expr_53 | ExprNode | (unique, 0x10000152, 8) (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3c8000 | 27 |
| expr_55 | ExprNode | None (ram, 0x3c800c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3c8004 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c8004 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c8008 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3c8008 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c8008 | 32 |
| expr_65 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c8008 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3c800c | 34 |
| expr_69 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3c800c | 35 |
| expr_71 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c800c | 36 |
| expr_73 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (ram, 0x99b208, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c800c | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c800c | 38 |
| expr_77 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c800c | 39 |
| expr_79 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c800c | 40 |
| expr_81 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3c801c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48400, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c801c | 42 |
| expr_85 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c801c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3c8020 | 44 |
| expr_89 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3c8020 | 45 |
| expr_91 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c8020 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c8020 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c8020 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c8020 | 49 |
| expr_99 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3c8028 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c8028 | 51 |
| expr_103 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c8028 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3c802c | 53 |
| expr_107 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x1000003a, 8), (reg... | — | — |
| stmt_108 | StmtNode | assignment | 0x3c802c | 54 |
| expr_109 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c802c | 55 |
| expr_111 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x3c8090, 8) | — | — |
| stmt_112 | StmtNode | call | 0x3c8040 | 56 |
| expr_113 | ExprNode | None (ram, 0x330520, 8), (register, 0x4008, 8), (unique, 0x10000042, 8), (reg... | — | — |
| stmt_114 | StmtNode | assignment | 0x3c8040 | 57 |
| expr_115 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x6e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c8040 | 58 |
| expr_117 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x3c815c, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3c8054 | 59 |
| expr_119 | ExprNode | None (ram, 0x330780, 8), (register, 0x4008, 8), (unique, 0x1000004a, 8), (reg... | — | — |
| stmt_120 | StmtNode | assignment | 0x3c8054 | 60 |
| expr_121 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c8054 | 61 |
| expr_123 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x3c8220, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3c8058 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c8058 | 63 |
| expr_127 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c8058 | 64 |
| expr_129 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c8058 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c8058 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011a, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x3c8058 | 67 |
| expr_135 | ExprNode | (unique, 0x10000162, 8) (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x3c805c | 68 |
| expr_137 | ExprNode | None (ram, 0x3c807c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c8064 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x3c8068 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c8068 | 71 |
| expr_143 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x9a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c8068 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c8070 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3c8074 | 74 |
| expr_149 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c8074 | 75 |
| expr_151 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0xa5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c8074 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c8074 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0xa5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c8078 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c807c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c807c | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c807c | 81 |
| expr_163 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (ram, 0x99b208, 4) | — | — |
| stmt_164 | StmtNode | return | 0x3c808c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c808c | 83 |
| expr_167 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7fd0 | (register, 0x40a8, 8) = int_sext((ram, 0x99b208, 4)) | (register, 0x40a8, 8) | (ram, 0x99b208, 4) | inferred |
| 1 | 0x3c7fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 2 | 0x3c7fdc | (unique, 0x10000052, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c7fdc | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c7fdc | (unique, 0xe300, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e2, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3c7fdc | (unique, 0x1000012a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000012a, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x3c7fe0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c7fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8060, 1) |  | (ram, 0x3c8060, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3c7fe4 | (unique, 0x10000132, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 9 | 0x3c7fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3c7fe4 | (unique, 0xc000, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8) | inferred |
| 11 | 0x3c7fe8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x3c7fec | (unique, 0x1000013a, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x1000013a, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 13 | 0x3c7fec | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 14 | 0x3c7fec | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x29, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x29, 4) | inferred |
| 15 | 0x3c7fec | (unique, 0xc000, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8) | inferred |
| 16 | 0x3c7ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 17 | 0x3c7ff0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c7ff0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c7ff0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3c7ff0 | (unique, 0x10000142, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000142, 8) | (unique, 0xe300, 8) | inferred |
| 21 | 0x3c7ff4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 22 | 0x3c7ff8 | (unique, 0x1000014a, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 23 | 0x3c7ff8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3c7ff8 | (unique, 0xc200, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8) | inferred |
| 25 | 0x3c7ffc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (unique, 0x10000152, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x10000152, 8) | inferred |
| 26 | 0x3c7ffc | (unique, 0x10000152, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000152, 8) | (register, 0x4050, 8) | inferred |
| 27 | 0x3c8000 | if ((register, 0x108, 1)) goto (ram, 0x3c800c, 1) |  | (ram, 0x3c800c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x3c8004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 29 | 0x3c8004 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3c8008 | (unique, 0x1000015a, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 31 | 0x3c8008 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 32 | 0x3c8008 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x46, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x46, 4) | inferred |
| 33 | 0x3c8008 | (unique, 0xc200, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8) | inferred |
| 34 | 0x3c800c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 35 | 0x3c800c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 36 | 0x3c800c | (ram, 0x99b208, 4) = phi((ram, 0x99b208, 4), (ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (ram, 0x99b208, 4) | inferred |
| 37 | 0x3c800c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 38 | 0x3c800c | (unique, 0x1000008a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3c800c | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 40 | 0x3c800c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3c801c | *((unique, 0x100000a2, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48400, 8) | exact |
| 42 | 0x3c801c | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x57, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x57, 4) | inferred |
| 43 | 0x3c801c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3c8020 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 45 | 0x3c8020 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 46 | 0x3c8020 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 47 | 0x3c8020 | (unique, 0x100000b2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3c8020 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 49 | 0x3c8020 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3c8028 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 51 | 0x3c8028 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x60, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x60, 4) | inferred |
| 52 | 0x3c8028 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3c802c | (ram, 0x31d940, 8)((register, 0x4008, 8), (unique, 0x1000003a, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x1000003a, 8),... | inferred |
| 54 | 0x3c802c | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x62, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x62, 4) | inferred |
| 55 | 0x3c802c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x3c8090, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x3c8090, 8) | inferred |
| 56 | 0x3c8040 | (ram, 0x330520, 8)((register, 0x4008, 8), (unique, 0x10000042, 8), (register, 0x4000, 8)) |  | (ram, 0x330520, 8), (register, 0x4008, 8), (unique, 0x10000042, 8),... | inferred |
| 57 | 0x3c8040 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x6e, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x6e, 4) | inferred |
| 58 | 0x3c8040 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x3c815c, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x3c815c, 8) | inferred |
| 59 | 0x3c8054 | (ram, 0x330780, 8)((register, 0x4008, 8), (unique, 0x1000004a, 8), (register, 0x4000, 8)) |  | (ram, 0x330780, 8), (register, 0x4008, 8), (unique, 0x1000004a, 8),... | inferred |
| 60 | 0x3c8054 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x7a, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x7a, 4) | inferred |
| 61 | 0x3c8054 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x3c8220, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x3c8220, 8) | inferred |
| 62 | 0x3c8058 | *((unique, 0x10000162, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 8) | exact |
| 63 | 0x3c8058 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x81, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x81, 4) | inferred |
| 64 | 0x3c8058 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3c8058 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3c8058 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011a, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011a, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3c8058 | (unique, 0x10000162, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000162, 8) | (unique, 0xe300, 8) | inferred |
| 68 | 0x3c805c | branch((ram, 0x3c807c, 1)) |  | (ram, 0x3c807c, 1) | inferred |
| 69 | 0x3c8064 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x3c8068 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x4, 4) | inferred |
| 71 | 0x3c8068 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x9a, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x9a, 4) | inferred |
| 72 | 0x3c8068 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | inferred |
| 73 | 0x3c8070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 74 | 0x3c8074 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x3c8074 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0xa5, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0xa5, 4) | inferred |
| 76 | 0x3c8074 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4) | inferred |
| 77 | 0x3c8074 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0xa5, 4) | inferred |
| 78 | 0x3c8078 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x3c807c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 80 | 0x3c807c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 81 | 0x3c807c | (ram, 0x99b208, 4) = phi((ram, 0x99b208, 4), (ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (ram, 0x99b208, 4) | inferred |
| 82 | 0x3c808c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x3c808c | (ram, 0x99b208, 4) = copy((ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7fbc\n0x3c7fe0"]
    BB1["Block 1\n0x3c8060\n0x3c8078"]
    BB2["Block 2\n0x3c7fe4\n0x3c8000"]
    BB3["Block 3\n0x3c8004\n0x3c8008"]
    BB4["Block 4\n0x3c800c\n0x3c805c"]
    BB5["Block 5\n0x3c807c\n0x3c808c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7fbc | 0x3c7fe0 | 0 | 2 |
| 1 | 0x3c8060 | 0x3c8078 | 1 | 1 |
| 2 | 0x3c7fe4 | 0x3c8000 | 1 | 2 |
| 3 | 0x3c8004 | 0x3c8008 | 1 | 1 |
| 4 | 0x3c800c | 0x3c805c | 2 | 1 |
| 5 | 0x3c807c | 0x3c808c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7fbc\n0x3c7fe3"]
    BB1["Block 1\n0x3c7fe4\n0x3c8003"]
    BB2["Block 2\n0x3c8004\n0x3c800b"]
    BB3["Block 3\n0x3c800c\n0x3c805f"]
    BB4["Block 4\n0x3c8060\n0x3c807b"]
    BB5["Block 5\n0x3c807c\n0x3c808f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7fbc | 0x3c7fe3 | 10 |
| 1 | 0x3c7fe4 | 0x3c8003 | 8 |
| 2 | 0x3c8004 | 0x3c800b | 2 |
| 3 | 0x3c800c | 0x3c805f | 21 |
| 4 | 0x3c8060 | 0x3c807b | 7 |
| 5 | 0x3c807c | 0x3c808f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x330520, 8) |
| call_arg | callee: (ram, 0x330780, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldRemoveClump["RpWorldRemoveClump"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RpWorldRemoveClump -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllLights_callee["RpClumpForAllLights"]
    RpWorldRemoveClump -->|"call"| RpClumpForAllLights_callee
    RpClumpForAllCameras_callee["RpClumpForAllCameras"]
    RpWorldRemoveClump -->|"call"| RpClumpForAllCameras_callee
    _rwerror_callee["_rwerror"]
    RpWorldRemoveClump -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpWorldRemoveClump -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x3c802c` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllLights` | `—` | `0x330520` | `0x3c8040` | No | Yes | RpClumpForAllLights |
| `RpClumpForAllCameras` | `—` | `0x330780` | `0x3c8054` | No | Yes | RpClumpForAllCameras |
| `_rwerror` | `—` | `0x32c620` | `0x3c8068` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3c8074` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b570` | — | — | INDIRECTION | No | Yes |
| `0x899fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpWorldRemoveClump | — | WRITE | Yes | Yes |
