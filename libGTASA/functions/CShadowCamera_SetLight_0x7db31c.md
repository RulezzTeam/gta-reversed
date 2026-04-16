# Function: `SetLight`

> **Qualified Name:** `CShadowCamera::SetLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db31c` |
| **Signature** | `RwCamera * SetLight(CShadowCamera * this, RpLight * light)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7db31c` .. `0x7db387` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:183
DWARF DIE: 126690f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwCamera * SetLight(CShadowCamera * this, RpLight * light)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db31c
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwCamera * SetLight(CShadowCamera * this, RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpLight * | RpLight
 */

/* RealTimeShadow.cpp:183
   DWARF DIE: 126690f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwCamera * SetLight(CShadowCamera * this, RpLight * light) */

RwCamera * __thiscall CShadowCamera::SetLight(CShadowCamera *this,RpLight *light)

{
  RwMatrix *matrix;
  undefined8 uVar1;
  void *pvVar2;
  RwFrame *frame;
  
                    /* Unresolved local var: RwFrame * lightFrame@[???]
                       Unresolved local var: RwFrame * camFrame@[???]
                       Unresolved local var: RwMatrix * camMatrix@[???]
                       Unresolved local var: RwMatrix * lightMatrix@[???] */
  pvVar2 = (light->object).object.parent;
  frame = (this->m_pShadowCamera->object).object.parent;
  (frame->modelling).right.z = *(RwReal *)((long)pvVar2 + 0x28);
  uVar1 = *(undefined8 *)((long)pvVar2 + 0x20);
  matrix = &frame->modelling;
  (matrix->right).x = (RwReal)(int)uVar1;
  (matrix->right).y = (RwReal)(int)((ulong)uVar1 >> 0x20);
  (frame->modelling).up.z = *(RwReal *)((long)pvVar2 + 0x38);
  uVar1 = *(undefined8 *)((long)pvVar2 + 0x30);
  (frame->modelling).up.x = (RwReal)(int)uVar1;
  (frame->modelling).up.y = (RwReal)(int)((ulong)uVar1 >> 0x20);
  (frame->modelling).at.z = *(RwReal *)((long)pvVar2 + 0x48);
  uVar1 = *(undefined8 *)((long)pvVar2 + 0x40);
  (frame->modelling).at.x = (RwReal)(int)uVar1;
  (frame->modelling).at.y = (RwReal)(int)((ulong)uVar1 >> 0x20);
  RwMatrixUpdate(matrix);
  RwFrameUpdateObjects(frame);
  return this->m_pShadowCamera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db32c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 1 | `0x7db32c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db330` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7db330` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7db330` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7db330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7db334` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7db334` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7db334` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7db334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7db338` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x28, 8)` | Integer addition |
| 11 | `0x7db338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7db338` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x7db338` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 14 | `0x7db340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x7db340` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7db340` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7db340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7db344` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x20, 8)` | Integer addition |
| 19 | `0x7db344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7db344` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 21 | `0x7db344` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 22 | `0x7db348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x100001ea, 4)` | Store value to memory address |
| 23 | `0x7db348` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7db348` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7db348` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x1000014a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7db348` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7db348` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7db348` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7db348` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7db348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x100001ee, 4)` | Store value to memory address |
| 31 | `0x7db348` | **INT_RIGHT** | `(unique, 0x1000014a, 8)` | `(unique, 0x100001e2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x7db348` | **CAST** | `(unique, 0x100001e2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x7db348` | **CAST** | `(unique, 0x100001ea, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 34 | `0x7db348` | **CAST** | `(unique, 0x100001ee, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 35 | `0x7db34c` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x38, 8)` | Integer addition |
| 36 | `0x7db34c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x7db34c` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 38 | `0x7db34c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 39 | `0x7db350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x7db350` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7db350` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000004a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7db350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7db354` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x30, 8)` | Integer addition |
| 44 | `0x7db354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x7db354` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 46 | `0x7db354` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 47 | `0x7db358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x1000021a, 4)` | Store value to memory address |
| 48 | `0x7db358` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7db358` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000182, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7db358` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7db358` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7db358` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7db358` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7db358` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7db358` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7db358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x1000021e, 4)` | Store value to memory address |
| 57 | `0x7db358` | **INT_RIGHT** | `(unique, 0x10000182, 8)` | `(unique, 0x10000212, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7db358` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x7db358` | **CAST** | `(unique, 0x1000021a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 60 | `0x7db358` | **CAST** | `(unique, 0x1000021e, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 61 | `0x7db35c` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x48, 8)` | Integer addition |
| 62 | `0x7db35c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7db35c` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 64 | `0x7db35c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 65 | `0x7db360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 66 | `0x7db360` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7db360` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000006a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7db360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7db364` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x40, 8)` | Integer addition |
| 70 | `0x7db364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x7db364` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 72 | `0x7db364` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 73 | `0x7db368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000024a, 4)` | Store value to memory address |
| 74 | `0x7db368` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7db368` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100001ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x7db368` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7db368` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7db368` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7db368` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7db368` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7db368` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7db368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x1000024e, 4)` | Store value to memory address |
| 83 | `0x7db368` | **INT_RIGHT** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000242, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x7db368` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 85 | `0x7db368` | **CAST** | `(unique, 0x1000024a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 86 | `0x7db368` | **CAST** | `(unique, 0x1000024e, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 87 | `0x7db36c` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x7db374` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 89 | `0x7db378` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 90 | `0x7db378` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7db384` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 56 | 150 | 94 |
| pvVar2 | (register, 0x4048, 8) | ? | — | 23 | 190 | 167 |
| uVar1 | (register, 0x4040, 8) | ? | — | 33 | 178 | 145 |
| uVar1 | (register, 0x4040, 8) | ? | — | 43 | 185 | 142 |
| uVar1 | (register, 0x4040, 8) | ? | — | 52 | 192 | 140 |
| this | (register, 0x4000, 8) | ? | — | 111 | 126 | 15 |
| frame | (register, 0x40a0, 8) | ? | — | 25 | 169 | 144 |
| light | (register, 0x4008, 8) | ? | — | 112 | 112 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadowCamera * | 1 |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 33

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db31c | — |
| stmt_0 | StmtNode | load | 0x7db32c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db32c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7db330 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db330 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7db330 | 4 |
| expr_9 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db330 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7db334 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db334 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7db334 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db334 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db338 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7db338 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7db338 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7db338 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7db340 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7db340 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7db340 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7db340 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7db344 | 18 |
| expr_37 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7db344 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7db344 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7db344 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7db348 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x100001ea, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7db348 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7db348 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7db348 | 25 |
| expr_51 | ExprNode | (register, 0x4044, 4) (unique, 0x1000014a, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7db348 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7db348 | 27 |
| expr_55 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7db348 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7db348 | 29 |
| expr_59 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7db348 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x100001ee, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7db348 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100001e2, 8), (const, 0x20, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7db348 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7db348 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ea, 4) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7db348 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ee, 4) (register, 0x4044, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7db34c | 35 |
| expr_71 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7db34c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7db34c | 37 |
| expr_75 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7db34c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7db350 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7db350 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7db350 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000004a, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7db350 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7db354 | 43 |
| expr_87 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7db354 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7db354 | 45 |
| expr_91 | ExprNode | (unique, 0x10000202, 8) (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7db354 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_94 | StmtNode | store | 0x7db358 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x1000021a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7db358 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7db358 | 49 |
| expr_99 | ExprNode | (register, 0x4044, 4) (unique, 0x10000182, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7db358 | 50 |
| expr_101 | ExprNode | (unique, 0x10000152, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7db358 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7db358 | 52 |
| expr_105 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7db358 | 53 |
| expr_107 | ExprNode | (unique, 0x1000016a, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7db358 | 54 |
| expr_109 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7db358 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7db358 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x1000021e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7db358 | 57 |
| expr_115 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000212, 8), (const, 0x20, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7db358 | 58 |
| expr_117 | ExprNode | (unique, 0x10000212, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7db358 | 59 |
| expr_119 | ExprNode | (unique, 0x1000021a, 4) (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7db358 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021e, 4) (register, 0x4044, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7db35c | 61 |
| expr_123 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x48, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7db35c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7db35c | 63 |
| expr_127 | ExprNode | (unique, 0x10000222, 8) (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7db35c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_130 | StmtNode | store | 0x7db360 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7db360 | 66 |
| expr_133 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7db360 | 67 |
| expr_135 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000006a, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7db360 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7db364 | 69 |
| expr_139 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7db364 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7db364 | 71 |
| expr_143 | ExprNode | (unique, 0x10000232, 8) (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7db364 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7db368 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000024a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7db368 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7db368 | 75 |
| expr_151 | ExprNode | (register, 0x4044, 4) (unique, 0x100001ba, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7db368 | 76 |
| expr_153 | ExprNode | (unique, 0x1000018a, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7db368 | 77 |
| expr_155 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7db368 | 78 |
| expr_157 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7db368 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a2, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7db368 | 80 |
| expr_161 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7db368 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7db368 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x1000024e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7db368 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000242, 8), (const, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7db368 | 84 |
| expr_169 | ExprNode | (unique, 0x10000242, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7db368 | 85 |
| expr_171 | ExprNode | (unique, 0x1000024a, 4) (register, 0x4040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7db368 | 86 |
| expr_173 | ExprNode | (unique, 0x1000024e, 4) (register, 0x4044, 4) | — | — |
| stmt_174 | StmtNode | call | 0x7db36c | 87 |
| expr_175 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | call | 0x7db374 | 88 |
| expr_177 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7db378 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7db378 | 90 |
| expr_181 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x7db384 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db32c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 1 | 0x7db32c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7db330 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7db330 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7db330 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7db330 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7db334 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7db334 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7db334 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7db334 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7db338 | (unique, 0x100001ca, 8) = (unique, 0x100001c2, 8) + (const, 0x28, 8) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x28, 8) | exact |
| 11 | 0x7db338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7db338 | (unique, 0x100001c2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001c2, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x7db338 | (unique, 0xc000, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8) | inferred |
| 14 | 0x7db340 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x7db340 | (unique, 0x1000002a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000002a, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 16 | 0x7db340 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7db340 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7db344 | (unique, 0x100001da, 8) = (unique, 0x100001d2, 8) + (const, 0x20, 8) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x20, 8) | exact |
| 19 | 0x7db344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7db344 | (unique, 0x100001d2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001d2, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x7db344 | (unique, 0xc200, 8) = cast((unique, 0x100001da, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8) | inferred |
| 22 | 0x7db348 | *((unique, 0x10000132, 8)) = (unique, 0x100001ea, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x100001ea, 4) | exact |
| 23 | 0x7db348 | (register, 0x4000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 24 | 0x7db348 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7db348 | (register, 0x4044, 4) = subpiece((unique, 0x1000014a, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x1000014a, 8), (const, 0x0, 4) | inferred |
| 26 | 0x7db348 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7db348 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7db348 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7db348 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x4, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7db348 | *((unique, 0x10000142, 8)) = (unique, 0x100001ee, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x100001ee, 4) | exact |
| 31 | 0x7db348 | (unique, 0x1000014a, 8) = int_right((unique, 0x100001e2, 8), (const, 0x20, 4)) | (unique, 0x1000014a, 8) | (unique, 0x100001e2, 8), (const, 0x20, 4) | inferred |
| 32 | 0x7db348 | (unique, 0x100001e2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001e2, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x7db348 | (unique, 0x100001ea, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001ea, 4) | (register, 0x4040, 4) | inferred |
| 34 | 0x7db348 | (unique, 0x100001ee, 4) = cast((register, 0x4044, 4)) | (unique, 0x100001ee, 4) | (register, 0x4044, 4) | inferred |
| 35 | 0x7db34c | (unique, 0x100001fa, 8) = (unique, 0x100001f2, 8) + (const, 0x38, 8) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x38, 8) | exact |
| 36 | 0x7db34c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x7db34c | (unique, 0x100001f2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001f2, 8) | (register, 0x4048, 8) | inferred |
| 38 | 0x7db34c | (unique, 0xc000, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8) | inferred |
| 39 | 0x7db350 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x7db350 | (unique, 0x1000004a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000004a, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 41 | 0x7db350 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000004a, 8), (const, 0x10, 8) | inferred |
| 42 | 0x7db350 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7db354 | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (const, 0x30, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x30, 8) | exact |
| 44 | 0x7db354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x7db354 | (unique, 0x10000202, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000202, 8) | (register, 0x4048, 8) | inferred |
| 46 | 0x7db354 | (unique, 0xc200, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8) | inferred |
| 47 | 0x7db358 | *((unique, 0x10000162, 8)) = (unique, 0x1000021a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x1000021a, 4) | exact |
| 48 | 0x7db358 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 49 | 0x7db358 | (register, 0x4044, 4) = subpiece((unique, 0x10000182, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000182, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7db358 | (unique, 0x10000152, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000152, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 51 | 0x7db358 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x10, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x10, 8) | inferred |
| 52 | 0x7db358 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7db358 | (unique, 0x1000016a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000016a, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 54 | 0x7db358 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x10, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x10, 8) | inferred |
| 55 | 0x7db358 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x4, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | inferred |
| 56 | 0x7db358 | *((unique, 0x1000017a, 8)) = (unique, 0x1000021e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x1000021e, 4) | exact |
| 57 | 0x7db358 | (unique, 0x10000182, 8) = int_right((unique, 0x10000212, 8), (const, 0x20, 4)) | (unique, 0x10000182, 8) | (unique, 0x10000212, 8), (const, 0x20, 4) | inferred |
| 58 | 0x7db358 | (unique, 0x10000212, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000212, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x7db358 | (unique, 0x1000021a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000021a, 4) | (register, 0x4040, 4) | inferred |
| 60 | 0x7db358 | (unique, 0x1000021e, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000021e, 4) | (register, 0x4044, 4) | inferred |
| 61 | 0x7db35c | (unique, 0x1000022a, 8) = (unique, 0x10000222, 8) + (const, 0x48, 8) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x48, 8) | exact |
| 62 | 0x7db35c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7db35c | (unique, 0x10000222, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000222, 8) | (register, 0x4048, 8) | inferred |
| 64 | 0x7db35c | (unique, 0xc000, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8) | inferred |
| 65 | 0x7db360 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 66 | 0x7db360 | (unique, 0x1000006a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000006a, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 67 | 0x7db360 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x20, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000006a, 8), (const, 0x20, 8) | inferred |
| 68 | 0x7db360 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7db364 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (const, 0x40, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x40, 8) | exact |
| 70 | 0x7db364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x7db364 | (unique, 0x10000232, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000232, 8) | (register, 0x4048, 8) | inferred |
| 72 | 0x7db364 | (unique, 0xc200, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8) | inferred |
| 73 | 0x7db368 | *((unique, 0x1000019a, 8)) = (unique, 0x1000024a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000024a, 4) | exact |
| 74 | 0x7db368 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7db368 | (register, 0x4044, 4) = subpiece((unique, 0x100001ba, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100001ba, 8), (const, 0x0, 4) | inferred |
| 76 | 0x7db368 | (unique, 0x1000018a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000018a, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 77 | 0x7db368 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x20, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x20, 8) | inferred |
| 78 | 0x7db368 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7db368 | (unique, 0x100001a2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100001a2, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 80 | 0x7db368 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x20, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x20, 8) | inferred |
| 81 | 0x7db368 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 82 | 0x7db368 | *((unique, 0x100001b2, 8)) = (unique, 0x1000024e, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x1000024e, 4) | exact |
| 83 | 0x7db368 | (unique, 0x100001ba, 8) = int_right((unique, 0x10000242, 8), (const, 0x20, 4)) | (unique, 0x100001ba, 8) | (unique, 0x10000242, 8), (const, 0x20, 4) | inferred |
| 84 | 0x7db368 | (unique, 0x10000242, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000242, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x7db368 | (unique, 0x1000024a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000024a, 4) | (register, 0x4040, 4) | inferred |
| 86 | 0x7db368 | (unique, 0x1000024e, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000024e, 4) | (register, 0x4044, 4) | inferred |
| 87 | 0x7db36c | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x7db374 | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 89 | 0x7db378 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 90 | 0x7db378 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7db384 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db31c\n0x7db384"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db31c | 0x7db384 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db31c\n0x7db387"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db31c | 0x7db387 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadowCamera * |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetLight["SetLight"]
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    SetLight -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    SetLight -->|"call"| RwFrameUpdateObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7db36c` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7db374` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886880` | — | — | INDIRECTION | No | Yes |
| `0x90b2f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShadowCamera::SetLight | CShadowCamera | WRITE | Yes | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

