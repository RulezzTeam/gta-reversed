# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x338eb4` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x338eb4` .. `0x33902f` |

## Function Metadata

**Comment:**

fluff.cpp:86
DWARF DIE: 1225ea1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x338eb4
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:86
   DWARF DIE: 1225ea1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
                    /* Begin: inline void ~CEscalator(CEscalator * this) */
  CMatrix::~CMatrix(&CEscalators::aArray[0x1f].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x1e].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x1d].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x1c].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x1b].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x1a].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x19].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x18].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x17].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x16].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x15].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x14].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x13].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x12].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x11].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0x10].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0xf].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0xe].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0xd].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0xc].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0xb].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[10].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[9].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[8].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[7].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[6].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[5].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[4].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[3].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[2].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[1].StepMatrix);
  CMatrix::~CMatrix(&CEscalators::aArray[0].StepMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x338ed0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000318, 8)` | Direct function call |
| 1 | `0x338ed0` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x338ed0` | **PTRADD** | `(unique, 0x10000320, 8)` | `(unique, 0x10000310, 8), (const, 0x1f, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x338ed0` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000320, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x338edc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000308, 8)` | Direct function call |
| 5 | `0x338edc` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x338edc` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000300, 8), (const, 0x1e, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x338edc` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000330, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x338ee8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 9 | `0x338ee8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x338ee8` | **PTRADD** | `(unique, 0x10000340, 8)` | `(unique, 0x100002f0, 8), (const, 0x1d, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x338ee8` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000340, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x338ef4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100002e8, 8)` | Direct function call |
| 13 | `0x338ef4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x338ef4` | **PTRADD** | `(unique, 0x10000350, 8)` | `(unique, 0x100002e0, 8), (const, 0x1c, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x338ef4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000350, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x338f00` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100002d8, 8)` | Direct function call |
| 17 | `0x338f00` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x338f00` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x100002d0, 8), (const, 0x1b, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x338f00` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000360, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x338f0c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100002c8, 8)` | Direct function call |
| 21 | `0x338f0c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x338f0c` | **PTRADD** | `(unique, 0x10000370, 8)` | `(unique, 0x100002c0, 8), (const, 0x1a, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x338f0c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000370, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x338f18` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100002b8, 8)` | Direct function call |
| 25 | `0x338f18` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x338f18` | **PTRADD** | `(unique, 0x10000380, 8)` | `(unique, 0x100002b0, 8), (const, 0x19, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x338f18` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000380, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x338f24` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100002a8, 8)` | Direct function call |
| 29 | `0x338f24` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x338f24` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x100002a0, 8), (const, 0x18, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x338f24` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000390, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x338f30` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000298, 8)` | Direct function call |
| 33 | `0x338f30` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x338f30` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000290, 8), (const, 0x17, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x338f30` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100003a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x338f3c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000288, 8)` | Direct function call |
| 37 | `0x338f3c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x338f3c` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000280, 8), (const, 0x16, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x338f3c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100003b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x338f48` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000278, 8)` | Direct function call |
| 41 | `0x338f48` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x338f48` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000270, 8), (const, 0x15, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x338f48` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x100003c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x338f54` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000268, 8)` | Direct function call |
| 45 | `0x338f54` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x338f54` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000260, 8), (const, 0x14, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x338f54` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100003d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x338f60` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000258, 8)` | Direct function call |
| 49 | `0x338f60` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x338f60` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000250, 8), (const, 0x13, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x338f60` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100003e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x338f6c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000248, 8)` | Direct function call |
| 53 | `0x338f6c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x338f6c` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000240, 8), (const, 0x12, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x338f6c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100003f0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x338f78` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000238, 8)` | Direct function call |
| 57 | `0x338f78` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x338f78` | **PTRADD** | `(unique, 0x10000400, 8)` | `(unique, 0x10000230, 8), (const, 0x11, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x338f78` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x338f84` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000228, 8)` | Direct function call |
| 61 | `0x338f84` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x338f84` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000220, 8), (const, 0x10, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x338f84` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000410, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x338f90` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000218, 8)` | Direct function call |
| 65 | `0x338f90` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x338f90` | **PTRADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x338f90` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000420, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x338f9c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000208, 8)` | Direct function call |
| 69 | `0x338f9c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x338f9c` | **PTRADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000200, 8), (const, 0xe, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x338f9c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000430, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x338fa8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100001f8, 8)` | Direct function call |
| 73 | `0x338fa8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x338fa8` | **PTRADD** | `(unique, 0x10000440, 8)` | `(unique, 0x100001f0, 8), (const, 0xd, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x338fa8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000440, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x338fb4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100001e8, 8)` | Direct function call |
| 77 | `0x338fb4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x338fb4` | **PTRADD** | `(unique, 0x10000450, 8)` | `(unique, 0x100001e0, 8), (const, 0xc, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x338fb4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000450, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x338fc0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100001d8, 8)` | Direct function call |
| 81 | `0x338fc0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x338fc0` | **PTRADD** | `(unique, 0x10000460, 8)` | `(unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x338fc0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000460, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x338fcc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100001c8, 8)` | Direct function call |
| 85 | `0x338fcc` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x338fcc` | **PTRADD** | `(unique, 0x10000470, 8)` | `(unique, 0x100001c0, 8), (const, 0xa, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x338fcc` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000470, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x338fd8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100001b8, 8)` | Direct function call |
| 89 | `0x338fd8` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x338fd8` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x338fd8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000480, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x338fe4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100001a8, 8)` | Direct function call |
| 93 | `0x338fe4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x338fe4` | **PTRADD** | `(unique, 0x10000490, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x338fe4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000490, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x338fec` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000198, 8)` | Direct function call |
| 97 | `0x338fec` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x338fec` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x338fec` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100004a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x338ff4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000188, 8)` | Direct function call |
| 101 | `0x338ff4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x338ff4` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000180, 8), (const, 0x6, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x338ff4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100004b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x338ffc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000178, 8)` | Direct function call |
| 105 | `0x338ffc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x338ffc` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x338ffc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100004c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x339004` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000168, 8)` | Direct function call |
| 109 | `0x339004` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x339004` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x339004` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100004d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x33900c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000158, 8)` | Direct function call |
| 113 | `0x33900c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x33900c` | **PTRADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x33900c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100004e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x339014` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000148, 8)` | Direct function call |
| 117 | `0x339014` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x339014` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x339014` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100004f0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x33901c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000138, 8)` | Direct function call |
| 121 | `0x33901c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x33901c` | **PTRADD** | `(unique, 0x10000500, 8)` | `(unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x33901c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000500, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x33902c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000128, 8)` | Direct function call |
| 125 | `0x33902c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x33902c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x33902c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x338eb4 | — |
| stmt_0 | StmtNode | call | 0x338ed0 | 0 |
| expr_1 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000318, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x338ed0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000310, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x338ed0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000310, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x338ed0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000320, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x338edc | 4 |
| expr_9 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000308, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x338edc | 5 |
| expr_11 | ExprNode | (unique, 0x10000300, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x338edc | 6 |
| expr_13 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000300, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x338edc | 7 |
| expr_15 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000330, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | call | 0x338ee8 | 8 |
| expr_17 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x338ee8 | 9 |
| expr_19 | ExprNode | (unique, 0x100002f0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x338ee8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000340, 8) (unique, 0x100002f0, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x338ee8 | 11 |
| expr_23 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000340, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | call | 0x338ef4 | 12 |
| expr_25 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x338ef4 | 13 |
| expr_27 | ExprNode | (unique, 0x100002e0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x338ef4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100002e0, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x338ef4 | 15 |
| expr_31 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000350, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | call | 0x338f00 | 16 |
| expr_33 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100002d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x338f00 | 17 |
| expr_35 | ExprNode | (unique, 0x100002d0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x338f00 | 18 |
| expr_37 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100002d0, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x338f00 | 19 |
| expr_39 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000360, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | call | 0x338f0c | 20 |
| expr_41 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100002c8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x338f0c | 21 |
| expr_43 | ExprNode | (unique, 0x100002c0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x338f0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100002c0, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x338f0c | 23 |
| expr_47 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000370, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | call | 0x338f18 | 24 |
| expr_49 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x338f18 | 25 |
| expr_51 | ExprNode | (unique, 0x100002b0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x338f18 | 26 |
| expr_53 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100002b0, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x338f18 | 27 |
| expr_55 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000380, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | call | 0x338f24 | 28 |
| expr_57 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100002a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x338f24 | 29 |
| expr_59 | ExprNode | (unique, 0x100002a0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x338f24 | 30 |
| expr_61 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100002a0, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x338f24 | 31 |
| expr_63 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000390, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | call | 0x338f30 | 32 |
| expr_65 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000298, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x338f30 | 33 |
| expr_67 | ExprNode | (unique, 0x10000290, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x338f30 | 34 |
| expr_69 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000290, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x338f30 | 35 |
| expr_71 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100003a0, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | call | 0x338f3c | 36 |
| expr_73 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000288, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x338f3c | 37 |
| expr_75 | ExprNode | (unique, 0x10000280, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x338f3c | 38 |
| expr_77 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000280, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x338f3c | 39 |
| expr_79 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100003b0, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | call | 0x338f48 | 40 |
| expr_81 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000278, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x338f48 | 41 |
| expr_83 | ExprNode | (unique, 0x10000270, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x338f48 | 42 |
| expr_85 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000270, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x338f48 | 43 |
| expr_87 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100003c0, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | call | 0x338f54 | 44 |
| expr_89 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000268, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x338f54 | 45 |
| expr_91 | ExprNode | (unique, 0x10000260, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x338f54 | 46 |
| expr_93 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000260, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x338f54 | 47 |
| expr_95 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100003d0, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | call | 0x338f60 | 48 |
| expr_97 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000258, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x338f60 | 49 |
| expr_99 | ExprNode | (unique, 0x10000250, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x338f60 | 50 |
| expr_101 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000250, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x338f60 | 51 |
| expr_103 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100003e0, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | call | 0x338f6c | 52 |
| expr_105 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000248, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x338f6c | 53 |
| expr_107 | ExprNode | (unique, 0x10000240, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x338f6c | 54 |
| expr_109 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000240, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x338f6c | 55 |
| expr_111 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100003f0, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | call | 0x338f78 | 56 |
| expr_113 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000238, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x338f78 | 57 |
| expr_115 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x338f78 | 58 |
| expr_117 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000230, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x338f78 | 59 |
| expr_119 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000400, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | call | 0x338f84 | 60 |
| expr_121 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000228, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x338f84 | 61 |
| expr_123 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x338f84 | 62 |
| expr_125 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000220, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x338f84 | 63 |
| expr_127 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000410, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | call | 0x338f90 | 64 |
| expr_129 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000218, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x338f90 | 65 |
| expr_131 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x338f90 | 66 |
| expr_133 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_134 | StmtNode | assignment | 0x338f90 | 67 |
| expr_135 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000420, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | call | 0x338f9c | 68 |
| expr_137 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000208, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x338f9c | 69 |
| expr_139 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x338f9c | 70 |
| expr_141 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000200, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_142 | StmtNode | assignment | 0x338f9c | 71 |
| expr_143 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000430, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | call | 0x338fa8 | 72 |
| expr_145 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100001f8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x338fa8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x338fa8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000440, 8) (unique, 0x100001f0, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_150 | StmtNode | assignment | 0x338fa8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000440, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | call | 0x338fb4 | 76 |
| expr_153 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x338fb4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x338fb4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000450, 8) (unique, 0x100001e0, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_158 | StmtNode | assignment | 0x338fb4 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000450, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | call | 0x338fc0 | 80 |
| expr_161 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x338fc0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x338fc0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000460, 8) (unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_166 | StmtNode | assignment | 0x338fc0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000460, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | call | 0x338fcc | 84 |
| expr_169 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100001c8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x338fcc | 85 |
| expr_171 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x338fcc | 86 |
| expr_173 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100001c0, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_174 | StmtNode | assignment | 0x338fcc | 87 |
| expr_175 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000470, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | call | 0x338fd8 | 88 |
| expr_177 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x338fd8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x338fd8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x338fd8 | 91 |
| expr_183 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000480, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | call | 0x338fe4 | 92 |
| expr_185 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100001a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x338fe4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a0, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x338fe4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_190 | StmtNode | assignment | 0x338fe4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000490, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | call | 0x338fec | 96 |
| expr_193 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000198, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x338fec | 97 |
| expr_195 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x338fec | 98 |
| expr_197 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_198 | StmtNode | assignment | 0x338fec | 99 |
| expr_199 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100004a0, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | call | 0x338ff4 | 100 |
| expr_201 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000188, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x338ff4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x338ff4 | 102 |
| expr_205 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000180, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_206 | StmtNode | assignment | 0x338ff4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100004b0, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | call | 0x338ffc | 104 |
| expr_209 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000178, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x338ffc | 105 |
| expr_211 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x338ffc | 106 |
| expr_213 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_214 | StmtNode | assignment | 0x338ffc | 107 |
| expr_215 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100004c0, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | call | 0x339004 | 108 |
| expr_217 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000168, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x339004 | 109 |
| expr_219 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x339004 | 110 |
| expr_221 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_222 | StmtNode | assignment | 0x339004 | 111 |
| expr_223 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100004d0, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | call | 0x33900c | 112 |
| expr_225 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000158, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x33900c | 113 |
| expr_227 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x33900c | 114 |
| expr_229 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_230 | StmtNode | assignment | 0x33900c | 115 |
| expr_231 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100004e0, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | call | 0x339014 | 116 |
| expr_233 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000148, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x339014 | 117 |
| expr_235 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x339014 | 118 |
| expr_237 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_238 | StmtNode | assignment | 0x339014 | 119 |
| expr_239 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100004f0, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | call | 0x33901c | 120 |
| expr_241 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000138, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x33901c | 121 |
| expr_243 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x33901c | 122 |
| expr_245 | ExprNode | (unique, 0x10000500, 8) (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_246 | StmtNode | assignment | 0x33901c | 123 |
| expr_247 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000500, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | call | 0x33902c | 124 |
| expr_249 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000128, 8) | — | — |
| stmt_250 | StmtNode | return | 0x33902c | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x33902c | 126 |
| expr_253 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33902c | 127 |
| expr_255 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x338ed0 | (ram, 0x320820, 8)((unique, 0x10000318, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000318, 8) | inferred |
| 1 | 0x338ed0 | (unique, 0x10000310, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000310, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 2 | 0x338ed0 | (unique, 0x10000320, 8) = ptradd((unique, 0x10000310, 8), (const, 0x1f, 8), (const, 0x208, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000310, 8), (const, 0x1f, 8), (const, 0x208, 8) | inferred |
| 3 | 0x338ed0 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x30, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000320, 8), (const, 0x30, 8) | inferred |
| 4 | 0x338edc | (ram, 0x320820, 8)((unique, 0x10000308, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000308, 8) | inferred |
| 5 | 0x338edc | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 6 | 0x338edc | (unique, 0x10000330, 8) = ptradd((unique, 0x10000300, 8), (const, 0x1e, 8), (const, 0x208, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000300, 8), (const, 0x1e, 8), (const, 0x208, 8) | inferred |
| 7 | 0x338edc | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x30, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000330, 8), (const, 0x30, 8) | inferred |
| 8 | 0x338ee8 | (ram, 0x320820, 8)((unique, 0x100002f8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100002f8, 8) | inferred |
| 9 | 0x338ee8 | (unique, 0x100002f0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100002f0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 10 | 0x338ee8 | (unique, 0x10000340, 8) = ptradd((unique, 0x100002f0, 8), (const, 0x1d, 8), (const, 0x208, 8)) | (unique, 0x10000340, 8) | (unique, 0x100002f0, 8), (const, 0x1d, 8), (const, 0x208, 8) | inferred |
| 11 | 0x338ee8 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x30, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000340, 8), (const, 0x30, 8) | inferred |
| 12 | 0x338ef4 | (ram, 0x320820, 8)((unique, 0x100002e8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100002e8, 8) | inferred |
| 13 | 0x338ef4 | (unique, 0x100002e0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100002e0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 14 | 0x338ef4 | (unique, 0x10000350, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x1c, 8), (const, 0x208, 8)) | (unique, 0x10000350, 8) | (unique, 0x100002e0, 8), (const, 0x1c, 8), (const, 0x208, 8) | inferred |
| 15 | 0x338ef4 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x30, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000350, 8), (const, 0x30, 8) | inferred |
| 16 | 0x338f00 | (ram, 0x320820, 8)((unique, 0x100002d8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100002d8, 8) | inferred |
| 17 | 0x338f00 | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 18 | 0x338f00 | (unique, 0x10000360, 8) = ptradd((unique, 0x100002d0, 8), (const, 0x1b, 8), (const, 0x208, 8)) | (unique, 0x10000360, 8) | (unique, 0x100002d0, 8), (const, 0x1b, 8), (const, 0x208, 8) | inferred |
| 19 | 0x338f00 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x30, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000360, 8), (const, 0x30, 8) | inferred |
| 20 | 0x338f0c | (ram, 0x320820, 8)((unique, 0x100002c8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100002c8, 8) | inferred |
| 21 | 0x338f0c | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 22 | 0x338f0c | (unique, 0x10000370, 8) = ptradd((unique, 0x100002c0, 8), (const, 0x1a, 8), (const, 0x208, 8)) | (unique, 0x10000370, 8) | (unique, 0x100002c0, 8), (const, 0x1a, 8), (const, 0x208, 8) | inferred |
| 23 | 0x338f0c | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x30, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000370, 8), (const, 0x30, 8) | inferred |
| 24 | 0x338f18 | (ram, 0x320820, 8)((unique, 0x100002b8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100002b8, 8) | inferred |
| 25 | 0x338f18 | (unique, 0x100002b0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100002b0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 26 | 0x338f18 | (unique, 0x10000380, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x19, 8), (const, 0x208, 8)) | (unique, 0x10000380, 8) | (unique, 0x100002b0, 8), (const, 0x19, 8), (const, 0x208, 8) | inferred |
| 27 | 0x338f18 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x30, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000380, 8), (const, 0x30, 8) | inferred |
| 28 | 0x338f24 | (ram, 0x320820, 8)((unique, 0x100002a8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100002a8, 8) | inferred |
| 29 | 0x338f24 | (unique, 0x100002a0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100002a0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 30 | 0x338f24 | (unique, 0x10000390, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x18, 8), (const, 0x208, 8)) | (unique, 0x10000390, 8) | (unique, 0x100002a0, 8), (const, 0x18, 8), (const, 0x208, 8) | inferred |
| 31 | 0x338f24 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x30, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000390, 8), (const, 0x30, 8) | inferred |
| 32 | 0x338f30 | (ram, 0x320820, 8)((unique, 0x10000298, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000298, 8) | inferred |
| 33 | 0x338f30 | (unique, 0x10000290, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000290, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 34 | 0x338f30 | (unique, 0x100003a0, 8) = ptradd((unique, 0x10000290, 8), (const, 0x17, 8), (const, 0x208, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000290, 8), (const, 0x17, 8), (const, 0x208, 8) | inferred |
| 35 | 0x338f30 | (unique, 0x10000298, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x30, 8)) | (unique, 0x10000298, 8) | (unique, 0x100003a0, 8), (const, 0x30, 8) | inferred |
| 36 | 0x338f3c | (ram, 0x320820, 8)((unique, 0x10000288, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000288, 8) | inferred |
| 37 | 0x338f3c | (unique, 0x10000280, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000280, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 38 | 0x338f3c | (unique, 0x100003b0, 8) = ptradd((unique, 0x10000280, 8), (const, 0x16, 8), (const, 0x208, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000280, 8), (const, 0x16, 8), (const, 0x208, 8) | inferred |
| 39 | 0x338f3c | (unique, 0x10000288, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x30, 8)) | (unique, 0x10000288, 8) | (unique, 0x100003b0, 8), (const, 0x30, 8) | inferred |
| 40 | 0x338f48 | (ram, 0x320820, 8)((unique, 0x10000278, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000278, 8) | inferred |
| 41 | 0x338f48 | (unique, 0x10000270, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000270, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 42 | 0x338f48 | (unique, 0x100003c0, 8) = ptradd((unique, 0x10000270, 8), (const, 0x15, 8), (const, 0x208, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000270, 8), (const, 0x15, 8), (const, 0x208, 8) | inferred |
| 43 | 0x338f48 | (unique, 0x10000278, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x30, 8)) | (unique, 0x10000278, 8) | (unique, 0x100003c0, 8), (const, 0x30, 8) | inferred |
| 44 | 0x338f54 | (ram, 0x320820, 8)((unique, 0x10000268, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000268, 8) | inferred |
| 45 | 0x338f54 | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 46 | 0x338f54 | (unique, 0x100003d0, 8) = ptradd((unique, 0x10000260, 8), (const, 0x14, 8), (const, 0x208, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000260, 8), (const, 0x14, 8), (const, 0x208, 8) | inferred |
| 47 | 0x338f54 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x30, 8)) | (unique, 0x10000268, 8) | (unique, 0x100003d0, 8), (const, 0x30, 8) | inferred |
| 48 | 0x338f60 | (ram, 0x320820, 8)((unique, 0x10000258, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000258, 8) | inferred |
| 49 | 0x338f60 | (unique, 0x10000250, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000250, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 50 | 0x338f60 | (unique, 0x100003e0, 8) = ptradd((unique, 0x10000250, 8), (const, 0x13, 8), (const, 0x208, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000250, 8), (const, 0x13, 8), (const, 0x208, 8) | inferred |
| 51 | 0x338f60 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x30, 8)) | (unique, 0x10000258, 8) | (unique, 0x100003e0, 8), (const, 0x30, 8) | inferred |
| 52 | 0x338f6c | (ram, 0x320820, 8)((unique, 0x10000248, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000248, 8) | inferred |
| 53 | 0x338f6c | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 54 | 0x338f6c | (unique, 0x100003f0, 8) = ptradd((unique, 0x10000240, 8), (const, 0x12, 8), (const, 0x208, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000240, 8), (const, 0x12, 8), (const, 0x208, 8) | inferred |
| 55 | 0x338f6c | (unique, 0x10000248, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x30, 8)) | (unique, 0x10000248, 8) | (unique, 0x100003f0, 8), (const, 0x30, 8) | inferred |
| 56 | 0x338f78 | (ram, 0x320820, 8)((unique, 0x10000238, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000238, 8) | inferred |
| 57 | 0x338f78 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 58 | 0x338f78 | (unique, 0x10000400, 8) = ptradd((unique, 0x10000230, 8), (const, 0x11, 8), (const, 0x208, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000230, 8), (const, 0x11, 8), (const, 0x208, 8) | inferred |
| 59 | 0x338f78 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x30, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000400, 8), (const, 0x30, 8) | inferred |
| 60 | 0x338f84 | (ram, 0x320820, 8)((unique, 0x10000228, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000228, 8) | inferred |
| 61 | 0x338f84 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 62 | 0x338f84 | (unique, 0x10000410, 8) = ptradd((unique, 0x10000220, 8), (const, 0x10, 8), (const, 0x208, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000220, 8), (const, 0x10, 8), (const, 0x208, 8) | inferred |
| 63 | 0x338f84 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x30, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000410, 8), (const, 0x30, 8) | inferred |
| 64 | 0x338f90 | (ram, 0x320820, 8)((unique, 0x10000218, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000218, 8) | inferred |
| 65 | 0x338f90 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 66 | 0x338f90 | (unique, 0x10000420, 8) = ptradd((unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x208, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x208, 8) | inferred |
| 67 | 0x338f90 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x30, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000420, 8), (const, 0x30, 8) | inferred |
| 68 | 0x338f9c | (ram, 0x320820, 8)((unique, 0x10000208, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000208, 8) | inferred |
| 69 | 0x338f9c | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 70 | 0x338f9c | (unique, 0x10000430, 8) = ptradd((unique, 0x10000200, 8), (const, 0xe, 8), (const, 0x208, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000200, 8), (const, 0xe, 8), (const, 0x208, 8) | inferred |
| 71 | 0x338f9c | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x30, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000430, 8), (const, 0x30, 8) | inferred |
| 72 | 0x338fa8 | (ram, 0x320820, 8)((unique, 0x100001f8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100001f8, 8) | inferred |
| 73 | 0x338fa8 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 74 | 0x338fa8 | (unique, 0x10000440, 8) = ptradd((unique, 0x100001f0, 8), (const, 0xd, 8), (const, 0x208, 8)) | (unique, 0x10000440, 8) | (unique, 0x100001f0, 8), (const, 0xd, 8), (const, 0x208, 8) | inferred |
| 75 | 0x338fa8 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x30, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000440, 8), (const, 0x30, 8) | inferred |
| 76 | 0x338fb4 | (ram, 0x320820, 8)((unique, 0x100001e8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100001e8, 8) | inferred |
| 77 | 0x338fb4 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 78 | 0x338fb4 | (unique, 0x10000450, 8) = ptradd((unique, 0x100001e0, 8), (const, 0xc, 8), (const, 0x208, 8)) | (unique, 0x10000450, 8) | (unique, 0x100001e0, 8), (const, 0xc, 8), (const, 0x208, 8) | inferred |
| 79 | 0x338fb4 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x30, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000450, 8), (const, 0x30, 8) | inferred |
| 80 | 0x338fc0 | (ram, 0x320820, 8)((unique, 0x100001d8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100001d8, 8) | inferred |
| 81 | 0x338fc0 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 82 | 0x338fc0 | (unique, 0x10000460, 8) = ptradd((unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x208, 8)) | (unique, 0x10000460, 8) | (unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x208, 8) | inferred |
| 83 | 0x338fc0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x30, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000460, 8), (const, 0x30, 8) | inferred |
| 84 | 0x338fcc | (ram, 0x320820, 8)((unique, 0x100001c8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100001c8, 8) | inferred |
| 85 | 0x338fcc | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 86 | 0x338fcc | (unique, 0x10000470, 8) = ptradd((unique, 0x100001c0, 8), (const, 0xa, 8), (const, 0x208, 8)) | (unique, 0x10000470, 8) | (unique, 0x100001c0, 8), (const, 0xa, 8), (const, 0x208, 8) | inferred |
| 87 | 0x338fcc | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x30, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000470, 8), (const, 0x30, 8) | inferred |
| 88 | 0x338fd8 | (ram, 0x320820, 8)((unique, 0x100001b8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100001b8, 8) | inferred |
| 89 | 0x338fd8 | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 90 | 0x338fd8 | (unique, 0x10000480, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x208, 8)) | (unique, 0x10000480, 8) | (unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x208, 8) | inferred |
| 91 | 0x338fd8 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x30, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000480, 8), (const, 0x30, 8) | inferred |
| 92 | 0x338fe4 | (ram, 0x320820, 8)((unique, 0x100001a8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100001a8, 8) | inferred |
| 93 | 0x338fe4 | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 94 | 0x338fe4 | (unique, 0x10000490, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x208, 8)) | (unique, 0x10000490, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x208, 8) | inferred |
| 95 | 0x338fe4 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x30, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000490, 8), (const, 0x30, 8) | inferred |
| 96 | 0x338fec | (ram, 0x320820, 8)((unique, 0x10000198, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000198, 8) | inferred |
| 97 | 0x338fec | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 98 | 0x338fec | (unique, 0x100004a0, 8) = ptradd((unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x208, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x208, 8) | inferred |
| 99 | 0x338fec | (unique, 0x10000198, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x30, 8)) | (unique, 0x10000198, 8) | (unique, 0x100004a0, 8), (const, 0x30, 8) | inferred |
| 100 | 0x338ff4 | (ram, 0x320820, 8)((unique, 0x10000188, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000188, 8) | inferred |
| 101 | 0x338ff4 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 102 | 0x338ff4 | (unique, 0x100004b0, 8) = ptradd((unique, 0x10000180, 8), (const, 0x6, 8), (const, 0x208, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000180, 8), (const, 0x6, 8), (const, 0x208, 8) | inferred |
| 103 | 0x338ff4 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x30, 8)) | (unique, 0x10000188, 8) | (unique, 0x100004b0, 8), (const, 0x30, 8) | inferred |
| 104 | 0x338ffc | (ram, 0x320820, 8)((unique, 0x10000178, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000178, 8) | inferred |
| 105 | 0x338ffc | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 106 | 0x338ffc | (unique, 0x100004c0, 8) = ptradd((unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x208, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x208, 8) | inferred |
| 107 | 0x338ffc | (unique, 0x10000178, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x30, 8)) | (unique, 0x10000178, 8) | (unique, 0x100004c0, 8), (const, 0x30, 8) | inferred |
| 108 | 0x339004 | (ram, 0x320820, 8)((unique, 0x10000168, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000168, 8) | inferred |
| 109 | 0x339004 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 110 | 0x339004 | (unique, 0x100004d0, 8) = ptradd((unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x208, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x208, 8) | inferred |
| 111 | 0x339004 | (unique, 0x10000168, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x30, 8)) | (unique, 0x10000168, 8) | (unique, 0x100004d0, 8), (const, 0x30, 8) | inferred |
| 112 | 0x33900c | (ram, 0x320820, 8)((unique, 0x10000158, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000158, 8) | inferred |
| 113 | 0x33900c | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 114 | 0x33900c | (unique, 0x100004e0, 8) = ptradd((unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x208, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x208, 8) | inferred |
| 115 | 0x33900c | (unique, 0x10000158, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x30, 8)) | (unique, 0x10000158, 8) | (unique, 0x100004e0, 8), (const, 0x30, 8) | inferred |
| 116 | 0x339014 | (ram, 0x320820, 8)((unique, 0x10000148, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000148, 8) | inferred |
| 117 | 0x339014 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 118 | 0x339014 | (unique, 0x100004f0, 8) = ptradd((unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x208, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x208, 8) | inferred |
| 119 | 0x339014 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x30, 8)) | (unique, 0x10000148, 8) | (unique, 0x100004f0, 8), (const, 0x30, 8) | inferred |
| 120 | 0x33901c | (ram, 0x320820, 8)((unique, 0x10000138, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000138, 8) | inferred |
| 121 | 0x33901c | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 122 | 0x33901c | (unique, 0x10000500, 8) = ptradd((unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x208, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x208, 8) | inferred |
| 123 | 0x33901c | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x30, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000500, 8), (const, 0x30, 8) | inferred |
| 124 | 0x33902c | (ram, 0x320820, 8)((unique, 0x10000128, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000128, 8) | inferred |
| 125 | 0x33902c | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x33902c | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 127 | 0x33902c | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x30, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x338eb4\n0x33902c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x338eb4 | 0x33902c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x338eb4\n0x33902f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x338eb4 | 0x33902f | 95 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338ed0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338edc` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338ee8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338ef4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f00` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f0c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f18` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f24` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f30` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f3c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f48` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f54` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f60` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f6c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f78` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f84` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f90` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338f9c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338fa8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338fb4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338fc0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338fcc` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338fd8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338fe4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338fec` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338ff4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x338ffc` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339004` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x33900c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339014` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x33901c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x33902c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866c58` | — | — | INDIRECTION | No | Yes |
| `0x909870` | — | — | DATA | No | Yes |
| `0x339080` | _GLOBAL__sub_I_fluff.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
