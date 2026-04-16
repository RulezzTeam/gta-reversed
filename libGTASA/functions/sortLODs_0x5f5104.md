# Function: `sortLODs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5104` |
| **Signature** | `int sortLODs(void * A, void * B)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x5f5104` .. `0x5f51ab` |

## Function Metadata

**Comment:**

Renderer.cpp:531
DWARF DIE: a81b03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5104
 * Signature: int sortLODs(void * A, void * B)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: emu_ArraysGetID @ 0x330720 | (global)
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: void * | void
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: long | long
 */

/* Renderer.cpp:531
   DWARF DIE: a81b03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int sortLODs(void *A,void *B)

{
  RpAtomic *pRVar1;
  u_native uVar2;
  ulong uVar3;
  uint uVar4;
  RwLLLink *pRVar5;
  long lVar6;
  
                    /* Unresolved local var: CEntity * aEnt@[???]
                       Unresolved local var: CEntity * bEnt@[???]
                       Unresolved local var: u_native id1@[???]
                       Unresolved local var: u_native id2@[???] */
  lVar6 = *(long *)B;
                    /* Begin: inline u_native GetBufferID(CEntity * ent) */
  pRVar1 = *(RpAtomic **)(*(long *)A + 0x20);
  if (pRVar1 == (RpAtomic *)0x0) {
LAB_005f5158:
    uVar2 = 0;
    pRVar1 = *(RpAtomic **)(lVar6 + 0x20);
    uVar3 = 0;
    if (pRVar1 == (RpAtomic *)0x0) goto LAB_005f5194;
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpGeometry * geom@[???] */
    if ((pRVar1->object).object.type != '\x01') {
      pRVar1 = GetFirstAtomic((RpClump *)pRVar1);
    }
    pRVar5 = (((RwLinkList *)&pRVar1->geometry)->link).next;
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwResEntry * entry@[???] */
    if ((pRVar5 == (RwLLLink *)0x0) || (pRVar5 = pRVar5[9].prev, pRVar5 == (RwLLLink *)0x0))
    goto LAB_005f5158;
    uVar2 = emu_ArraysGetID(*(u_native *)((long)&pRVar5[5].prev + 4));
                    /* Begin: inline u_native GetBufferID(CEntity * ent) */
    pRVar1 = *(RpAtomic **)(lVar6 + 0x20);
    if (pRVar1 == (RpAtomic *)0x0) {
      uVar3 = 0;
      goto LAB_005f5194;
    }
  }
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpGeometry * geom@[???] */
  if ((pRVar1->object).object.type != '\x01') {
    pRVar1 = GetFirstAtomic((RpClump *)pRVar1);
  }
  pRVar5 = (((RwLinkList *)&pRVar1->geometry)->link).next;
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwResEntry * entry@[???] */
  if ((pRVar5 == (RwLLLink *)0x0) || (pRVar5 = pRVar5[9].prev, pRVar5 == (RwLLLink *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = emu_ArraysGetID(*(u_native *)((long)&pRVar5[5].prev + 4));
  }
LAB_005f5194:
  uVar4 = (uint)(uVar2 < uVar3);
  if (uVar3 < uVar2) {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 1 | `0x5f5110` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x5f5114` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 3 | `0x5f5114` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x5f5118` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 5 | `0x5f5118` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5f5118` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 7 | `0x5f511c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x5f511c` | **CBRANCH** | `` | `(ram, 0x5f5158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5f5120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 10 | `0x5f5120` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f5120` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f5120` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f5124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 14 | `0x5f5128` | **CBRANCH** | `` | `(ram, 0x5f5130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5f512c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (unique, 0x10000110, 8)` | Direct function call |
| 16 | `0x5f512c` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x5f5130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 18 | `0x5f5130` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5f5130` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f5130` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f5130` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f5130` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 23 | `0x5f5134` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x5f5134` | **CBRANCH** | `` | `(ram, 0x5f5158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5f5138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5f5138` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5f5138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f513c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x5f513c` | **CBRANCH** | `` | `(ram, 0x5f5158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5f5140` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 31 | `0x5f5140` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5f5140` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f5140` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x5f5140` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 35 | `0x5f5140` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 36 | `0x5f5144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330720, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x5f514c` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 38 | `0x5f514c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5f514c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 40 | `0x5f5150` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x5f5150` | **CBRANCH** | `` | `(ram, 0x5f5164, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5f5154` | **BRANCH** | `` | `(ram, 0x5f5194, 1)` | Unconditional jump to target address |
| 43 | `0x5f5154` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x5f5158` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x5f515c` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 46 | `0x5f515c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5f515c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 48 | `0x5f5160` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x5f5160` | **CBRANCH** | `` | `(ram, 0x5f5194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f5160` | **COPY** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x5f5164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 52 | `0x5f5164` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5f5164` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5f5164` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f5164` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f5164` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f5168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 58 | `0x5f516c` | **CBRANCH** | `` | `(ram, 0x5f5174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5f5170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (unique, 0x10000140, 8)` | Direct function call |
| 60 | `0x5f5170` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x5f5174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 62 | `0x5f5174` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5f5174` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f5174` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f5174` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f5174` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 67 | `0x5f5178` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x5f5178` | **CBRANCH** | `` | `(ram, 0x5f5190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5f517c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5f517c` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5f517c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f5180` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x5f5180` | **CBRANCH** | `` | `(ram, 0x5f5190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5f5184` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 75 | `0x5f5184` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5f5184` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f5184` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x5f5184` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 79 | `0x5f5184` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 80 | `0x5f5188` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330720, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x5f518c` | **BRANCH** | `` | `(ram, 0x5f5194, 1)` | Unconditional jump to target address |
| 82 | `0x5f5190` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x5f5194` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000040, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5f5194` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5f5198` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 86 | `0x5f51a0` | **INT_LESS** | `(unique, 0x3900, 1)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | Unsigned integer less-than (<) |
| 87 | `0x5f51a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5f51a0` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 89 | `0x5f51a0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5f51a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x5f51a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 92 | `0x5f51a8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x10000038, 8) | ? | — | 244 | 326 | 82 |
| uVar3 | (unique, 0x10000040, 8) | ? | — | 244 | 327 | 83 |
| uVar3 | (register, 0x4000, 8) | ? | — | 67 | 244 | 177 |
| uVar3 | (register, 0x4000, 8) | ? | — | 121 | 244 | 123 |
| uVar3 | (register, 0x4000, 8) | ? | — | 123 | 244 | 121 |
| uVar4 | (unique, 0x3cc00, 4) | ? | — | 158 | 243 | 85 |
| uVar4 | (unique, 0x3cc00, 4) | ? | — | 83 | 158 | 75 |
| uVar4 | (register, 0x4040, 4) | ? | — | 158 | 261 | 103 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 247 | 329 | 82 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 24 | 353 | 329 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 42 | 247 | 205 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 246 | 332 | 86 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 245 | 359 | 114 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 57 | 245 | 188 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 126 | 245 | 119 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 109 | 246 | 137 |
| uVar2 | (register, 0x4000, 8) | ? | — | 54 | 276 | 222 |
| uVar2 | (register, 0x4098, 8) | ? | — | 67 | 276 | 209 |
| uVar2 | (register, 0x4098, 8) | ? | — | 275 | 276 | 1 |
| uVar2 | (register, 0x4098, 8) | ? | — | 124 | 276 | 152 |
| A | (register, 0x4000, 8) | ? | — | 350 | 350 | 0 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 44 | 339 | 295 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 48 | 341 | 293 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 111 | 345 | 234 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 115 | 347 | 232 |
| B | (register, 0x4008, 8) | ? | — | 351 | 351 | 0 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 22 | 125 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| A | void * | 1 |
| B | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 8) | 0x5f5194 | INT_LESS@0x5f5198, INT_LESS@0x5f51a0 |
| uVar4 | (unique, 0x3cc00, 4) | 0x5f51a0 | COPY@0x5f51a8 |
| pRVar1 | (register, 0x4000, 8) | 0x5f5130 | PTRSUB@0x5f5130 |
| pRVar1 | (register, 0x4000, 8) | 0x5f5174 | PTRSUB@0x5f5174 |
| pRVar1 | (register, 0x4000, 8) | 0x5f5164 | PTRSUB@0x5f5164, CAST@0x5f5170, MULTIEQUAL@0x5f5174 |
| uVar2 | (register, 0x4098, 8) | 0x5f5194 | INT_LESS@0x5f5198, INT_LESS@0x5f51a0 |
| uVar2 | (register, 0x4098, 8) | 0x5f5164 | MULTIEQUAL@0x5f5194, MULTIEQUAL@0x5f5194 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 69

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5104 | — |
| block_1 | BlockNode | B1 | 0x5f5120 | — |
| block_2 | BlockNode | B2 | 0x5f512c | — |
| block_3 | BlockNode | B3 | 0x5f5130 | — |
| block_4 | BlockNode | B4 | 0x5f5138 | — |
| block_5 | BlockNode | B5 | 0x5f5158 | — |
| block_6 | BlockNode | B6 | 0x5f5140 | — |
| block_7 | BlockNode | B7 | 0x5f5164 | — |
| block_8 | BlockNode | B8 | 0x5f5170 | — |
| block_9 | BlockNode | B9 | 0x5f5174 | — |
| block_10 | BlockNode | B10 | 0x5f517c | — |
| block_11 | BlockNode | B11 | 0x5f5190 | — |
| block_12 | BlockNode | B12 | 0x5f5184 | — |
| block_13 | BlockNode | B13 | 0x5f5154 | — |
| block_14 | BlockNode | B14 | 0x5f5194 | — |
| block_15 | BlockNode | B15 | 0x5f51a0 | — |
| block_16 | BlockNode | B16 | 0x5f51a0 | — |
| stmt_0 | StmtNode | load | 0x5f5110 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f5110 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f5114 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5114 | 3 |
| expr_7 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f5118 | 4 |
| expr_9 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5f5118 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f5118 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f511c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5f511c | 8 |
| expr_17 | ExprNode | None (ram, 0x5f5158, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5f5120 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f5120 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f5120 | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f5120 | 12 |
| expr_25 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f5124 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5f5128 | 14 |
| expr_29 | ExprNode | None (ram, 0x5f5130, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5f512c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (unique, 0x10000110, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f512c | 16 |
| expr_33 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5f5130 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f5130 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f5130 | 19 |
| expr_39 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f5130 | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f5130 | 21 |
| expr_43 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f5130 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f5134 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5f5134 | 24 |
| expr_49 | ExprNode | None (ram, 0x5f5158, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x5f5138 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f5138 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f5138 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f513c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5f513c | 29 |
| expr_59 | ExprNode | None (ram, 0x5f5158, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5f5140 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f5140 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f5140 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f5140 | 33 |
| expr_67 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f5140 | 34 |
| expr_69 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f5140 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000130, 8) | — | — |
| stmt_72 | StmtNode | call | 0x5f5144 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x330720, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f514c | 37 |
| expr_75 | ExprNode | (unique, 0x10000138, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5f514c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f514c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f5150 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x5f5150 | 41 |
| expr_83 | ExprNode | None (ram, 0x5f5164, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5f5154 | 42 |
| expr_85 | ExprNode | None (ram, 0x5f5194, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f5154 | 43 |
| expr_87 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f5158 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f515c | 45 |
| expr_91 | ExprNode | (unique, 0x10000120, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5f515c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f515c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f5160 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5f5160 | 49 |
| expr_99 | ExprNode | None (ram, 0x5f5194, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f5160 | 50 |
| expr_101 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5f5164 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f5164 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f5164 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f5164 | 54 |
| expr_109 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f5164 | 55 |
| expr_111 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f5164 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f5168 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x5f516c | 58 |
| expr_117 | ExprNode | None (ram, 0x5f5174, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5f5170 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (unique, 0x10000140, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f5170 | 60 |
| expr_121 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5f5174 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f5174 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f5174 | 63 |
| expr_127 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f5174 | 64 |
| expr_129 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f5174 | 65 |
| expr_131 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f5174 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f5178 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5f5178 | 68 |
| expr_137 | ExprNode | None (ram, 0x5f5190, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x5f517c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f517c | 70 |
| expr_141 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f517c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f5180 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5f5180 | 73 |
| expr_147 | ExprNode | None (ram, 0x5f5190, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x5f5184 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f5184 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f5184 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f5184 | 77 |
| expr_155 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f5184 | 78 |
| expr_157 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f5184 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000158, 8) | — | — |
| stmt_160 | StmtNode | call | 0x5f5188 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x330720, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5f518c | 81 |
| expr_163 | ExprNode | None (ram, 0x5f5194, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f5190 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f5194 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x10000040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_168 | StmtNode | assignment | 0x5f5194 | 84 |
| expr_169 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x5f5198 | 85 |
| expr_171 | ExprNode | (register, 0x105, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f51a0 | 86 |
| expr_173 | ExprNode | (unique, 0x3900, 1) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x5f51a0 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f51a0 | 88 |
| expr_177 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f51a0 | 89 |
| expr_179 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f51a0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (register, 0x105, 1) | — | — |
| stmt_182 | StmtNode | return | 0x5f51a8 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f51a8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 1 | 0x5f5110 | (unique, 0x100000f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5f5114 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 3 | 0x5f5114 | (unique, 0x10000100, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x5f5118 | (unique, 0x10000108, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 5 | 0x5f5118 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5f5118 | (unique, 0xc200, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8) | inferred |
| 7 | 0x5f511c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f511c | if ((unique, 0x31600, 1)) goto (ram, 0x5f5158, 1) |  | (ram, 0x5f5158, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5f5120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 10 | 0x5f5120 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f5120 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f5120 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f5124 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x5f5128 | if ((register, 0x108, 1)) goto (ram, 0x5f5130, 1) |  | (ram, 0x5f5130, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5f512c | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((unique, 0x10000110, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (unique, 0x10000110, 8) | inferred |
| 16 | 0x5f512c | (unique, 0x10000110, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x5f5130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 18 | 0x5f5130 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x5f5130 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x5f5130 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f5130 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f5130 | (unique, 0xc200, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8) | inferred |
| 23 | 0x5f5134 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f5134 | if ((unique, 0x31600, 1)) goto (ram, 0x5f5158, 1) |  | (ram, 0x5f5158, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x5f5138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5f5138 | (unique, 0x100000a0, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 27 | 0x5f5138 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5f513c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f513c | if ((unique, 0x31600, 1)) goto (ram, 0x5f5158, 1) |  | (ram, 0x5f5158, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5f5140 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 31 | 0x5f5140 | (unique, 0x100000b0, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 32 | 0x5f5140 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5f5140 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x4, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x4, 8) | exact |
| 34 | 0x5f5140 | (unique, 0x10000128, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000b8, 8) | inferred |
| 35 | 0x5f5140 | (unique, 0xcb00, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000130, 8) | inferred |
| 36 | 0x5f5144 | (register, 0x4000, 8) = (ram, 0x330720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330720, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x5f514c | (unique, 0x10000138, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x10000138, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 38 | 0x5f514c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5f514c | (unique, 0xc200, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8) | inferred |
| 40 | 0x5f5150 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5f5150 | if ((unique, 0x31400, 1)) goto (ram, 0x5f5164, 1) |  | (ram, 0x5f5164, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x5f5154 | branch((ram, 0x5f5194, 1)) |  | (ram, 0x5f5194, 1) | inferred |
| 43 | 0x5f5154 | (unique, 0x10000040, 8) = copy((const, 0x0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x5f5158 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x5f515c | (unique, 0x10000120, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x10000120, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 46 | 0x5f515c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5f515c | (unique, 0xc200, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8) | inferred |
| 48 | 0x5f5160 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f5160 | if ((unique, 0x31600, 1)) goto (ram, 0x5f5194, 1) |  | (ram, 0x5f5194, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x5f5160 | (unique, 0x10000038, 8) = copy((const, 0x0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x5f5164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 52 | 0x5f5164 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x5f5164 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 54 | 0x5f5164 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f5164 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f5164 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f5168 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 58 | 0x5f516c | if ((register, 0x108, 1)) goto (ram, 0x5f5174, 1) |  | (ram, 0x5f5174, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5f5170 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((unique, 0x10000140, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (unique, 0x10000140, 8) | inferred |
| 60 | 0x5f5170 | (unique, 0x10000140, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x5f5174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 62 | 0x5f5174 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x5f5174 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 64 | 0x5f5174 | (unique, 0x10000070, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5f5174 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5f5174 | (unique, 0xc200, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8) | inferred |
| 67 | 0x5f5178 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5f5178 | if ((unique, 0x31600, 1)) goto (ram, 0x5f5190, 1) |  | (ram, 0x5f5190, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x5f517c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5f517c | (unique, 0x100000d0, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 71 | 0x5f517c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5f5180 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5f5180 | if ((unique, 0x31600, 1)) goto (ram, 0x5f5190, 1) |  | (ram, 0x5f5190, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x5f5184 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 75 | 0x5f5184 | (unique, 0x100000e0, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 76 | 0x5f5184 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5f5184 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x4, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | exact |
| 78 | 0x5f5184 | (unique, 0x10000150, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000e8, 8) | inferred |
| 79 | 0x5f5184 | (unique, 0xcb00, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000158, 8) | inferred |
| 80 | 0x5f5188 | (register, 0x4000, 8) = (ram, 0x330720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330720, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x5f518c | branch((ram, 0x5f5194, 1)) |  | (ram, 0x5f5194, 1) | inferred |
| 82 | 0x5f5190 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x5f5194 | (register, 0x4000, 8) = phi((unique, 0x10000040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000038, 8)) | (register, 0x4000, 8) | (unique, 0x10000040, 8), (register, 0x4000, 8), (register, 0x4000, ... | inferred |
| 84 | 0x5f5194 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 85 | 0x5f5198 | (register, 0x105, 1) = int_less((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x5f51a0 | (unique, 0x3900, 1) = int_less((register, 0x4000, 8), (register, 0x4098, 8)) | (unique, 0x3900, 1) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 87 | 0x5f51a0 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 88 | 0x5f51a0 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 89 | 0x5f51a0 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 90 | 0x5f51a0 | (register, 0x4040, 4) = int_zext((register, 0x105, 1)) | (register, 0x4040, 4) | (register, 0x105, 1) | inferred |
| 91 | 0x5f51a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x5f51a8 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5104\n0x5f511c"]
    BB1["Block 1\n0x5f5120\n0x5f5128"]
    BB2["Block 2\n0x5f512c\n0x5f512c"]
    BB3["Block 3\n0x5f5130\n0x5f5134"]
    BB4["Block 4\n0x5f5138\n0x5f513c"]
    BB5["Block 5\n0x5f5158\n0x5f5160"]
    BB6["Block 6\n0x5f5140\n0x5f5150"]
    BB7["Block 7\n0x5f5164\n0x5f516c"]
    BB8["Block 8\n0x5f5170\n0x5f5170"]
    BB9["Block 9\n0x5f5174\n0x5f5178"]
    BB10["Block 10\n0x5f517c\n0x5f5180"]
    BB11["Block 11\n0x5f5190\n0x5f5190"]
    BB12["Block 12\n0x5f5184\n0x5f518c"]
    BB13["Block 13\n0x5f5154\n0x5f5154"]
    BB14["Block 14\n0x5f5194\n0x5f51a0"]
    BB15["Block 15\n0x5f51a0\n0x5f51a0"]
    BB16["Block 16\n0x5f51a0\n0x5f51a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5104 | 0x5f511c | 0 | 2 |
| 1 | 0x5f5120 | 0x5f5128 | 1 | 2 |
| 2 | 0x5f512c | 0x5f512c | 1 | 1 |
| 3 | 0x5f5130 | 0x5f5134 | 2 | 2 |
| 4 | 0x5f5138 | 0x5f513c | 1 | 2 |
| 5 | 0x5f5158 | 0x5f5160 | 3 | 2 |
| 6 | 0x5f5140 | 0x5f5150 | 1 | 2 |
| 7 | 0x5f5164 | 0x5f516c | 2 | 2 |
| 8 | 0x5f5170 | 0x5f5170 | 1 | 1 |
| 9 | 0x5f5174 | 0x5f5178 | 2 | 2 |
| 10 | 0x5f517c | 0x5f5180 | 1 | 2 |
| 11 | 0x5f5190 | 0x5f5190 | 2 | 1 |
| 12 | 0x5f5184 | 0x5f518c | 1 | 1 |
| 13 | 0x5f5154 | 0x5f5154 | 1 | 1 |
| 14 | 0x5f5194 | 0x5f51a0 | 4 | 2 |
| 15 | 0x5f51a0 | 0x5f51a0 | 1 | 1 |
| 16 | 0x5f51a0 | 0x5f51a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5104\n0x5f511f"]
    BB1["Block 1\n0x5f5120\n0x5f512b"]
    BB2["Block 2\n0x5f512c\n0x5f512f"]
    BB3["Block 3\n0x5f5130\n0x5f5137"]
    BB4["Block 4\n0x5f5138\n0x5f513f"]
    BB5["Block 5\n0x5f5140\n0x5f5153"]
    BB6["Block 6\n0x5f5154\n0x5f5157"]
    BB7["Block 7\n0x5f5158\n0x5f5163"]
    BB8["Block 8\n0x5f5164\n0x5f516f"]
    BB9["Block 9\n0x5f5170\n0x5f5173"]
    BB10["Block 10\n0x5f5174\n0x5f517b"]
    BB11["Block 11\n0x5f517c\n0x5f5183"]
    BB12["Block 12\n0x5f5184\n0x5f518f"]
    BB13["Block 13\n0x5f5190\n0x5f5193"]
    BB14["Block 14\n0x5f5194\n0x5f51ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5104 | 0x5f511f | 7 |
| 1 | 0x5f5120 | 0x5f512b | 3 |
| 2 | 0x5f512c | 0x5f512f | 1 |
| 3 | 0x5f5130 | 0x5f5137 | 2 |
| 4 | 0x5f5138 | 0x5f513f | 2 |
| 5 | 0x5f5140 | 0x5f5153 | 5 |
| 6 | 0x5f5154 | 0x5f5157 | 1 |
| 7 | 0x5f5158 | 0x5f5163 | 3 |
| 8 | 0x5f5164 | 0x5f516f | 3 |
| 9 | 0x5f5170 | 0x5f5173 | 1 |
| 10 | 0x5f5174 | 0x5f517b | 2 |
| 11 | 0x5f517c | 0x5f5183 | 2 |
| 12 | 0x5f5184 | 0x5f518f | 3 |
| 13 | 0x5f5190 | 0x5f5193 | 1 |
| 14 | 0x5f5194 | 0x5f51ab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 6 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | A | void * |
| parameter | B | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x330720, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x330720, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sortLODs["sortLODs"]
    GetFirstAtomic_callee["GetFirstAtomic"]
    sortLODs -->|"call"| GetFirstAtomic_callee
    emu_ArraysGetID_callee["emu_ArraysGetID"]
    sortLODs -->|"call"| emu_ArraysGetID_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    sortLODs -->|"call"| GetFirstAtomic_callee
    emu_ArraysGetID_callee["emu_ArraysGetID"]
    sortLODs -->|"call"| emu_ArraysGetID_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x5f512c` | No | Yes | GetFirstAtomic |
| `emu_ArraysGetID` | `—` | `0x330720` | `0x5f5144` | No | Yes | emu_ArraysGetID |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x5f5170` | No | Yes | GetFirstAtomic |
| `emu_ArraysGetID` | `—` | `0x330720` | `0x5f5188` | No | Yes | emu_ArraysGetID |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b980` | — | — | DATA | No | Yes |
| `0x879420` | — | — | INDIRECTION | No | Yes |
| `0x8d32d8` | — | — | DATA | No | Yes |
| `0x5f5648` | CRenderer::RenderEverythingBarRoads | CRenderer | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | sortLODs | — | WRITE | Yes | Yes |
