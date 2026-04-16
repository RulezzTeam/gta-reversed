# Function: `ConstrainToDraggableRegion`

> **Qualified Name:** `CAdjustableHUD::ConstrainToDraggableRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44085c` |
| **Signature** | `void ConstrainToDraggableRegion(CAdjustableHUD * this, CVector2D * vecOrigin, float fSize)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x44085c` .. `0x44094b` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:1063
DWARF DIE: 27dd76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ConstrainToDraggableRegion(CAdjustableHUD * this, CVector2D * vecOrigin, float fSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44085c
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void ConstrainToDraggableRegion(CAdjustableHUD * this, CVector2D * vecOrigin, float fSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float[2] | float[2
 * TYPE: CVector2D * | CVector2D
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 */

/* AdjustableHUD.cpp:1063
   DWARF DIE: 27dd76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ConstrainToDraggableRegion(CAdjustableHUD * this, CVector2D *
   vecOrigin, float fSize) */

void __thiscall
CAdjustableHUD::ConstrainToDraggableRegion(CAdjustableHUD *this,CVector2D *vecOrigin,float fSize)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float local_48 [2];
  float local_38 [2];
  
                    /* Unresolved local var: float fBottom@[???] */
  fVar4 = vecOrigin->y;
                    /* Begin: inline float GetTopAreaHeight(void)
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
  fVar2 = (float)RsGlobal.screenWidth * 0.0;
  fVar3 = fVar2 + fSize;
  fVar1 = vecOrigin->x;
  if (vecOrigin->x <= fVar3) {
    fVar1 = fVar3;
  }
  fVar1 = (float)NEON_fminnm(fVar1,((float)RsGlobal.screenWidth - fVar2) - fSize);
  vecOrigin->x = fVar1;
  fVar1 = (float)RsGlobal.screenHeight;
  local_38[0] = 0.0;
  local_38[1] = 0.0;
  local_48[0] = 0.0;
  local_48[1] = 0.0;
  uVar5 = NEON_fminnm((fVar1 - fSize) + fVar1 * -0.067,(fVar1 - fVar1 * 0.0) - fSize);
  CTouchInterface::GetWidgetPosition
            (WIDGET_POSITION_PLAYER_INFO,local_38 + 1,local_38,local_48 + 1,local_48);
                    /* Begin: inline bool IsWideAspect(void) */
  OS_ScreenGetWidth();
  OS_ScreenGetHeight();
                    /* Begin: inline bool IsWideAspect(void) */
  OS_ScreenGetWidth();
  OS_ScreenGetHeight();
  fVar1 = (float)NEON_fminnm(fVar4,uVar5);
  vecOrigin->y = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x440880` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 1 | `0x440880` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x440880` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x440880` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x440898` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 5 | `0x44089c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 6 | `0x4408a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 7 | `0x4408a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 8 | `0x4408a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 9 | `0x4408a8` | **CBRANCH** | `` | `(ram, 0x4408ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4408a8` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 11 | `0x4408a8` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 12 | `0x4408ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 13 | `0x4408ac` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4408b0` | **CALLOTHER** | `(unique, 0x100000a6, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x4408b0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| 16 | `0x4408b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x4408b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4408b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4408b4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4408c0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4408c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4408c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4408c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 24 | `0x4408cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 25 | `0x4408d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 26 | `0x4408d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 27 | `0x4408d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbd89374c, 4)` | Floating-point multiplication |
| 28 | `0x4408d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x4408d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 30 | `0x4408dc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4408dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4408e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4408e4` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 34 | `0x4408e4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x4408e4` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4408e8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 37 | `0x4408e8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x4408e8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4408ec` | **CALLOTHER** | `(register, 0x5140, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x4408f0` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x70, 4), (unique, 0x23700, 8), (unique, ...` | Direct function call |
| 41 | `0x4408f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4408f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4408f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4408f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4408f4` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 46 | `0x4408f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4408f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4408f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4408f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4408f8` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 51 | `0x4408f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4408f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4408f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4408f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4408fc` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 56 | `0x4408fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4408fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4408fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4408fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x440900` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 61 | `0x440900` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x440900` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x440900` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x440900` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x44092c` | **CALLOTHER** | `(unique, 0x100000aa, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5140, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x44092c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| 67 | `0x440930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x440930` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x440930` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x440930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x440948` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x440948` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 73 | `0x440948` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x5140, 4) | ? | — | 166 | 231 | 65 |
| fVar4 | (register, 0x5120, 4) | ? | — | 37 | 231 | 194 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 529 | 606 | 77 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 529 | 530 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 530 | 531 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 531 | 532 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 532 | 533 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 533 | 533 | 0 |
| vecOrigin | (register, 0x4008, 8) | ? | — | 591 | 600 | 9 |
| fSize | (register, 0x5000, 4) | ? | — | 76 | 141 | 65 |
| fVar3 | (register, 0x5060, 4) | ? | — | 76 | 610 | 534 |
| fVar2 | (register, 0x5060, 4) | ? | — | 66 | 76 | 10 |
| fVar1 | (unique, 0x1000009e, 4) | ? | — | 415 | 609 | 194 |
| fVar1 | (unique, 0x100000a2, 4) | ? | — | 415 | 610 | 195 |
| fVar1 | (register, 0x5000, 4) | ? | — | 233 | 612 | 379 |
| fVar1 | (register, 0x5020, 4) | ? | — | 100 | 611 | 511 |
| fVar1 | (register, 0x5020, 4) | ? | — | 127 | 139 | 12 |
| fVar1 | (register, 0x5040, 4) | ? | — | 98 | 415 | 317 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 539 | 603 | 64 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 539 | 540 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 540 | 541 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 541 | 542 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 542 | 543 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 543 | 543 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecOrigin | CVector2D * | 1 |
| fSize | float | 1 |
| this | CAdjustableHUD * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5040, 4) | 0x4408ac | CALLOTHER@0x4408b0 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 55

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44085c | — |
| block_1 | BlockNode | B1 | 0x4408a8 | — |
| block_2 | BlockNode | B2 | 0x4408ac | — |
| stmt_0 | StmtNode | load | 0x440880 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_2 | StmtNode | load | 0x440880 | 1 |
| expr_3 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x440880 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x440880 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x440898 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x44089c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4408a0 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4408a4 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4408a8 | 8 |
| expr_17 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4408a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4408ac, 1), (unique, 0x177b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4408a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009e, 4) (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4408a8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a2, 4) (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4408ac | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4408ac | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (unique, 0x1000009e, 4), (unique, 0x100000a2, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4408b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a6, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4408b0 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (unique, 0x100000a6, 4) | — | — |
| stmt_32 | StmtNode | store | 0x4408b4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4408b4 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x64, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4408b4 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x64, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4408b4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4408c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000056, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4408c0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4408c4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4408c8 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4408cc | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4408d0 | 25 |
| expr_51 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4408d0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4408d4 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xbd89374c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4408d4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4408d8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4408dc | 30 |
| expr_61 | ExprNode | (unique, 0x1000006e, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4408dc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006e, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4408e0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4408e4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x4408e4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4408e4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4408e8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x4408e8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4408e8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4408ec | 39 |
| expr_79 | ExprNode | (register, 0x5140, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5... | — | — |
| stmt_80 | StmtNode | call | 0x4408f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x31a250, 8), (const, 0x70, 4), (unique, 0x23700, 8), (unique, 0x2... | — | — |
| stmt_82 | StmtNode | assignment | 0x4408f0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4408f0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4408f0 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4408f0 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa8, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4408f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x32f290, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4408f4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4408f4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4408f4 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xaa, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4408f4 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xaa, 4) | — | — |
| stmt_100 | StmtNode | call | 0x4408f8 | 50 |
| expr_101 | ExprNode | None (ram, 0x32bfe0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4408f8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xac, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4408f8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xac, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4408f8 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xac, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4408f8 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xac, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4408fc | 55 |
| expr_111 | ExprNode | None (ram, 0x32f290, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4408fc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xae, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4408fc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xae, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4408fc | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xae, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4408fc | 59 |
| expr_119 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xae, 4) | — | — |
| stmt_120 | StmtNode | call | 0x440900 | 60 |
| expr_121 | ExprNode | None (ram, 0x32bfe0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x440900 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x440900 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x440900 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x440900 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb0, 4) | — | — |
| stmt_130 | StmtNode | call | 0x44092c | 65 |
| expr_131 | ExprNode | (unique, 0x100000aa, 4) (const, 0xa9, 4), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x44092c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x100000aa, 4) | — | — |
| stmt_134 | StmtNode | store | 0x440930 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x440930 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x440930 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x440930 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | return | 0x440948 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x440948 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x440948 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x440880 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 1 | 0x440880 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x440880 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x440880 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x440898 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 5 | 0x44089c | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4408a0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x4408a4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x4408a8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x4408a8 | if ((unique, 0x177b00, 1)) goto (ram, 0x4408ac, 1) |  | (ram, 0x4408ac, 1), (unique, 0x177b00, 1) | inferred |
| 10 | 0x4408a8 | (unique, 0x1000009e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000009e, 4) | (register, 0x5040, 4) | inferred |
| 11 | 0x4408a8 | (unique, 0x100000a2, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000a2, 4) | (register, 0x5060, 4) | inferred |
| 12 | 0x4408ac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x4408ac | (register, 0x5040, 4) = phi((unique, 0x1000009e, 4), (unique, 0x100000a2, 4)) | (register, 0x5040, 4) | (unique, 0x1000009e, 4), (unique, 0x100000a2, 4) | inferred |
| 14 | 0x4408b0 | (unique, 0x100000a6, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x100000a6, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x4408b0 | (register, 0x5020, 4) = cast((unique, 0x100000a6, 4)) | (register, 0x5020, 4) | (unique, 0x100000a6, 4) | inferred |
| 16 | 0x4408b4 | *((unique, 0x1000004e, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x5020, 4) | exact |
| 17 | 0x4408b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x64, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x64, 4) | inferred |
| 18 | 0x4408b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x64, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x64, 4) | inferred |
| 19 | 0x4408b4 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4408c0 | (unique, 0x10000056, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x10000056, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 21 | 0x4408c0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4408c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x4408c8 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 24 | 0x4408cc | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x4408d0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 26 | 0x4408d0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 27 | 0x4408d4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbd89374c, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbd89374c, 4) | inferred |
| 28 | 0x4408d4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x4408d8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x4408dc | (unique, 0x1000006e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x1000006e, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 31 | 0x4408dc | (unique, 0x23700, 8) = ptradd((unique, 0x1000006e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4408e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 33 | 0x4408e4 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 34 | 0x4408e4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x4408e4 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4408e8 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 37 | 0x4408e8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x4408e8 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x4408ec | (register, 0x5140, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x4408f0 | (ram, 0x31a250, 8)((const, 0x70, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (const, 0x70, 4), (unique, 0x23700, 8), (unique... | inferred |
| 41 | 0x4408f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | inferred |
| 42 | 0x4408f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4) | inferred |
| 43 | 0x4408f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa8, 4) | inferred |
| 44 | 0x4408f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa8, 4) | inferred |
| 45 | 0x4408f4 | (ram, 0x32f290, 8)() |  | (ram, 0x32f290, 8) | inferred |
| 46 | 0x4408f4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | inferred |
| 47 | 0x4408f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4) | inferred |
| 48 | 0x4408f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xaa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xaa, 4) | inferred |
| 49 | 0x4408f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xaa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xaa, 4) | inferred |
| 50 | 0x4408f8 | (ram, 0x32bfe0, 8)() |  | (ram, 0x32bfe0, 8) | inferred |
| 51 | 0x4408f8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xac, 4) | inferred |
| 52 | 0x4408f8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xac, 4) | inferred |
| 53 | 0x4408f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xac, 4) | inferred |
| 54 | 0x4408f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xac, 4) | inferred |
| 55 | 0x4408fc | (ram, 0x32f290, 8)() |  | (ram, 0x32f290, 8) | inferred |
| 56 | 0x4408fc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xae, 4) | inferred |
| 57 | 0x4408fc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xae, 4) | inferred |
| 58 | 0x4408fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xae, 4) | inferred |
| 59 | 0x4408fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xae, 4) | inferred |
| 60 | 0x440900 | (ram, 0x32bfe0, 8)() |  | (ram, 0x32bfe0, 8) | inferred |
| 61 | 0x440900 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4) | inferred |
| 62 | 0x440900 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4) | inferred |
| 63 | 0x440900 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb0, 4) | inferred |
| 64 | 0x440900 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb0, 4) | inferred |
| 65 | 0x44092c | (unique, 0x100000aa, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5140, 4)) | (unique, 0x100000aa, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 66 | 0x44092c | (register, 0x5000, 4) = cast((unique, 0x100000aa, 4)) | (register, 0x5000, 4) | (unique, 0x100000aa, 4) | inferred |
| 67 | 0x440930 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 68 | 0x440930 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe9, 4) | inferred |
| 69 | 0x440930 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe9, 4) | inferred |
| 70 | 0x440930 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 71 | 0x440948 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x440948 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 73 | 0x440948 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x44085c\n0x4408a8"]
    BB1["Block 1\n0x4408a8\n0x4408a8"]
    BB2["Block 2\n0x4408ac\n0x440948"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44085c | 0x4408a8 | 0 | 2 |
| 1 | 0x4408a8 | 0x4408a8 | 1 | 1 |
| 2 | 0x4408ac | 0x440948 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44085c\n0x44094b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x44085c | 0x44094b | 60 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecOrigin | CVector2D * |
| parameter | fSize | float |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31a250, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConstrainToDraggableRegion["ConstrainToDraggableRegion"]
    None_callee[""]
    ConstrainToDraggableRegion -->|"call"| None_callee
    None_callee[""]
    ConstrainToDraggableRegion -->|"call"| None_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    ConstrainToDraggableRegion -->|"call"| GetWidgetPosition_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    ConstrainToDraggableRegion -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    ConstrainToDraggableRegion -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    ConstrainToDraggableRegion -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    ConstrainToDraggableRegion -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    ConstrainToDraggableRegion -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4408b0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4408ec` | No | No |  |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x4408f0` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4408f4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4408f8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4408fc` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440900` | No | Yes | OS_ScreenGetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x44092c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e258` | — | — | INDIRECTION | No | Yes |
| `0x8a5bc8` | — | — | DATA | No | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

