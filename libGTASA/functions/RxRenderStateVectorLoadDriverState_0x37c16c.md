# Function: `RxRenderStateVectorLoadDriverState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c16c` |
| **Signature** | `RxRenderStateVector * RxRenderStateVectorLoadDriverState(RxRenderStateVector * rsvp)` |
| **Return Type** | `RxRenderStateVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x37c16c` .. `0x37c2b3` |

## Function Metadata

**Comment:**

p2renderstate.cpp:231
DWARF DIE: 114727
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c16c
 * Signature: RxRenderStateVector * RxRenderStateVectorLoadDriverState(RxRenderStateVector * rsvp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: int | int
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
 * TYPE: RxRenderStateVector * | RxRenderStateVector
 */

/* p2renderstate.cpp:231
   DWARF DIE: 114727
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxRenderStateVector * RxRenderStateVectorLoadDriverState(RxRenderStateVector *rsvp)

{
  RwBool RVar1;
  RwError local_28;
  int local_14;
  
  if (rsvp == (RxRenderStateVector *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffea);
    RwErrorSet(&local_28);
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwBool flag@[???] */
    rsvp->Flags = 0;
    RwRenderStateGet(rwRENDERSTATETEXTUREPERSPECTIVE,&local_14);
    if (local_14 != 0) {
      rsvp->Flags = rsvp->Flags | 1;
    }
    RwRenderStateGet(rwRENDERSTATEZTESTENABLE,&local_14);
    if (local_14 != 0) {
      rsvp->Flags = rsvp->Flags | 2;
    }
    RwRenderStateGet(rwRENDERSTATEZWRITEENABLE,&local_14);
    if (local_14 != 0) {
      rsvp->Flags = rsvp->Flags | 4;
    }
    RwRenderStateGet(rwRENDERSTATEVERTEXALPHAENABLE,&local_14);
    if (local_14 != 0) {
      rsvp->Flags = rsvp->Flags | 8;
    }
    RwRenderStateGet(rwRENDERSTATESHADEMODE,&rsvp->ShadeMode);
    RwRenderStateGet(rwRENDERSTATESRCBLEND,&rsvp->SrcBlend);
    RwRenderStateGet(rwRENDERSTATEDESTBLEND,&rsvp->DestBlend);
    RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&rsvp->TextureRaster);
    RVar1 = RwRenderStateGet(rwRENDERSTATETEXTUREADDRESS,&rsvp->AddressModeU);
    if (RVar1 != 0) {
      rsvp->AddressModeV = rsvp->AddressModeU;
    }
    RwRenderStateGet(rwRENDERSTATETEXTUREFILTER,&rsvp->FilterMode);
    RwRenderStateGet(rwRENDERSTATEBORDERCOLOR,&rsvp->BorderColor);
    RwRenderStateGet(rwRENDERSTATEFOGTYPE,&rsvp->FogType);
    RwRenderStateGet(rwRENDERSTATEFOGCOLOR,&rsvp->FogColor);
  }
  return rsvp;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c180` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x37c180` | **CBRANCH** | `` | `(ram, 0x37c284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37c188` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37c18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x37c18c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37c190` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x5, 4), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x37c190` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37c198` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x37c198` | **CBRANCH** | `` | `(ram, 0x37c1a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x37c19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 10 | `0x37c19c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37c1a0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 12 | `0x37c1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 13 | `0x37c1a4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37c1ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37c1b0` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x37c1b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37c1b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x37c1b8` | **CBRANCH** | `` | `(ram, 0x37c1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x37c1bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 20 | `0x37c1bc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37c1c0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 22 | `0x37c1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 23 | `0x37c1c4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37c1cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37c1d0` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x37c1d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x37c1d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x37c1d8` | **CBRANCH** | `` | `(ram, 0x37c1e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x37c1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 30 | `0x37c1dc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37c1e0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 32 | `0x37c1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 33 | `0x37c1e4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37c1ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37c1f0` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x37c1f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37c1f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x37c1f8` | **CBRANCH** | `` | `(ram, 0x37c208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x37c1fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 40 | `0x37c1fc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37c200` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 42 | `0x37c204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 43 | `0x37c204` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37c208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37c210` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x7, 4), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x37c214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37c21c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x37c220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37c228` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x37c22c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37c234` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x37c238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x37c240` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3302c0, 8), (const, 0x2, 4), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x37c244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x37c244` | **CBRANCH** | `` | `(ram, 0x37c250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x37c248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x37c248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37c24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x37c24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x37c250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37c258` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x37c25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37c264` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xd, 4), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x37c268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37c270` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x10, 4), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x37c274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x37c27c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xf, 4), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x37c280` | **BRANCH** | `` | `(ram, 0x37c2a0, 1)` | Unconditional jump to target address |
| 69 | `0x37c28c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x37c290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 71 | `0x37c290` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x37c298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x37c29c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x37c29c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37c29c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x37c2a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x37c2b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 141 | 142 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 582 | 582 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 29 | 583 | 554 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 47 | 584 | 537 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 63 | 585 | 522 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 81 | 585 | 504 |
| local_28 | (register, 0x4000, 4) | ? | — | 218 | 549 | 331 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 549 | 549 | 0 |
| rsvp | (register, 0x4000, 8) | ? | — | 17 | 656 | 639 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rsvp | RxRenderStateVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rsvp | RxRenderStateVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 39

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c16c | — |
| block_1 | BlockNode | B1 | 0x37c284 | — |
| block_2 | BlockNode | B2 | 0x37c184 | — |
| block_3 | BlockNode | B3 | 0x37c19c | — |
| block_4 | BlockNode | B4 | 0x37c1a8 | — |
| block_5 | BlockNode | B5 | 0x37c1bc | — |
| block_6 | BlockNode | B6 | 0x37c1c8 | — |
| block_7 | BlockNode | B7 | 0x37c1dc | — |
| block_8 | BlockNode | B8 | 0x37c1e8 | — |
| block_9 | BlockNode | B9 | 0x37c1fc | — |
| block_10 | BlockNode | B10 | 0x37c208 | — |
| block_11 | BlockNode | B11 | 0x37c248 | — |
| block_12 | BlockNode | B12 | 0x37c250 | — |
| block_13 | BlockNode | B13 | 0x37c2a0 | — |
| stmt_0 | StmtNode | assignment | 0x37c180 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x37c180 | 1 |
| expr_3 | ExprNode | None (ram, 0x37c284, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x37c188 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_6 | StmtNode | store | 0x37c18c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37c18c | 4 |
| expr_9 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x37c190 | 5 |
| expr_11 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x5, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37c190 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37c198 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x37c198 | 8 |
| expr_17 | ExprNode | None (ram, 0x37c1a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x37c19c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37c19c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37c1a0 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | store | 0x37c1a4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x59b00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37c1a4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37c1ac | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_30 | StmtNode | call | 0x37c1b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37c1b0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37c1b8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x37c1b8 | 18 |
| expr_37 | ExprNode | None (ram, 0x37c1c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x37c1bc | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37c1bc | 20 |
| expr_41 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37c1c0 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | store | 0x37c1c4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37c1c4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37c1cc | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_50 | StmtNode | call | 0x37c1d0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37c1d0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37c1d8 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x37c1d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x37c1e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x37c1dc | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37c1dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37c1e0 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | store | 0x37c1e4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x59b00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37c1e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37c1ec | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_70 | StmtNode | call | 0x37c1f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37c1f0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37c1f8 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x37c1f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x37c208, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x37c1fc | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37c1fc | 40 |
| expr_81 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37c200 | 41 |
| expr_83 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | store | 0x37c204 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x59b00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37c204 | 43 |
| expr_87 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37c208 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | call | 0x37c210 | 45 |
| expr_91 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x7, 4), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37c214 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x37c21c | 47 |
| expr_95 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37c220 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | call | 0x37c228 | 49 |
| expr_99 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37c22c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | call | 0x37c234 | 51 |
| expr_103 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37c238 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | call | 0x37c240 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x3302c0, 8), (const, 0x2, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37c244 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x37c244 | 55 |
| expr_111 | ExprNode | None (ram, 0x37c250, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x37c248 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37c248 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | store | 0x37c24c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37c24c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37c250 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | call | 0x37c258 | 61 |
| expr_123 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37c25c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | call | 0x37c264 | 63 |
| expr_127 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xd, 4), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37c268 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | call | 0x37c270 | 65 |
| expr_131 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x10, 4), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37c274 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_134 | StmtNode | call | 0x37c27c | 67 |
| expr_135 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xf, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x37c280 | 68 |
| expr_137 | ExprNode | None (ram, 0x37c2a0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x37c28c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x37c290 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37c290 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37c298 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x37c29c | 73 |
| expr_147 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37c29c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37c29c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0xe5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37c2a0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x37c2b0 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c180 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x37c180 | if ((unique, 0x31600, 1)) goto (ram, 0x37c284, 1) |  | (ram, 0x37c284, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x37c188 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 3 | 0x37c18c | *((unique, 0x100000bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 4) | exact |
| 4 | 0x37c18c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37c190 | (ram, 0x3302c0, 8)((const, 0x5, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x5, 4), (register, 0x4008, 8) | inferred |
| 6 | 0x37c190 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x19, 4) | inferred |
| 7 | 0x37c198 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffec, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | inferred |
| 8 | 0x37c198 | if ((unique, 0x31500, 1)) goto (ram, 0x37c1a8, 1) |  | (ram, 0x37c1a8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x37c19c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 10 | 0x37c19c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x37c1a0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 12 | 0x37c1a4 | *((unique, 0x100000cc, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x59b00, 4) | exact |
| 13 | 0x37c1a4 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x37c1ac | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 15 | 0x37c1b0 | (ram, 0x3302c0, 8)((const, 0x6, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 16 | 0x37c1b0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x37c1b8 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffec, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | inferred |
| 18 | 0x37c1b8 | if ((unique, 0x31500, 1)) goto (ram, 0x37c1c8, 1) |  | (ram, 0x37c1c8, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x37c1bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 20 | 0x37c1bc | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37c1c0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 22 | 0x37c1c4 | *((unique, 0x100000e4, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x59b00, 4) | exact |
| 23 | 0x37c1c4 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x37c1cc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 25 | 0x37c1d0 | (ram, 0x3302c0, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 26 | 0x37c1d0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x3b, 4) | inferred |
| 27 | 0x37c1d8 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffec, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | inferred |
| 28 | 0x37c1d8 | if ((unique, 0x31500, 1)) goto (ram, 0x37c1e8, 1) |  | (ram, 0x37c1e8, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x37c1dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 30 | 0x37c1dc | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x37c1e0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 32 | 0x37c1e4 | *((unique, 0x100000fc, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x59b00, 4) | exact |
| 33 | 0x37c1e4 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x37c1ec | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 35 | 0x37c1f0 | (ram, 0x3302c0, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 36 | 0x37c1f0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x4d, 4) | inferred |
| 37 | 0x37c1f8 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffec, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | inferred |
| 38 | 0x37c1f8 | if ((unique, 0x31500, 1)) goto (ram, 0x37c208, 1) |  | (ram, 0x37c208, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x37c1fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 40 | 0x37c1fc | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x37c200 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 42 | 0x37c204 | *((unique, 0x10000114, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x59b00, 4) | exact |
| 43 | 0x37c204 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x37c208 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x37c210 | (ram, 0x3302c0, 8)((const, 0x7, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x7, 4), (unique, 0x23700, 8) | inferred |
| 46 | 0x37c214 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x37c21c | (ram, 0x3302c0, 8)((const, 0xa, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x23700, 8) | inferred |
| 48 | 0x37c220 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 49 | 0x37c228 | (ram, 0x3302c0, 8)((const, 0xb, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | inferred |
| 50 | 0x37c22c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x37c234 | (ram, 0x3302c0, 8)((const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 52 | 0x37c238 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x37c240 | (register, 0x4000, 4) = (ram, 0x3302c0, 8)((const, 0x2, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3302c0, 8), (const, 0x2, 4), (unique, 0x23700, 8) | inferred |
| 54 | 0x37c244 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x37c244 | if ((unique, 0x31500, 1)) goto (ram, 0x37c250, 1) |  | (ram, 0x37c250, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x37c248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x37c248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x37c24c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x37c24c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 60 | 0x37c250 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x37c258 | (ram, 0x3302c0, 8)((const, 0x9, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8) | inferred |
| 62 | 0x37c25c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 63 | 0x37c264 | (ram, 0x3302c0, 8)((const, 0xd, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0xd, 4), (unique, 0x23700, 8) | inferred |
| 64 | 0x37c268 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x37c270 | (ram, 0x3302c0, 8)((const, 0x10, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x10, 4), (unique, 0x23700, 8) | inferred |
| 66 | 0x37c274 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 67 | 0x37c27c | (ram, 0x3302c0, 8)((const, 0xf, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0xf, 4), (unique, 0x23700, 8) | inferred |
| 68 | 0x37c280 | branch((ram, 0x37c2a0, 1)) |  | (ram, 0x37c2a0, 1) | inferred |
| 69 | 0x37c28c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x37c290 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 71 | 0x37c290 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | inferred |
| 72 | 0x37c298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 73 | 0x37c29c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x37c29c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4) | inferred |
| 75 | 0x37c29c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0xe5, 4) | inferred |
| 76 | 0x37c2a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x37c2b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x37c16c\n0x37c180"]
    BB1["Block 1\n0x37c284\n0x37c29c"]
    BB2["Block 2\n0x37c184\n0x37c198"]
    BB3["Block 3\n0x37c19c\n0x37c1a4"]
    BB4["Block 4\n0x37c1a8\n0x37c1b8"]
    BB5["Block 5\n0x37c1bc\n0x37c1c4"]
    BB6["Block 6\n0x37c1c8\n0x37c1d8"]
    BB7["Block 7\n0x37c1dc\n0x37c1e4"]
    BB8["Block 8\n0x37c1e8\n0x37c1f8"]
    BB9["Block 9\n0x37c1fc\n0x37c204"]
    BB10["Block 10\n0x37c208\n0x37c244"]
    BB11["Block 11\n0x37c248\n0x37c24c"]
    BB12["Block 12\n0x37c250\n0x37c280"]
    BB13["Block 13\n0x37c2a0\n0x37c2b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c16c | 0x37c180 | 0 | 2 |
| 1 | 0x37c284 | 0x37c29c | 1 | 1 |
| 2 | 0x37c184 | 0x37c198 | 1 | 2 |
| 3 | 0x37c19c | 0x37c1a4 | 1 | 1 |
| 4 | 0x37c1a8 | 0x37c1b8 | 2 | 2 |
| 5 | 0x37c1bc | 0x37c1c4 | 1 | 1 |
| 6 | 0x37c1c8 | 0x37c1d8 | 2 | 2 |
| 7 | 0x37c1dc | 0x37c1e4 | 1 | 1 |
| 8 | 0x37c1e8 | 0x37c1f8 | 2 | 2 |
| 9 | 0x37c1fc | 0x37c204 | 1 | 1 |
| 10 | 0x37c208 | 0x37c244 | 2 | 2 |
| 11 | 0x37c248 | 0x37c24c | 1 | 1 |
| 12 | 0x37c250 | 0x37c280 | 2 | 1 |
| 13 | 0x37c2a0 | 0x37c2b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x37c16c\n0x37c183"]
    BB1["Block 1\n0x37c184\n0x37c19b"]
    BB2["Block 2\n0x37c19c\n0x37c1a7"]
    BB3["Block 3\n0x37c1a8\n0x37c1bb"]
    BB4["Block 4\n0x37c1bc\n0x37c1c7"]
    BB5["Block 5\n0x37c1c8\n0x37c1db"]
    BB6["Block 6\n0x37c1dc\n0x37c1e7"]
    BB7["Block 7\n0x37c1e8\n0x37c1fb"]
    BB8["Block 8\n0x37c1fc\n0x37c207"]
    BB9["Block 9\n0x37c208\n0x37c247"]
    BB10["Block 10\n0x37c248\n0x37c24f"]
    BB11["Block 11\n0x37c250\n0x37c283"]
    BB12["Block 12\n0x37c284\n0x37c29f"]
    BB13["Block 13\n0x37c2a0\n0x37c2b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c16c | 0x37c183 | 6 |
| 1 | 0x37c184 | 0x37c19b | 6 |
| 2 | 0x37c19c | 0x37c1a7 | 3 |
| 3 | 0x37c1a8 | 0x37c1bb | 5 |
| 4 | 0x37c1bc | 0x37c1c7 | 3 |
| 5 | 0x37c1c8 | 0x37c1db | 5 |
| 6 | 0x37c1dc | 0x37c1e7 | 3 |
| 7 | 0x37c1e8 | 0x37c1fb | 5 |
| 8 | 0x37c1fc | 0x37c207 | 3 |
| 9 | 0x37c208 | 0x37c247 | 16 |
| 10 | 0x37c248 | 0x37c24f | 2 |
| 11 | 0x37c250 | 0x37c283 | 13 |
| 12 | 0x37c284 | 0x37c29f | 7 |
| 13 | 0x37c2a0 | 0x37c2b3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rsvp | RxRenderStateVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000bc, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxRenderStateVectorLoadDriverState["RxRenderStateVectorLoadDriverState"]
    RxRenderStateVectorCreate_caller["RxRenderStateVectorCreate"]
    RxRenderStateVectorCreate_caller --> RxRenderStateVectorLoadDriverState
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwRenderStateGet_callee
    _rwerror_callee["_rwerror"]
    RxRenderStateVectorLoadDriverState -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxRenderStateVectorLoadDriverState -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxRenderStateVectorCreate` | `—` | `0x37c07c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c190` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c1b0` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c1d0` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c1f0` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c210` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c21c` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c228` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c234` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c240` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c258` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c264` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c270` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x37c27c` | No | Yes | RwRenderStateGet |
| `_rwerror` | `—` | `0x32c620` | `0x37c290` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37c29c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8691c8` | — | — | INDIRECTION | No | Yes |
| `0x891160` | — | — | DATA | No | Yes |
| `0x37c0cc` | RxRenderStateVectorCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
