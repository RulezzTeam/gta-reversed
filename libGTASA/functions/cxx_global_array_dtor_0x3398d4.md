# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3398d4` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x3398d4` .. `0x339a13` |

## Function Metadata

**Comment:**

specialfx.cpp:105
DWARF DIE: 128e3c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3398d4
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: void * | void
 */

/* specialfx.cpp:105
   DWARF DIE: 128e3c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
                    /* Begin: inline void ~C3dMarker(C3dMarker * this) */
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x1f].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x1e].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x1d].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x1c].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x1b].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x1a].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x19].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x18].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x17].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x16].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x15].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x14].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x13].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x12].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x11].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0x10].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0xf].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0xe].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0xd].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0xc].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0xb].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[10].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[9].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[8].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[7].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[6].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[5].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[4].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[3].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[2].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[1].m_mat);
  CMatrix::~CMatrix(&C3dMarkers::m_aMarkerArray[0].m_mat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3398f0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000410, 8)` | Direct function call |
| 1 | `0x3398f0` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3398f0` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x1f, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3398f0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x3398fc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000418, 8)` | Direct function call |
| 5 | `0x3398fc` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3398fc` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x1e, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3398fc` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x339908` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000420, 8)` | Direct function call |
| 9 | `0x339908` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x339908` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x1d, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x339908` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x339914` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000428, 8)` | Direct function call |
| 13 | `0x339914` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x339914` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x1c, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x339914` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x339920` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000430, 8)` | Direct function call |
| 17 | `0x339920` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x339920` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x1b, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x339920` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x33992c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000438, 8)` | Direct function call |
| 21 | `0x33992c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x33992c` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x1a, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x33992c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x339938` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000440, 8)` | Direct function call |
| 25 | `0x339938` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x339938` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x19, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x339938` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x339944` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000448, 8)` | Direct function call |
| 29 | `0x339944` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x339944` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x18, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x339944` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x339950` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000450, 8)` | Direct function call |
| 33 | `0x339950` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x339950` | **PTRADD** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x17, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x339950` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x339958` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000458, 8)` | Direct function call |
| 37 | `0x339958` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x339958` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x16, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x339958` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x339960` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000460, 8)` | Direct function call |
| 41 | `0x339960` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x339960` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x15, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x339960` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x339968` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000468, 8)` | Direct function call |
| 45 | `0x339968` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x339968` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x14, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x339968` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x339970` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000470, 8)` | Direct function call |
| 49 | `0x339970` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x339970` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x13, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x339970` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x339978` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000478, 8)` | Direct function call |
| 53 | `0x339978` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x339978` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x12, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x339978` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x339980` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000480, 8)` | Direct function call |
| 57 | `0x339980` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x339980` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x11, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x339980` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x339988` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000488, 8)` | Direct function call |
| 61 | `0x339988` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x339988` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x10, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x339988` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x339990` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000490, 8)` | Direct function call |
| 65 | `0x339990` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x339990` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0xf, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x339990` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x339998` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000498, 8)` | Direct function call |
| 69 | `0x339998` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x339998` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0xe, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x339998` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x3399a0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004a0, 8)` | Direct function call |
| 73 | `0x3399a0` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3399a0` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0xd, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3399a0` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x3399a8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004a8, 8)` | Direct function call |
| 77 | `0x3399a8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3399a8` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0xc, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3399a8` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x3399b0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004b0, 8)` | Direct function call |
| 81 | `0x3399b0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3399b0` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0xb, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3399b0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x3399b8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004b8, 8)` | Direct function call |
| 85 | `0x3399b8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3399b8` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0xa, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3399b8` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x3399c0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004c0, 8)` | Direct function call |
| 89 | `0x3399c0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3399c0` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3399c0` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x3399c8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004c8, 8)` | Direct function call |
| 93 | `0x3399c8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3399c8` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3399c8` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x3399d0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004d0, 8)` | Direct function call |
| 97 | `0x3399d0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3399d0` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x7, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3399d0` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x3399d8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004d8, 8)` | Direct function call |
| 101 | `0x3399d8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3399d8` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x6, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3399d8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x3399e0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004e0, 8)` | Direct function call |
| 105 | `0x3399e0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3399e0` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x5, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3399e0` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x3399e8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004e8, 8)` | Direct function call |
| 109 | `0x3399e8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3399e8` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3399e8` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x3399f0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004f0, 8)` | Direct function call |
| 113 | `0x3399f0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3399f0` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x3, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3399f0` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x3399f8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100004f8, 8)` | Direct function call |
| 117 | `0x3399f8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3399f8` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x2, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3399f8` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x339a00` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000500, 8)` | Direct function call |
| 121 | `0x339a00` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x339a00` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x1, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x339a00` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x339a10` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000508, 8)` | Direct function call |
| 125 | `0x339a10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x339a10` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x339a10` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x3398d4 | — |
| stmt_0 | StmtNode | call | 0x3398f0 | 0 |
| expr_1 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000410, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3398f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000308, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3398f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x3398f0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000310, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x3398fc | 4 |
| expr_9 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000418, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3398fc | 5 |
| expr_11 | ExprNode | (unique, 0x100002f8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3398fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x3398fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000300, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x339908 | 8 |
| expr_17 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000420, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x339908 | 9 |
| expr_19 | ExprNode | (unique, 0x100002e8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x339908 | 10 |
| expr_21 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x339908 | 11 |
| expr_23 | ExprNode | (unique, 0x10000420, 8) (unique, 0x100002f0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x339914 | 12 |
| expr_25 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000428, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x339914 | 13 |
| expr_27 | ExprNode | (unique, 0x100002d8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x339914 | 14 |
| expr_29 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x339914 | 15 |
| expr_31 | ExprNode | (unique, 0x10000428, 8) (unique, 0x100002e0, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x339920 | 16 |
| expr_33 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000430, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x339920 | 17 |
| expr_35 | ExprNode | (unique, 0x100002c8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x339920 | 18 |
| expr_37 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x339920 | 19 |
| expr_39 | ExprNode | (unique, 0x10000430, 8) (unique, 0x100002d0, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x33992c | 20 |
| expr_41 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000438, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33992c | 21 |
| expr_43 | ExprNode | (unique, 0x100002b8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33992c | 22 |
| expr_45 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x33992c | 23 |
| expr_47 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x339938 | 24 |
| expr_49 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000440, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x339938 | 25 |
| expr_51 | ExprNode | (unique, 0x100002a8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x339938 | 26 |
| expr_53 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x339938 | 27 |
| expr_55 | ExprNode | (unique, 0x10000440, 8) (unique, 0x100002b0, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x339944 | 28 |
| expr_57 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000448, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x339944 | 29 |
| expr_59 | ExprNode | (unique, 0x10000298, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x339944 | 30 |
| expr_61 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x339944 | 31 |
| expr_63 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100002a0, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x339950 | 32 |
| expr_65 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000450, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x339950 | 33 |
| expr_67 | ExprNode | (unique, 0x10000288, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x339950 | 34 |
| expr_69 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x339950 | 35 |
| expr_71 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000290, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x339958 | 36 |
| expr_73 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000458, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x339958 | 37 |
| expr_75 | ExprNode | (unique, 0x10000278, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x339958 | 38 |
| expr_77 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x339958 | 39 |
| expr_79 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000280, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x339960 | 40 |
| expr_81 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000460, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x339960 | 41 |
| expr_83 | ExprNode | (unique, 0x10000268, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x339960 | 42 |
| expr_85 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x339960 | 43 |
| expr_87 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000270, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x339968 | 44 |
| expr_89 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000468, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x339968 | 45 |
| expr_91 | ExprNode | (unique, 0x10000258, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x339968 | 46 |
| expr_93 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x339968 | 47 |
| expr_95 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000260, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x339970 | 48 |
| expr_97 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000470, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x339970 | 49 |
| expr_99 | ExprNode | (unique, 0x10000248, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x339970 | 50 |
| expr_101 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x339970 | 51 |
| expr_103 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000250, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x339978 | 52 |
| expr_105 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000478, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x339978 | 53 |
| expr_107 | ExprNode | (unique, 0x10000238, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x339978 | 54 |
| expr_109 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x339978 | 55 |
| expr_111 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000240, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x339980 | 56 |
| expr_113 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000480, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x339980 | 57 |
| expr_115 | ExprNode | (unique, 0x10000228, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x339980 | 58 |
| expr_117 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x339980 | 59 |
| expr_119 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000230, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x339988 | 60 |
| expr_121 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000488, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x339988 | 61 |
| expr_123 | ExprNode | (unique, 0x10000218, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x339988 | 62 |
| expr_125 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x339988 | 63 |
| expr_127 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000220, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x339990 | 64 |
| expr_129 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000490, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x339990 | 65 |
| expr_131 | ExprNode | (unique, 0x10000208, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x339990 | 66 |
| expr_133 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0xf, 8), (const, 0xb... | — | — |
| stmt_134 | StmtNode | assignment | 0x339990 | 67 |
| expr_135 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000210, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x339998 | 68 |
| expr_137 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000498, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x339998 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x339998 | 70 |
| expr_141 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0xe, 8), (const, 0xb... | — | — |
| stmt_142 | StmtNode | assignment | 0x339998 | 71 |
| expr_143 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x3399a0 | 72 |
| expr_145 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3399a0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3399a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0xd, 8), (const, 0xb... | — | — |
| stmt_150 | StmtNode | assignment | 0x3399a0 | 75 |
| expr_151 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100001f0, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x3399a8 | 76 |
| expr_153 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3399a8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3399a8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0xc, 8), (const, 0xb... | — | — |
| stmt_158 | StmtNode | assignment | 0x3399a8 | 79 |
| expr_159 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x3399b0 | 80 |
| expr_161 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004b0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3399b0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3399b0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0xb, 8), (const, 0xb... | — | — |
| stmt_166 | StmtNode | assignment | 0x3399b0 | 83 |
| expr_167 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100001d0, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x3399b8 | 84 |
| expr_169 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004b8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3399b8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3399b8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0xa, 8), (const, 0xb... | — | — |
| stmt_174 | StmtNode | assignment | 0x3399b8 | 87 |
| expr_175 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100001c0, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x3399c0 | 88 |
| expr_177 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3399c0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a8, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3399c0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0xb... | — | — |
| stmt_182 | StmtNode | assignment | 0x3399c0 | 91 |
| expr_183 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100001b0, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x3399c8 | 92 |
| expr_185 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004c8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3399c8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000198, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3399c8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x8, 8), (const, 0xb... | — | — |
| stmt_190 | StmtNode | assignment | 0x3399c8 | 95 |
| expr_191 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100001a0, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x3399d0 | 96 |
| expr_193 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004d0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3399d0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000188, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3399d0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x7, 8), (const, 0xb... | — | — |
| stmt_198 | StmtNode | assignment | 0x3399d0 | 99 |
| expr_199 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x10000190, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x3399d8 | 100 |
| expr_201 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004d8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3399d8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000178, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3399d8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x6, 8), (const, 0xb... | — | — |
| stmt_206 | StmtNode | assignment | 0x3399d8 | 103 |
| expr_207 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x3399e0 | 104 |
| expr_209 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004e0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3399e0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3399e0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x5, 8), (const, 0xb... | — | — |
| stmt_214 | StmtNode | assignment | 0x3399e0 | 107 |
| expr_215 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x3399e8 | 108 |
| expr_217 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004e8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3399e8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3399e8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0xb... | — | — |
| stmt_222 | StmtNode | assignment | 0x3399e8 | 111 |
| expr_223 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x3399f0 | 112 |
| expr_225 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004f0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3399f0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3399f0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0xb... | — | — |
| stmt_230 | StmtNode | assignment | 0x3399f0 | 115 |
| expr_231 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x3399f8 | 116 |
| expr_233 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100004f8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3399f8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3399f8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0xb... | — | — |
| stmt_238 | StmtNode | assignment | 0x3399f8 | 119 |
| expr_239 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x339a00 | 120 |
| expr_241 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000500, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x339a00 | 121 |
| expr_243 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x339a00 | 122 |
| expr_245 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x1, 8), (const, 0xb... | — | — |
| stmt_246 | StmtNode | assignment | 0x339a00 | 123 |
| expr_247 | ExprNode | (unique, 0x10000500, 8) (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x339a10 | 124 |
| expr_249 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000508, 8) | — | — |
| stmt_250 | StmtNode | return | 0x339a10 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x339a10 | 126 |
| expr_253 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x339a10 | 127 |
| expr_255 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3398f0 | (ram, 0x320820, 8)((unique, 0x10000410, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000410, 8) | inferred |
| 1 | 0x3398f0 | (unique, 0x10000308, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000308, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 2 | 0x3398f0 | (unique, 0x10000310, 8) = ptradd((unique, 0x10000308, 8), (const, 0x1f, 8), (const, 0xb8, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x1f, 8), (const, 0xb8, 8) | inferred |
| 3 | 0x3398f0 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 4)) | (unique, 0x10000410, 8) | (unique, 0x10000310, 8), (const, 0x0, 4) | inferred |
| 4 | 0x3398fc | (ram, 0x320820, 8)((unique, 0x10000418, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000418, 8) | inferred |
| 5 | 0x3398fc | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 6 | 0x3398fc | (unique, 0x10000300, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x1e, 8), (const, 0xb8, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x1e, 8), (const, 0xb8, 8) | inferred |
| 7 | 0x3398fc | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 4)) | (unique, 0x10000418, 8) | (unique, 0x10000300, 8), (const, 0x0, 4) | inferred |
| 8 | 0x339908 | (ram, 0x320820, 8)((unique, 0x10000420, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000420, 8) | inferred |
| 9 | 0x339908 | (unique, 0x100002e8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100002e8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 10 | 0x339908 | (unique, 0x100002f0, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x1d, 8), (const, 0xb8, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x1d, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x339908 | (unique, 0x10000420, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 4)) | (unique, 0x10000420, 8) | (unique, 0x100002f0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x339914 | (ram, 0x320820, 8)((unique, 0x10000428, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000428, 8) | inferred |
| 13 | 0x339914 | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 14 | 0x339914 | (unique, 0x100002e0, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x1c, 8), (const, 0xb8, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x1c, 8), (const, 0xb8, 8) | inferred |
| 15 | 0x339914 | (unique, 0x10000428, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 4)) | (unique, 0x10000428, 8) | (unique, 0x100002e0, 8), (const, 0x0, 4) | inferred |
| 16 | 0x339920 | (ram, 0x320820, 8)((unique, 0x10000430, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000430, 8) | inferred |
| 17 | 0x339920 | (unique, 0x100002c8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100002c8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 18 | 0x339920 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x1b, 8), (const, 0xb8, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x1b, 8), (const, 0xb8, 8) | inferred |
| 19 | 0x339920 | (unique, 0x10000430, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 4)) | (unique, 0x10000430, 8) | (unique, 0x100002d0, 8), (const, 0x0, 4) | inferred |
| 20 | 0x33992c | (ram, 0x320820, 8)((unique, 0x10000438, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000438, 8) | inferred |
| 21 | 0x33992c | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 22 | 0x33992c | (unique, 0x100002c0, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x1a, 8), (const, 0xb8, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x1a, 8), (const, 0xb8, 8) | inferred |
| 23 | 0x33992c | (unique, 0x10000438, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 4)) | (unique, 0x10000438, 8) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 24 | 0x339938 | (ram, 0x320820, 8)((unique, 0x10000440, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000440, 8) | inferred |
| 25 | 0x339938 | (unique, 0x100002a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100002a8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 26 | 0x339938 | (unique, 0x100002b0, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x19, 8), (const, 0xb8, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x19, 8), (const, 0xb8, 8) | inferred |
| 27 | 0x339938 | (unique, 0x10000440, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 4)) | (unique, 0x10000440, 8) | (unique, 0x100002b0, 8), (const, 0x0, 4) | inferred |
| 28 | 0x339944 | (ram, 0x320820, 8)((unique, 0x10000448, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000448, 8) | inferred |
| 29 | 0x339944 | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 30 | 0x339944 | (unique, 0x100002a0, 8) = ptradd((unique, 0x10000298, 8), (const, 0x18, 8), (const, 0xb8, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x18, 8), (const, 0xb8, 8) | inferred |
| 31 | 0x339944 | (unique, 0x10000448, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 4)) | (unique, 0x10000448, 8) | (unique, 0x100002a0, 8), (const, 0x0, 4) | inferred |
| 32 | 0x339950 | (ram, 0x320820, 8)((unique, 0x10000450, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000450, 8) | inferred |
| 33 | 0x339950 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 34 | 0x339950 | (unique, 0x10000290, 8) = ptradd((unique, 0x10000288, 8), (const, 0x17, 8), (const, 0xb8, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x17, 8), (const, 0xb8, 8) | inferred |
| 35 | 0x339950 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 4)) | (unique, 0x10000450, 8) | (unique, 0x10000290, 8), (const, 0x0, 4) | inferred |
| 36 | 0x339958 | (ram, 0x320820, 8)((unique, 0x10000458, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000458, 8) | inferred |
| 37 | 0x339958 | (unique, 0x10000278, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000278, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 38 | 0x339958 | (unique, 0x10000280, 8) = ptradd((unique, 0x10000278, 8), (const, 0x16, 8), (const, 0xb8, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x16, 8), (const, 0xb8, 8) | inferred |
| 39 | 0x339958 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 4)) | (unique, 0x10000458, 8) | (unique, 0x10000280, 8), (const, 0x0, 4) | inferred |
| 40 | 0x339960 | (ram, 0x320820, 8)((unique, 0x10000460, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000460, 8) | inferred |
| 41 | 0x339960 | (unique, 0x10000268, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000268, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 42 | 0x339960 | (unique, 0x10000270, 8) = ptradd((unique, 0x10000268, 8), (const, 0x15, 8), (const, 0xb8, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x15, 8), (const, 0xb8, 8) | inferred |
| 43 | 0x339960 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 4)) | (unique, 0x10000460, 8) | (unique, 0x10000270, 8), (const, 0x0, 4) | inferred |
| 44 | 0x339968 | (ram, 0x320820, 8)((unique, 0x10000468, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000468, 8) | inferred |
| 45 | 0x339968 | (unique, 0x10000258, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000258, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 46 | 0x339968 | (unique, 0x10000260, 8) = ptradd((unique, 0x10000258, 8), (const, 0x14, 8), (const, 0xb8, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x14, 8), (const, 0xb8, 8) | inferred |
| 47 | 0x339968 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 4)) | (unique, 0x10000468, 8) | (unique, 0x10000260, 8), (const, 0x0, 4) | inferred |
| 48 | 0x339970 | (ram, 0x320820, 8)((unique, 0x10000470, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000470, 8) | inferred |
| 49 | 0x339970 | (unique, 0x10000248, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000248, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 50 | 0x339970 | (unique, 0x10000250, 8) = ptradd((unique, 0x10000248, 8), (const, 0x13, 8), (const, 0xb8, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x13, 8), (const, 0xb8, 8) | inferred |
| 51 | 0x339970 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 4)) | (unique, 0x10000470, 8) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 52 | 0x339978 | (ram, 0x320820, 8)((unique, 0x10000478, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000478, 8) | inferred |
| 53 | 0x339978 | (unique, 0x10000238, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000238, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 54 | 0x339978 | (unique, 0x10000240, 8) = ptradd((unique, 0x10000238, 8), (const, 0x12, 8), (const, 0xb8, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x12, 8), (const, 0xb8, 8) | inferred |
| 55 | 0x339978 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 4)) | (unique, 0x10000478, 8) | (unique, 0x10000240, 8), (const, 0x0, 4) | inferred |
| 56 | 0x339980 | (ram, 0x320820, 8)((unique, 0x10000480, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000480, 8) | inferred |
| 57 | 0x339980 | (unique, 0x10000228, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000228, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 58 | 0x339980 | (unique, 0x10000230, 8) = ptradd((unique, 0x10000228, 8), (const, 0x11, 8), (const, 0xb8, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x11, 8), (const, 0xb8, 8) | inferred |
| 59 | 0x339980 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 4)) | (unique, 0x10000480, 8) | (unique, 0x10000230, 8), (const, 0x0, 4) | inferred |
| 60 | 0x339988 | (ram, 0x320820, 8)((unique, 0x10000488, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000488, 8) | inferred |
| 61 | 0x339988 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 62 | 0x339988 | (unique, 0x10000220, 8) = ptradd((unique, 0x10000218, 8), (const, 0x10, 8), (const, 0xb8, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x10, 8), (const, 0xb8, 8) | inferred |
| 63 | 0x339988 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 4)) | (unique, 0x10000488, 8) | (unique, 0x10000220, 8), (const, 0x0, 4) | inferred |
| 64 | 0x339990 | (ram, 0x320820, 8)((unique, 0x10000490, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000490, 8) | inferred |
| 65 | 0x339990 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 66 | 0x339990 | (unique, 0x10000210, 8) = ptradd((unique, 0x10000208, 8), (const, 0xf, 8), (const, 0xb8, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0xf, 8), (const, 0xb8, 8) | inferred |
| 67 | 0x339990 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 4)) | (unique, 0x10000490, 8) | (unique, 0x10000210, 8), (const, 0x0, 4) | inferred |
| 68 | 0x339998 | (ram, 0x320820, 8)((unique, 0x10000498, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000498, 8) | inferred |
| 69 | 0x339998 | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 70 | 0x339998 | (unique, 0x10000200, 8) = ptradd((unique, 0x100001f8, 8), (const, 0xe, 8), (const, 0xb8, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0xe, 8), (const, 0xb8, 8) | inferred |
| 71 | 0x339998 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 4)) | (unique, 0x10000498, 8) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 72 | 0x3399a0 | (ram, 0x320820, 8)((unique, 0x100004a0, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004a0, 8) | inferred |
| 73 | 0x3399a0 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 74 | 0x3399a0 | (unique, 0x100001f0, 8) = ptradd((unique, 0x100001e8, 8), (const, 0xd, 8), (const, 0xb8, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0xd, 8), (const, 0xb8, 8) | inferred |
| 75 | 0x3399a0 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 4)) | (unique, 0x100004a0, 8) | (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 76 | 0x3399a8 | (ram, 0x320820, 8)((unique, 0x100004a8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004a8, 8) | inferred |
| 77 | 0x3399a8 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 78 | 0x3399a8 | (unique, 0x100001e0, 8) = ptradd((unique, 0x100001d8, 8), (const, 0xc, 8), (const, 0xb8, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0xc, 8), (const, 0xb8, 8) | inferred |
| 79 | 0x3399a8 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 4)) | (unique, 0x100004a8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 80 | 0x3399b0 | (ram, 0x320820, 8)((unique, 0x100004b0, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004b0, 8) | inferred |
| 81 | 0x3399b0 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 82 | 0x3399b0 | (unique, 0x100001d0, 8) = ptradd((unique, 0x100001c8, 8), (const, 0xb, 8), (const, 0xb8, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0xb, 8), (const, 0xb8, 8) | inferred |
| 83 | 0x3399b0 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 4)) | (unique, 0x100004b0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 4) | inferred |
| 84 | 0x3399b8 | (ram, 0x320820, 8)((unique, 0x100004b8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004b8, 8) | inferred |
| 85 | 0x3399b8 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 86 | 0x3399b8 | (unique, 0x100001c0, 8) = ptradd((unique, 0x100001b8, 8), (const, 0xa, 8), (const, 0xb8, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0xa, 8), (const, 0xb8, 8) | inferred |
| 87 | 0x3399b8 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 4)) | (unique, 0x100004b8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 4) | inferred |
| 88 | 0x3399c0 | (ram, 0x320820, 8)((unique, 0x100004c0, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004c0, 8) | inferred |
| 89 | 0x3399c0 | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 90 | 0x3399c0 | (unique, 0x100001b0, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0xb8, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0xb8, 8) | inferred |
| 91 | 0x3399c0 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 4)) | (unique, 0x100004c0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 4) | inferred |
| 92 | 0x3399c8 | (ram, 0x320820, 8)((unique, 0x100004c8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004c8, 8) | inferred |
| 93 | 0x3399c8 | (unique, 0x10000198, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000198, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 94 | 0x3399c8 | (unique, 0x100001a0, 8) = ptradd((unique, 0x10000198, 8), (const, 0x8, 8), (const, 0xb8, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x8, 8), (const, 0xb8, 8) | inferred |
| 95 | 0x3399c8 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 4)) | (unique, 0x100004c8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 4) | inferred |
| 96 | 0x3399d0 | (ram, 0x320820, 8)((unique, 0x100004d0, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004d0, 8) | inferred |
| 97 | 0x3399d0 | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 98 | 0x3399d0 | (unique, 0x10000190, 8) = ptradd((unique, 0x10000188, 8), (const, 0x7, 8), (const, 0xb8, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x7, 8), (const, 0xb8, 8) | inferred |
| 99 | 0x3399d0 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 4)) | (unique, 0x100004d0, 8) | (unique, 0x10000190, 8), (const, 0x0, 4) | inferred |
| 100 | 0x3399d8 | (ram, 0x320820, 8)((unique, 0x100004d8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004d8, 8) | inferred |
| 101 | 0x3399d8 | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 102 | 0x3399d8 | (unique, 0x10000180, 8) = ptradd((unique, 0x10000178, 8), (const, 0x6, 8), (const, 0xb8, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x6, 8), (const, 0xb8, 8) | inferred |
| 103 | 0x3399d8 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 4)) | (unique, 0x100004d8, 8) | (unique, 0x10000180, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3399e0 | (ram, 0x320820, 8)((unique, 0x100004e0, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004e0, 8) | inferred |
| 105 | 0x3399e0 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 106 | 0x3399e0 | (unique, 0x10000170, 8) = ptradd((unique, 0x10000168, 8), (const, 0x5, 8), (const, 0xb8, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x5, 8), (const, 0xb8, 8) | inferred |
| 107 | 0x3399e0 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 4)) | (unique, 0x100004e0, 8) | (unique, 0x10000170, 8), (const, 0x0, 4) | inferred |
| 108 | 0x3399e8 | (ram, 0x320820, 8)((unique, 0x100004e8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004e8, 8) | inferred |
| 109 | 0x3399e8 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 110 | 0x3399e8 | (unique, 0x10000160, 8) = ptradd((unique, 0x10000158, 8), (const, 0x4, 8), (const, 0xb8, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0xb8, 8) | inferred |
| 111 | 0x3399e8 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 4)) | (unique, 0x100004e8, 8) | (unique, 0x10000160, 8), (const, 0x0, 4) | inferred |
| 112 | 0x3399f0 | (ram, 0x320820, 8)((unique, 0x100004f0, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004f0, 8) | inferred |
| 113 | 0x3399f0 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 114 | 0x3399f0 | (unique, 0x10000150, 8) = ptradd((unique, 0x10000148, 8), (const, 0x3, 8), (const, 0xb8, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0xb8, 8) | inferred |
| 115 | 0x3399f0 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 4)) | (unique, 0x100004f0, 8) | (unique, 0x10000150, 8), (const, 0x0, 4) | inferred |
| 116 | 0x3399f8 | (ram, 0x320820, 8)((unique, 0x100004f8, 8)) |  | (ram, 0x320820, 8), (unique, 0x100004f8, 8) | inferred |
| 117 | 0x3399f8 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 118 | 0x3399f8 | (unique, 0x10000140, 8) = ptradd((unique, 0x10000138, 8), (const, 0x2, 8), (const, 0xb8, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0xb8, 8) | inferred |
| 119 | 0x3399f8 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 4)) | (unique, 0x100004f8, 8) | (unique, 0x10000140, 8), (const, 0x0, 4) | inferred |
| 120 | 0x339a00 | (ram, 0x320820, 8)((unique, 0x10000500, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000500, 8) | inferred |
| 121 | 0x339a00 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 122 | 0x339a00 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000128, 8), (const, 0x1, 8), (const, 0xb8, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x1, 8), (const, 0xb8, 8) | inferred |
| 123 | 0x339a00 | (unique, 0x10000500, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 4)) | (unique, 0x10000500, 8) | (unique, 0x10000130, 8), (const, 0x0, 4) | inferred |
| 124 | 0x339a10 | (ram, 0x320820, 8)((unique, 0x10000508, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000508, 8) | inferred |
| 125 | 0x339a10 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x339a10 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 127 | 0x339a10 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 4)) | (unique, 0x10000508, 8) | (unique, 0x10000120, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3398d4\n0x339a10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3398d4 | 0x339a10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3398d4\n0x339a13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3398d4 | 0x339a13 | 80 |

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
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3398f0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3398fc` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339908` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339914` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339920` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x33992c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339938` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339944` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339950` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339958` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339960` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339968` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339970` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339978` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339980` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339988` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339990` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339998` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399a0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399a8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399b0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399b8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399c0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399c8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399d0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399d8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399e0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399e8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399f0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3399f8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339a00` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339a10` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866cb0` | — | — | INDIRECTION | No | Yes |
| `0x90bfe0` | — | — | DATA | No | Yes |
| `0x339a9c` | _GLOBAL__sub_I_specialfx.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
