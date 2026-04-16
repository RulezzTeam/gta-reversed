# Function: `RegisterStreak`

> **Qualified Name:** `CMotionBlurStreaks::RegisterStreak`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4978` |
| **Signature** | `void RegisterStreak(u_native ID, UInt8 R, UInt8 G, UInt8 B, UInt8 A, CVector FirstPoint, CVector SecondPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CMotionBlurStreaks` |
| **Class** | `CMotionBlurStreaks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7e4978` .. `0x7e4a7b` |

## Function Metadata

**Comment:**

specialfx.cpp:1700
DWARF DIE: 128efed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4978
 * Qualified namespace: CMotionBlurStreaks
 * Class / struct (namespace): CMotionBlurStreaks
 * Signature: void RegisterStreak(u_native ID, UInt8 R, UInt8 G, UInt8 B, UInt8 A, CVector FirstPoint, CVector SecondPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRegisteredMotionBlurStreak * | CRegisteredMotionBlurStreak
 * TYPE: long | long
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* specialfx.cpp:1700
   DWARF DIE: 128efed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMotionBlurStreaks::RegisterStreak
               (u_native ID,UInt8 R,UInt8 G,UInt8 B,UInt8 A,CVector FirstPoint,CVector SecondPoint)

{
  CRegisteredMotionBlurStreak *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int32 i@[???] */
  if (aStreaks[0].ID == ID) {
    lVar2 = 0;
  }
  else if (aStreaks[1].ID == ID) {
    lVar2 = 1;
  }
  else if (aStreaks[2].ID == ID) {
    lVar2 = 2;
  }
  else {
    if (aStreaks[3].ID != ID) {
      pCVar1 = aStreaks;
      if (aStreaks[0].ID == 0) {
        lVar2 = 0;
      }
      else if (aStreaks[1].ID == 0) {
        pCVar1 = aStreaks + 1;
        lVar2 = 1;
      }
      else if (aStreaks[2].ID == 0) {
        pCVar1 = aStreaks + 2;
        lVar2 = 2;
      }
      else {
        if (aStreaks[3].ID != 0) {
          return;
        }
        pCVar1 = aStreaks + 3;
        lVar2 = 3;
      }
      pCVar1->ID = ID;
      aStreaks[lVar2].R = R;
      aStreaks[lVar2].G = G;
      aStreaks[lVar2].B = B;
      aStreaks[lVar2].A = A;
      aStreaks[lVar2].FirstPoints[0].super_RwV3d.x = FirstPoint.super_RwV3d.x;
      aStreaks[lVar2].FirstPoints[0].super_RwV3d.y = FirstPoint.super_RwV3d.y;
      aStreaks[lVar2].FirstPoints[0].super_RwV3d.z = FirstPoint.super_RwV3d.z;
      aStreaks[lVar2].SecondPoints[0].super_RwV3d.x = SecondPoint.super_RwV3d.x;
      aStreaks[lVar2].SecondPoints[0].super_RwV3d.y = SecondPoint.super_RwV3d.y;
      aStreaks[lVar2].SecondPoints[0].super_RwV3d.z = SecondPoint.super_RwV3d.z;
      aStreaks[lVar2].bThisOneUsed[0] = true;
      aStreaks[lVar2].bThisOneUsed[1] = false;
      aStreaks[lVar2].bThisOneUsed[2] = false;
      return;
    }
    lVar2 = 3;
  }
  aStreaks[lVar2].R = R;
  aStreaks[lVar2].G = G;
  aStreaks[lVar2].B = B;
  aStreaks[lVar2].A = A;
  aStreaks[lVar2].FirstPoints[0].super_RwV3d.x = FirstPoint.super_RwV3d.x;
  aStreaks[lVar2].FirstPoints[0].super_RwV3d.y = FirstPoint.super_RwV3d.y;
  aStreaks[lVar2].FirstPoints[0].super_RwV3d.z = FirstPoint.super_RwV3d.z;
  aStreaks[lVar2].SecondPoints[0].super_RwV3d.x = SecondPoint.super_RwV3d.x;
  aStreaks[lVar2].SecondPoints[0].super_RwV3d.y = SecondPoint.super_RwV3d.y;
  aStreaks[lVar2].SecondPoints[0].super_RwV3d.z = SecondPoint.super_RwV3d.z;
  aStreaks[lVar2].bThisOneUsed[0] = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e4978` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7e4978` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7e4978` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7e4978` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7e4978` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7e4978` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7e4984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfa7c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x7e4988` | **CBRANCH** | `` | `(ram, 0x7e4994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e498c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x7e4990` | **BRANCH** | `` | `(ram, 0x7e49cc, 1)` | Unconditional jump to target address |
| 10 | `0x7e4998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfa818, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x7e499c` | **CBRANCH** | `` | `(ram, 0x7e49a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7e49a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 13 | `0x7e49a4` | **BRANCH** | `` | `(ram, 0x7e49cc, 1)` | Unconditional jump to target address |
| 14 | `0x7e49ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfa870, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 15 | `0x7e49b0` | **CBRANCH** | `` | `(ram, 0x7e49bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7e49b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 17 | `0x7e49b8` | **BRANCH** | `` | `(ram, 0x7e49cc, 1)` | Unconditional jump to target address |
| 18 | `0x7e49c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfa8c8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 19 | `0x7e49c4` | **CBRANCH** | `` | `(ram, 0x7e4a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7e49c8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 21 | `0x7e49cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7e49d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 23 | `0x7e49d8` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e49d8` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e49d8` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e49d8` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e49d8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e49d8` | **PTRADD** | `(unique, 0x10000294, 8)` | `(unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7e49d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e49dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 31 | `0x7e49dc` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e49dc` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e49dc` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e49dc` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e49dc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e49dc` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7e49dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a4, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7e49e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 39 | `0x7e49e0` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e49e0` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e49e0` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e49e0` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e49e0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e49e0` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7e49e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b4, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7e49e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 47 | `0x7e49e4` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e49e4` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e49e4` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e49e4` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e49e4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e49e4` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7e49e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c4, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e49e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x7e49e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 56 | `0x7e49e8` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e49e8` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e49e8` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e49e8` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e49e8` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e49e8` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e49e8` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e49e8` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e49e8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e49e8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7e49e8` | **PTRADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7e49e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e49e8` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7e49e8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7e49e8` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e49e8` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7e49e8` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e49e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000455, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e49ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 75 | `0x7e49ec` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e49ec` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e49ec` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e49ec` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e49ec` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7e49ec` | **PTRADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7e49ec` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7e49ec` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7e49ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000465, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e49f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8), (register, 0x5060, 4)` | Store value to memory address |
| 85 | `0x7e49f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 86 | `0x7e49f0` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e49f0` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e49f0` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e49f0` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e49f0` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e49f0` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e49f0` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e49f0` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e49f0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7e49f0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7e49f0` | **PTRADD** | `(unique, 0x10000314, 8)` | `(unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7e49f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000314, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7e49f0` | **PTRADD** | `(unique, 0x10000324, 8)` | `(unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7e49f0` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7e49f0` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e49f0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7e49f0` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7e49f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000047d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7e49f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 105 | `0x7e49f4` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e49f4` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e49f4` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e49f4` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e49f4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7e49f4` | **PTRADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7e49f4` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e49f4` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7e49f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e49f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 115 | `0x7e49f8` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e49f8` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e49f8` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e49f8` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e49f8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e49f8` | **PTRADD** | `(unique, 0x10000354, 8)` | `(unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7e49f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000354, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7e49fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x7e49fc` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8)` | Direct copy/assignment of a value |
| 124 | `0x7e49fc` | **COPY** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8)` | Direct copy/assignment of a value |
| 125 | `0x7e49fc` | **COPY** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8)` | Direct copy/assignment of a value |
| 126 | `0x7e49fc` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8)` | Direct copy/assignment of a value |
| 127 | `0x7e4a04` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7e4a08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfa7c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x7e4a08` | **CBRANCH** | `` | `(ram, 0x7e4a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7e4a0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfa818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x7e4a0c` | **CBRANCH** | `` | `(ram, 0x7e4a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7e4a10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfa870, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x7e4a10` | **CBRANCH** | `` | `(ram, 0x7e4a38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7e4a14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xdfa8c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x7e4a14` | **CBRANCH** | `` | `(ram, 0x7e4a78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7e4a18` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7e4a18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001bc, 8), (const, 0x3, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7e4a1c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 139 | `0x7e4a20` | **BRANCH** | `` | `(ram, 0x7e4a40, 1)` | Unconditional jump to target address |
| 140 | `0x7e4a28` | **BRANCH** | `` | `(ram, 0x7e4a40, 1)` | Unconditional jump to target address |
| 141 | `0x7e4a28` | **COPY** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x7e4a2c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7e4a2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ac, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7e4a30` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 145 | `0x7e4a34` | **BRANCH** | `` | `(ram, 0x7e4a40, 1)` | Unconditional jump to target address |
| 146 | `0x7e4a38` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7e4a38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b4, 8), (const, 0x2, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7e4a3c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 149 | `0x7e4a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 150 | `0x7e4a40` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7e4a40` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7e4a40` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e4a40` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e4a40` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e4a40` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e4a40` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7e4a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 158 | `0x7e4a50` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e4a50` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e4a50` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e4a50` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e4a50` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e4a50` | **PTRADD** | `(unique, 0x10000364, 8)` | `(unique, 0x1000004c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7e4a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e4a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 166 | `0x7e4a54` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e4a54` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e4a54` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e4a54` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e4a54` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7e4a54` | **PTRADD** | `(unique, 0x10000374, 8)` | `(unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x7e4a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000374, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7e4a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 174 | `0x7e4a58` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e4a58` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e4a58` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e4a58` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e4a58` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7e4a58` | **PTRADD** | `(unique, 0x10000384, 8)` | `(unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x7e4a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000384, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7e4a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 182 | `0x7e4a5c` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e4a5c` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e4a5c` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e4a5c` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e4a5c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7e4a5c` | **PTRADD** | `(unique, 0x10000394, 8)` | `(unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7e4a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000394, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7e4a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000525, 8), (register, 0x5000, 4)` | Store value to memory address |
| 190 | `0x7e4a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 191 | `0x7e4a60` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e4a60` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e4a60` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e4a60` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e4a60` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e4a60` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e4a60` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e4a60` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e4a60` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7e4a60` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7e4a60` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7e4a60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003a4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7e4a60` | **PTRADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7e4a60` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7e4a60` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7e4a60` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7e4a60` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7e4a60` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7e4a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 210 | `0x7e4a64` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e4a64` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e4a64` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e4a64` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e4a64` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7e4a64` | **PTRADD** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7e4a64` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7e4a64` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7e4a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7e4a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8), (register, 0x5060, 4)` | Store value to memory address |
| 220 | `0x7e4a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 221 | `0x7e4a68` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e4a68` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e4a68` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e4a68` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e4a68` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e4a68` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e4a68` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e4a68` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e4a68` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7e4a68` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7e4a68` | **PTRADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7e4a68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003e4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7e4a68` | **PTRADD** | `(unique, 0x100003f4, 8)` | `(unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x7e4a68` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7e4a68` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7e4a68` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7e4a68` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7e4a68` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7e4a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 240 | `0x7e4a6c` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e4a6c` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e4a6c` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e4a6c` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e4a6c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7e4a6c` | **PTRADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7e4a6c` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000040c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7e4a6c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7e4a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7e4a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 250 | `0x7e4a70` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e4a70` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7e4a70` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e4a70` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e4a70` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7e4a70` | **PTRADD** | `(unique, 0x10000424, 8)` | `(unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7e4a70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000424, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7e4a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055d, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x7e4a74` | **INDIRECT** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e4a74` | **INDIRECT** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e4a74` | **INDIRECT** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e4a74` | **INDIRECT** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e4a74` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7e4a74` | **PTRADD** | `(unique, 0x10000434, 8)` | `(unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x7e4a74` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x10000434, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7e4a74` | **PTRADD** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000555, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7e4a74` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x10000434, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7e4a74` | **PTRADD** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7e4a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0x0, 1)` | Store value to memory address |
| 269 | `0x7e4a78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 270 | `0x7e4a78` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8)` | Direct copy/assignment of a value |
| 271 | `0x7e4a78` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8)` | Direct copy/assignment of a value |
| 272 | `0x7e4a78` | **COPY** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8)` | Direct copy/assignment of a value |
| 273 | `0x7e4a78` | **COPY** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8)` | Direct copy/assignment of a value |
| 274 | `0x7e4a78` | **COPY** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8)` | Direct copy/assignment of a value |
| 275 | `0x7e4a78` | **COPY** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8)` | Direct copy/assignment of a value |
| 276 | `0x7e4a78` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8)` | Direct copy/assignment of a value |
| 277 | `0x7e4a78` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8)` | Direct copy/assignment of a value |
| 278 | `0x7e4a78` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(ram, 0xdfa7c0, 8)` | Direct copy/assignment of a value |
| 279 | `0x7e4a78` | **COPY** | `(ram, 0xdfa818, 8)` | `(ram, 0xdfa818, 8)` | Direct copy/assignment of a value |
| 280 | `0x7e4a78` | **COPY** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8)` | Direct copy/assignment of a value |
| 281 | `0x7e4a78` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8)` | Direct copy/assignment of a value |
| 282 | `0x7e4a78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 259 | 479 | 220 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 259 | 481 | 222 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 259 | 480 | 221 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 99 | 259 | 160 |
| pCVar1 | (register, 0x4050, 8) | ? | — | 259 | 560 | 301 |
| lVar2 | (unique, 0x10000034, 8) | ? | — | 256 | 301 | 45 |
| lVar2 | (register, 0x4048, 8) | ? | — | 258 | 518 | 260 |
| lVar2 | (register, 0x4048, 8) | ? | — | 16 | 258 | 242 |
| lVar2 | (register, 0x4048, 8) | ? | — | 64 | 258 | 194 |
| lVar2 | (register, 0x4048, 8) | ? | — | 79 | 258 | 179 |
| lVar2 | (register, 0x4048, 8) | ? | — | 96 | 258 | 162 |
| lVar2 | (register, 0x4048, 8) | ? | — | 256 | 546 | 290 |
| lVar2 | (register, 0x4048, 8) | ? | — | 117 | 256 | 139 |
| lVar2 | (register, 0x4048, 8) | ? | — | 165 | 256 | 91 |
| lVar2 | (register, 0x4048, 8) | ? | — | 173 | 256 | 83 |
| ID | (register, 0x4000, 8) | ? | — | 9 | 120 | 111 |
| G | (register, 0x4010, 1) | ? | — | 27 | 130 | 103 |
| R | (register, 0x4008, 1) | ? | — | 24 | 127 | 103 |
| A | (register, 0x4020, 1) | ? | — | 33 | 136 | 103 |
| B | (register, 0x4018, 1) | ? | — | 30 | 133 | 103 |
| SecondPoint | (VARIABLE, 0x10, 12) | ? | — | 185 | 188 | 3 |
| FirstPoint | (VARIABLE, 0x0, 12) | ? | — | 181 | 184 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef u_native ulong | 1 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |
| A | typedef UInt8 uchar | 1 |
| B | typedef UInt8 uchar | 1 |
| SecondPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| FirstPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4050, 8) | 0x7e4a40 | PTRSUB@0x7e4a40 |
| lVar2 | (register, 0x4048, 8) | 0x7e49cc | PTRADD@0x7e49d8, PTRADD@0x7e49dc, PTRADD@0x7e49e0, PTRADD@0x7e49e4, PTRADD@0x7e49e8, PT... |
| lVar2 | (register, 0x4048, 8) | 0x7e4a40 | PTRADD@0x7e4a50, PTRADD@0x7e4a54, PTRADD@0x7e4a58, PTRADD@0x7e4a5c, PTRADD@0x7e4a60, PT... |

### SSA Def-Use Graph

Nodes: 22 | Edges: 70

## Decompiler AST

Nodes: 586 | Edges: 585

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4978 | — |
| block_1 | BlockNode | B1 | 0x7e498c | — |
| block_2 | BlockNode | B2 | 0x7e4994 | — |
| block_3 | BlockNode | B3 | 0x7e49a0 | — |
| block_4 | BlockNode | B4 | 0x7e49a8 | — |
| block_5 | BlockNode | B5 | 0x7e49b4 | — |
| block_6 | BlockNode | B6 | 0x7e49bc | — |
| block_7 | BlockNode | B7 | 0x7e49c8 | — |
| block_8 | BlockNode | B8 | 0x7e49cc | — |
| block_9 | BlockNode | B9 | 0x7e4a00 | — |
| block_10 | BlockNode | B10 | 0x7e4a24 | — |
| block_11 | BlockNode | B11 | 0x7e4a0c | — |
| block_12 | BlockNode | B12 | 0x7e4a2c | — |
| block_13 | BlockNode | B13 | 0x7e4a10 | — |
| block_14 | BlockNode | B14 | 0x7e4a38 | — |
| block_15 | BlockNode | B15 | 0x7e4a14 | — |
| block_16 | BlockNode | B16 | 0x7e4a78 | — |
| block_17 | BlockNode | B17 | 0x7e4a18 | — |
| block_18 | BlockNode | B18 | 0x7e4a40 | — |
| stmt_0 | StmtNode | assignment | 0x7e4978 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4978 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e4978 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e4978 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e4978 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e4978 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e4984 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xdfa7c0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7e4988 | 7 |
| expr_15 | ExprNode | None (ram, 0x7e4994, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e498c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7e4990 | 9 |
| expr_19 | ExprNode | None (ram, 0x7e49cc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e4998 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xdfa818, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7e499c | 11 |
| expr_23 | ExprNode | None (ram, 0x7e49a8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e49a0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7e49a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7e49cc, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e49ac | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xdfa870, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7e49b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7e49bc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e49b4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7e49b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x7e49cc, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e49c0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xdfa8c8, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7e49c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7e4a00, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e49c8 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e49cc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_44 | StmtNode | store | 0x7e49d8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e49d8 | 23 |
| expr_47 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e49d8 | 24 |
| expr_49 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e49d8 | 25 |
| expr_51 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x18, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e49d8 | 26 |
| expr_53 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x18, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e49d8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e49d8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000003c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x7e49d8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7e49dc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e49dc | 31 |
| expr_63 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x1b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e49dc | 32 |
| expr_65 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x1b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e49dc | 33 |
| expr_67 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x1b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e49dc | 34 |
| expr_69 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x1b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e49dc | 35 |
| expr_71 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e49dc | 36 |
| expr_73 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000005c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x7e49dc | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a4, 8), (const, 0x9, 8) | — | — |
| stmt_76 | StmtNode | store | 0x7e49e0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e49e0 | 39 |
| expr_79 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x1e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e49e0 | 40 |
| expr_81 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x1e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e49e0 | 41 |
| expr_83 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x1e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e49e0 | 42 |
| expr_85 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x1e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e49e0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e49e0 | 44 |
| expr_89 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000007c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x7e49e0 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b4, 8), (const, 0xa, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7e49e4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e49e4 | 47 |
| expr_95 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x21, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e49e4 | 48 |
| expr_97 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x21, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e49e4 | 49 |
| expr_99 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x21, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e49e4 | 50 |
| expr_101 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x21, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e49e4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e49e4 | 52 |
| expr_105 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000009c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x7e49e4 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c4, 8), (const, 0xb, 8) | — | — |
| stmt_108 | StmtNode | store | 0x7e49e8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x7e49e8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e49e8 | 56 |
| expr_113 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x23, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e49e8 | 57 |
| expr_115 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x25, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e49e8 | 58 |
| expr_117 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x23, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e49e8 | 59 |
| expr_119 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x25, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e49e8 | 60 |
| expr_121 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x23, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e49e8 | 61 |
| expr_123 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x25, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e49e8 | 62 |
| expr_125 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x23, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e49e8 | 63 |
| expr_127 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x25, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e49e8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e49e8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e49e8 | 66 |
| expr_133 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100000bc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x7e49e8 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d4, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e49e8 | 68 |
| expr_137 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100000dc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x7e49e8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e49e8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000044d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e49e8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000455, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e49e8 | 72 |
| expr_145 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x1000044d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e49e8 | 73 |
| expr_147 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000455, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7e49ec | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e49ec | 75 |
| expr_151 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x27, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e49ec | 76 |
| expr_153 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x27, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e49ec | 77 |
| expr_155 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x27, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e49ec | 78 |
| expr_157 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x27, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e49ec | 79 |
| expr_159 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e49ec | 80 |
| expr_161 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100000fc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x7e49ec | 81 |
| expr_163 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e49ec | 82 |
| expr_165 | ExprNode | (unique, 0x10000465, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e49ec | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000465, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7e49f0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050d, 8), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | store | 0x7e49f0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e49f0 | 86 |
| expr_173 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x29, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e49f0 | 87 |
| expr_175 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x2b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e49f0 | 88 |
| expr_177 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x29, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e49f0 | 89 |
| expr_179 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x2b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e49f0 | 90 |
| expr_181 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x29, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e49f0 | 91 |
| expr_183 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x2b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e49f0 | 92 |
| expr_185 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x29, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e49f0 | 93 |
| expr_187 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x2b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e49f0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e49f0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e49f0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000011c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x7e49f0 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000314, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e49f0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000013c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x7e49f0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e49f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000475, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e49f0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e49f0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e49f0 | 103 |
| expr_207 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000047d, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7e49f4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e49f4 | 105 |
| expr_211 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x2d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e49f4 | 106 |
| expr_213 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x2d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e49f4 | 107 |
| expr_215 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x2d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e49f4 | 108 |
| expr_217 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x2d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e49f4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e49f4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000015c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x7e49f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e49f4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e49f4 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048d, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7e49f8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e49f8 | 115 |
| expr_231 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x30, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e49f8 | 116 |
| expr_233 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x30, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e49f8 | 117 |
| expr_235 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x30, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e49f8 | 118 |
| expr_237 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x30, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e49f8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e49f8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000017c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x7e49f8 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000354, 8), (const, 0x54, 8) | — | — |
| stmt_244 | StmtNode | return | 0x7e49fc | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e49fc | 123 |
| expr_247 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e49fc | 124 |
| expr_249 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e49fc | 125 |
| expr_251 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e49fc | 126 |
| expr_253 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e4a04 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e4a08 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfa7c0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x7e4a08 | 129 |
| expr_259 | ExprNode | None (ram, 0x7e4a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e4a0c | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfa818, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x7e4a0c | 131 |
| expr_263 | ExprNode | None (ram, 0x7e4a2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e4a10 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfa870, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x7e4a10 | 133 |
| expr_267 | ExprNode | None (ram, 0x7e4a38, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e4a14 | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (ram, 0xdfa8c8, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7e4a14 | 135 |
| expr_271 | ExprNode | None (ram, 0x7e4a78, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e4a18 | 136 |
| expr_273 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e4a18 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bc, 8), (const, 0x3, 8), (const, 0x58, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e4a1c | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x7e4a20 | 139 |
| expr_279 | ExprNode | None (ram, 0x7e4a40, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x7e4a28 | 140 |
| expr_281 | ExprNode | None (ram, 0x7e4a40, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e4a28 | 141 |
| expr_283 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e4a2c | 142 |
| expr_285 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e4a2c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ac, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e4a30 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7e4a34 | 145 |
| expr_291 | ExprNode | None (ram, 0x7e4a40, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e4a38 | 146 |
| expr_293 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e4a38 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b4, 8), (const, 0x2, 8), (const, 0x58, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e4a3c | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_298 | StmtNode | store | 0x7e4a40 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049d, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e4a40 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x7e4a40 | 151 |
| expr_303 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_304 | StmtNode | assignment | 0x7e4a40 | 152 |
| expr_305 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x78, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e4a40 | 153 |
| expr_307 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x78, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e4a40 | 154 |
| expr_309 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x78, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e4a40 | 155 |
| expr_311 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x78, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e4a40 | 156 |
| expr_313 | ExprNode | (unique, 0x1000049d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | store | 0x7e4a50 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e4a50 | 158 |
| expr_317 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x7f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e4a50 | 159 |
| expr_319 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x7f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e4a50 | 160 |
| expr_321 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x7f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e4a50 | 161 |
| expr_323 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x7f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e4a50 | 162 |
| expr_325 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e4a50 | 163 |
| expr_327 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000004c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x7e4a50 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000364, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7e4a54 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e4a54 | 166 |
| expr_333 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x82, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e4a54 | 167 |
| expr_335 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x82, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e4a54 | 168 |
| expr_337 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x82, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e4a54 | 169 |
| expr_339 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x82, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e4a54 | 170 |
| expr_341 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e4a54 | 171 |
| expr_343 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000006c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x7e4a54 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000374, 8), (const, 0x9, 8) | — | — |
| stmt_346 | StmtNode | store | 0x7e4a58 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e4a58 | 174 |
| expr_349 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x85, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e4a58 | 175 |
| expr_351 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x85, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e4a58 | 176 |
| expr_353 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x85, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e4a58 | 177 |
| expr_355 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x85, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e4a58 | 178 |
| expr_357 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e4a58 | 179 |
| expr_359 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000008c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x7e4a58 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000384, 8), (const, 0xa, 8) | — | — |
| stmt_362 | StmtNode | store | 0x7e4a5c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e4a5c | 182 |
| expr_365 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x88, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e4a5c | 183 |
| expr_367 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x88, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e4a5c | 184 |
| expr_369 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x88, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e4a5c | 185 |
| expr_371 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x88, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e4a5c | 186 |
| expr_373 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e4a5c | 187 |
| expr_375 | ExprNode | (unique, 0x10000394, 8) (unique, 0x100000ac, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x7e4a5c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000394, 8), (const, 0xb, 8) | — | — |
| stmt_378 | StmtNode | store | 0x7e4a60 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000525, 8), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | store | 0x7e4a60 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e4a60 | 191 |
| expr_383 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x8a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e4a60 | 192 |
| expr_385 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x8c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e4a60 | 193 |
| expr_387 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x8a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e4a60 | 194 |
| expr_389 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x8c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e4a60 | 195 |
| expr_391 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x8a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e4a60 | 196 |
| expr_393 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x8c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e4a60 | 197 |
| expr_395 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x8a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e4a60 | 198 |
| expr_397 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x8c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e4a60 | 199 |
| expr_399 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e4a60 | 200 |
| expr_401 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e4a60 | 201 |
| expr_403 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100000cc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x7e4a60 | 202 |
| expr_405 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a4, 8), (const, 0xc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e4a60 | 203 |
| expr_407 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100000ec, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x7e4a60 | 204 |
| expr_409 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003b4, 8), (const, 0xc, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e4a60 | 205 |
| expr_411 | ExprNode | (unique, 0x100004a5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e4a60 | 206 |
| expr_413 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e4a60 | 207 |
| expr_415 | ExprNode | (unique, 0x10000525, 8) (unique, 0x100004a5, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e4a60 | 208 |
| expr_417 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004ad, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | store | 0x7e4a64 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e4a64 | 210 |
| expr_421 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x8e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e4a64 | 211 |
| expr_423 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x8e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e4a64 | 212 |
| expr_425 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x8e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e4a64 | 213 |
| expr_427 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x8e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e4a64 | 214 |
| expr_429 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e4a64 | 215 |
| expr_431 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000010c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x7e4a64 | 216 |
| expr_433 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (const, 0xc, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e4a64 | 217 |
| expr_435 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100003d4, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e4a64 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004bd, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | store | 0x7e4a68 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053d, 8), (register, 0x5060, 4) | — | — |
| stmt_440 | StmtNode | store | 0x7e4a68 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e4a68 | 221 |
| expr_443 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x90, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e4a68 | 222 |
| expr_445 | ExprNode | (ram, 0xdfa7c0, 8) (ram, 0xdfa7c0, 8), (const, 0x92, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e4a68 | 223 |
| expr_447 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x90, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e4a68 | 224 |
| expr_449 | ExprNode | (ram, 0xdfa818, 8) (ram, 0xdfa818, 8), (const, 0x92, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e4a68 | 225 |
| expr_451 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x90, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e4a68 | 226 |
| expr_453 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (const, 0x92, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e4a68 | 227 |
| expr_455 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x90, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e4a68 | 228 |
| expr_457 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8), (const, 0x92, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e4a68 | 229 |
| expr_459 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e4a68 | 230 |
| expr_461 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e4a68 | 231 |
| expr_463 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x1000012c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_464 | StmtNode | assignment | 0x7e4a68 | 232 |
| expr_465 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003e4, 8), (const, 0x30, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e4a68 | 233 |
| expr_467 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x1000014c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_468 | StmtNode | assignment | 0x7e4a68 | 234 |
| expr_469 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x30, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e4a68 | 235 |
| expr_471 | ExprNode | (unique, 0x100004cd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e4a68 | 236 |
| expr_473 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e4a68 | 237 |
| expr_475 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x100004cd, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e4a68 | 238 |
| expr_477 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004d5, 8), (const, 0x4, 8) | — | — |
| stmt_478 | StmtNode | store | 0x7e4a6c | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e4978 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7e4978 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7e4978 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7e4978 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7e4978 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7e4978 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7e4984 | (register, 0x108, 1) = int_equal((ram, 0xdfa7c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xdfa7c0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7e4988 | if ((register, 0x108, 1)) goto (ram, 0x7e4994, 1) |  | (ram, 0x7e4994, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7e498c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x7e4990 | branch((ram, 0x7e49cc, 1)) |  | (ram, 0x7e49cc, 1) | inferred |
| 10 | 0x7e4998 | (register, 0x108, 1) = int_equal((ram, 0xdfa818, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xdfa818, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x7e499c | if ((register, 0x108, 1)) goto (ram, 0x7e49a8, 1) |  | (ram, 0x7e49a8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7e49a0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 13 | 0x7e49a4 | branch((ram, 0x7e49cc, 1)) |  | (ram, 0x7e49cc, 1) | inferred |
| 14 | 0x7e49ac | (register, 0x108, 1) = int_equal((ram, 0xdfa870, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xdfa870, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7e49b0 | if ((register, 0x108, 1)) goto (ram, 0x7e49bc, 1) |  | (ram, 0x7e49bc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7e49b4 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 17 | 0x7e49b8 | branch((ram, 0x7e49cc, 1)) |  | (ram, 0x7e49cc, 1) | inferred |
| 18 | 0x7e49c0 | (register, 0x108, 1) = int_notequal((ram, 0xdfa8c8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xdfa8c8, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x7e49c4 | if ((register, 0x108, 1)) goto (ram, 0x7e4a00, 1) |  | (ram, 0x7e4a00, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7e49c8 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 21 | 0x7e49cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 22 | 0x7e49d8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 23 | 0x7e49d8 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x18, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x18, 4) | inferred |
| 24 | 0x7e49d8 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x18, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x18, 4) | inferred |
| 25 | 0x7e49d8 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x18, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x18, 4) | inferred |
| 26 | 0x7e49d8 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x18, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x18, 4) | inferred |
| 27 | 0x7e49d8 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 28 | 0x7e49d8 | (unique, 0x10000294, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 29 | 0x7e49d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7e49dc | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 31 | 0x7e49dc | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x1b, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x1b, 4) | inferred |
| 32 | 0x7e49dc | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x1b, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x1b, 4) | inferred |
| 33 | 0x7e49dc | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x1b, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x1b, 4) | inferred |
| 34 | 0x7e49dc | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x1b, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x1b, 4) | inferred |
| 35 | 0x7e49dc | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 36 | 0x7e49dc | (unique, 0x100002a4, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 37 | 0x7e49dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a4, 8), (const, 0x9, 8) | inferred |
| 38 | 0x7e49e0 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 39 | 0x7e49e0 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x1e, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x1e, 4) | inferred |
| 40 | 0x7e49e0 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x1e, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x1e, 4) | inferred |
| 41 | 0x7e49e0 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x1e, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x1e, 4) | inferred |
| 42 | 0x7e49e0 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x1e, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x1e, 4) | inferred |
| 43 | 0x7e49e0 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 44 | 0x7e49e0 | (unique, 0x100002b4, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 45 | 0x7e49e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b4, 8), (const, 0xa, 8) | inferred |
| 46 | 0x7e49e4 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 47 | 0x7e49e4 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x21, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x21, 4) | inferred |
| 48 | 0x7e49e4 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x21, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x21, 4) | inferred |
| 49 | 0x7e49e4 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x21, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x21, 4) | inferred |
| 50 | 0x7e49e4 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x21, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x21, 4) | inferred |
| 51 | 0x7e49e4 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 52 | 0x7e49e4 | (unique, 0x100002c4, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 53 | 0x7e49e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c4, 8), (const, 0xb, 8) | inferred |
| 54 | 0x7e49e8 | *((unique, 0x100004f5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x5000, 4) | exact |
| 55 | 0x7e49e8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 56 | 0x7e49e8 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x23, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x23, 4) | inferred |
| 57 | 0x7e49e8 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x25, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x25, 4) | inferred |
| 58 | 0x7e49e8 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x23, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x23, 4) | inferred |
| 59 | 0x7e49e8 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x25, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x25, 4) | inferred |
| 60 | 0x7e49e8 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x23, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x23, 4) | inferred |
| 61 | 0x7e49e8 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x25, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x25, 4) | inferred |
| 62 | 0x7e49e8 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x23, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x23, 4) | inferred |
| 63 | 0x7e49e8 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x25, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x25, 4) | inferred |
| 64 | 0x7e49e8 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 65 | 0x7e49e8 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 66 | 0x7e49e8 | (unique, 0x100002d4, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 67 | 0x7e49e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d4, 8), (const, 0xc, 8) | inferred |
| 68 | 0x7e49e8 | (unique, 0x100002e4, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 69 | 0x7e49e8 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0xc, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0xc, 8) | inferred |
| 70 | 0x7e49e8 | (unique, 0x1000044d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7e49e8 | (unique, 0x10000455, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7e49e8 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7e49e8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000455, 8), (const, 0x4, 8) | inferred |
| 74 | 0x7e49ec | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 75 | 0x7e49ec | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x27, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x27, 4) | inferred |
| 76 | 0x7e49ec | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x27, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x27, 4) | inferred |
| 77 | 0x7e49ec | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x27, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x27, 4) | inferred |
| 78 | 0x7e49ec | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x27, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x27, 4) | inferred |
| 79 | 0x7e49ec | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 80 | 0x7e49ec | (unique, 0x100002fc, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 81 | 0x7e49ec | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0xc, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0xc, 8) | inferred |
| 82 | 0x7e49ec | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7e49ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000465, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7e49f0 | *((unique, 0x1000050d, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050d, 8), (register, 0x5060, 4) | exact |
| 85 | 0x7e49f0 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 86 | 0x7e49f0 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x29, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x29, 4) | inferred |
| 87 | 0x7e49f0 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x2b, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x2b, 4) | inferred |
| 88 | 0x7e49f0 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x29, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x29, 4) | inferred |
| 89 | 0x7e49f0 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x2b, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x2b, 4) | inferred |
| 90 | 0x7e49f0 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x29, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x29, 4) | inferred |
| 91 | 0x7e49f0 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x2b, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x2b, 4) | inferred |
| 92 | 0x7e49f0 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x29, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x29, 4) | inferred |
| 93 | 0x7e49f0 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x2b, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x2b, 4) | inferred |
| 94 | 0x7e49f0 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 95 | 0x7e49f0 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 96 | 0x7e49f0 | (unique, 0x10000314, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 97 | 0x7e49f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000314, 8), (const, 0x30, 8) | inferred |
| 98 | 0x7e49f0 | (unique, 0x10000324, 8) = ptradd((unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 99 | 0x7e49f0 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x30, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x30, 8) | inferred |
| 100 | 0x7e49f0 | (unique, 0x10000475, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7e49f0 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7e49f0 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7e49f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000047d, 8), (const, 0x4, 8) | inferred |
| 104 | 0x7e49f4 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 105 | 0x7e49f4 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x2d, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x2d, 4) | inferred |
| 106 | 0x7e49f4 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x2d, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x2d, 4) | inferred |
| 107 | 0x7e49f4 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x2d, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x2d, 4) | inferred |
| 108 | 0x7e49f4 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x2d, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x2d, 4) | inferred |
| 109 | 0x7e49f4 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 110 | 0x7e49f4 | (unique, 0x1000033c, 8) = ptradd((unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 111 | 0x7e49f4 | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x30, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x30, 8) | inferred |
| 112 | 0x7e49f4 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7e49f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048d, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7e49f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 115 | 0x7e49f8 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x30, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x30, 4) | inferred |
| 116 | 0x7e49f8 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x30, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x30, 4) | inferred |
| 117 | 0x7e49f8 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x30, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x30, 4) | inferred |
| 118 | 0x7e49f8 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x30, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x30, 4) | inferred |
| 119 | 0x7e49f8 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 120 | 0x7e49f8 | (unique, 0x10000354, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 121 | 0x7e49f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000354, 8), (const, 0x54, 8) | inferred |
| 122 | 0x7e49fc | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x7e49fc | (ram, 0xdfa7c0, 8) = copy((ram, 0xdfa7c0, 8)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8) | inferred |
| 124 | 0x7e49fc | (ram, 0xdfa818, 8) = copy((ram, 0xdfa818, 8)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8) | inferred |
| 125 | 0x7e49fc | (ram, 0xdfa870, 8) = copy((ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8) | inferred |
| 126 | 0x7e49fc | (ram, 0xdfa8c8, 8) = copy((ram, 0xdfa8c8, 8)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8) | inferred |
| 127 | 0x7e4a04 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 128 | 0x7e4a08 | (unique, 0x31600, 1) = int_equal((ram, 0xdfa7c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfa7c0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7e4a08 | if ((unique, 0x31600, 1)) goto (ram, 0x7e4a24, 1) |  | (ram, 0x7e4a24, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x7e4a0c | (unique, 0x31600, 1) = int_equal((ram, 0xdfa818, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfa818, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7e4a0c | if ((unique, 0x31600, 1)) goto (ram, 0x7e4a2c, 1) |  | (ram, 0x7e4a2c, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x7e4a10 | (unique, 0x31600, 1) = int_equal((ram, 0xdfa870, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfa870, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7e4a10 | if ((unique, 0x31600, 1)) goto (ram, 0x7e4a38, 1) |  | (ram, 0x7e4a38, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x7e4a14 | (unique, 0x31400, 1) = int_notequal((ram, 0xdfa8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xdfa8c8, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7e4a14 | if ((unique, 0x31400, 1)) goto (ram, 0x7e4a78, 1) |  | (ram, 0x7e4a78, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x7e4a18 | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 137 | 0x7e4a18 | (unique, 0x23700, 8) = ptradd((unique, 0x100001bc, 8), (const, 0x3, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bc, 8), (const, 0x3, 8), (const, 0x58, 8) | inferred |
| 138 | 0x7e4a1c | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 139 | 0x7e4a20 | branch((ram, 0x7e4a40, 1)) |  | (ram, 0x7e4a40, 1) | inferred |
| 140 | 0x7e4a28 | branch((ram, 0x7e4a40, 1)) |  | (ram, 0x7e4a40, 1) | inferred |
| 141 | 0x7e4a28 | (unique, 0x10000034, 8) = copy((const, 0x0, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x7e4a2c | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 143 | 0x7e4a2c | (unique, 0x23700, 8) = ptradd((unique, 0x100001ac, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ac, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 144 | 0x7e4a30 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 145 | 0x7e4a34 | branch((ram, 0x7e4a40, 1)) |  | (ram, 0x7e4a40, 1) | inferred |
| 146 | 0x7e4a38 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 147 | 0x7e4a38 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b4, 8), (const, 0x2, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b4, 8), (const, 0x2, 8), (const, 0x58, 8) | inferred |
| 148 | 0x7e4a3c | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 149 | 0x7e4a40 | *((unique, 0x1000049d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000049d, 8), (register, 0x4000, 8) | exact |
| 150 | 0x7e4a40 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x10000034, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 151 | 0x7e4a40 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 152 | 0x7e4a40 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x78, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x78, 4) | inferred |
| 153 | 0x7e4a40 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x78, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x78, 4) | inferred |
| 154 | 0x7e4a40 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x78, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x78, 4) | inferred |
| 155 | 0x7e4a40 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x78, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x78, 4) | inferred |
| 156 | 0x7e4a40 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7e4a50 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 158 | 0x7e4a50 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x7f, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x7f, 4) | inferred |
| 159 | 0x7e4a50 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x7f, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x7f, 4) | inferred |
| 160 | 0x7e4a50 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x7f, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x7f, 4) | inferred |
| 161 | 0x7e4a50 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x7f, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x7f, 4) | inferred |
| 162 | 0x7e4a50 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 163 | 0x7e4a50 | (unique, 0x10000364, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000004c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 164 | 0x7e4a50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000364, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7e4a54 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 166 | 0x7e4a54 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x82, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x82, 4) | inferred |
| 167 | 0x7e4a54 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x82, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x82, 4) | inferred |
| 168 | 0x7e4a54 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x82, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x82, 4) | inferred |
| 169 | 0x7e4a54 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x82, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x82, 4) | inferred |
| 170 | 0x7e4a54 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 171 | 0x7e4a54 | (unique, 0x10000374, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 172 | 0x7e4a54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000374, 8), (const, 0x9, 8) | inferred |
| 173 | 0x7e4a58 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 174 | 0x7e4a58 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x85, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x85, 4) | inferred |
| 175 | 0x7e4a58 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x85, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x85, 4) | inferred |
| 176 | 0x7e4a58 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x85, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x85, 4) | inferred |
| 177 | 0x7e4a58 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x85, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x85, 4) | inferred |
| 178 | 0x7e4a58 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 179 | 0x7e4a58 | (unique, 0x10000384, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 180 | 0x7e4a58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000384, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000384, 8), (const, 0xa, 8) | inferred |
| 181 | 0x7e4a5c | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 182 | 0x7e4a5c | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x88, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x88, 4) | inferred |
| 183 | 0x7e4a5c | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x88, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x88, 4) | inferred |
| 184 | 0x7e4a5c | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x88, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x88, 4) | inferred |
| 185 | 0x7e4a5c | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x88, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x88, 4) | inferred |
| 186 | 0x7e4a5c | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 187 | 0x7e4a5c | (unique, 0x10000394, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000394, 8) | (unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 188 | 0x7e4a5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000394, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000394, 8), (const, 0xb, 8) | inferred |
| 189 | 0x7e4a60 | *((unique, 0x10000525, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000525, 8), (register, 0x5000, 4) | exact |
| 190 | 0x7e4a60 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 191 | 0x7e4a60 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x8a, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x8a, 4) | inferred |
| 192 | 0x7e4a60 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x8c, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x8c, 4) | inferred |
| 193 | 0x7e4a60 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x8a, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x8a, 4) | inferred |
| 194 | 0x7e4a60 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x8c, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x8c, 4) | inferred |
| 195 | 0x7e4a60 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x8a, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x8a, 4) | inferred |
| 196 | 0x7e4a60 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x8c, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x8c, 4) | inferred |
| 197 | 0x7e4a60 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x8a, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x8a, 4) | inferred |
| 198 | 0x7e4a60 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x8c, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x8c, 4) | inferred |
| 199 | 0x7e4a60 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 200 | 0x7e4a60 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 201 | 0x7e4a60 | (unique, 0x100003a4, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 202 | 0x7e4a60 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a4, 8), (const, 0xc, 8) | inferred |
| 203 | 0x7e4a60 | (unique, 0x100003b4, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 204 | 0x7e4a60 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0xc, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (const, 0xc, 8) | inferred |
| 205 | 0x7e4a60 | (unique, 0x100004a5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7e4a60 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7e4a60 | (unique, 0x10000525, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7e4a60 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004ad, 8), (const, 0x4, 8) | inferred |
| 209 | 0x7e4a64 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 210 | 0x7e4a64 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x8e, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x8e, 4) | inferred |
| 211 | 0x7e4a64 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x8e, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x8e, 4) | inferred |
| 212 | 0x7e4a64 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x8e, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x8e, 4) | inferred |
| 213 | 0x7e4a64 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x8e, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x8e, 4) | inferred |
| 214 | 0x7e4a64 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 215 | 0x7e4a64 | (unique, 0x100003cc, 8) = ptradd((unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 216 | 0x7e4a64 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xc, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (const, 0xc, 8) | inferred |
| 217 | 0x7e4a64 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7e4a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bd, 8), (const, 0x8, 8) | inferred |
| 219 | 0x7e4a68 | *((unique, 0x1000053d, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053d, 8), (register, 0x5060, 4) | exact |
| 220 | 0x7e4a68 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 221 | 0x7e4a68 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x90, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x90, 4) | inferred |
| 222 | 0x7e4a68 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x92, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x92, 4) | inferred |
| 223 | 0x7e4a68 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x90, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x90, 4) | inferred |
| 224 | 0x7e4a68 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x92, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x92, 4) | inferred |
| 225 | 0x7e4a68 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x90, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x90, 4) | inferred |
| 226 | 0x7e4a68 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x92, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x92, 4) | inferred |
| 227 | 0x7e4a68 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x90, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x90, 4) | inferred |
| 228 | 0x7e4a68 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x92, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x92, 4) | inferred |
| 229 | 0x7e4a68 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 230 | 0x7e4a68 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 231 | 0x7e4a68 | (unique, 0x100003e4, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 232 | 0x7e4a68 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e4, 8), (const, 0x30, 8) | inferred |
| 233 | 0x7e4a68 | (unique, 0x100003f4, 8) = ptradd((unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x100003f4, 8) | (unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 234 | 0x7e4a68 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x30, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x30, 8) | inferred |
| 235 | 0x7e4a68 | (unique, 0x100004cd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7e4a68 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7e4a68 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7e4a68 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004d5, 8), (const, 0x4, 8) | inferred |
| 239 | 0x7e4a6c | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 240 | 0x7e4a6c | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x94, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x94, 4) | inferred |
| 241 | 0x7e4a6c | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x94, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x94, 4) | inferred |
| 242 | 0x7e4a6c | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x94, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x94, 4) | inferred |
| 243 | 0x7e4a6c | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x94, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x94, 4) | inferred |
| 244 | 0x7e4a6c | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 245 | 0x7e4a6c | (unique, 0x1000040c, 8) = ptradd((unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x1000040c, 8) | (unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 246 | 0x7e4a6c | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x30, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000040c, 8), (const, 0x30, 8) | inferred |
| 247 | 0x7e4a6c | (unique, 0x100004e5, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7e4a6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e5, 8), (const, 0x8, 8) | inferred |
| 249 | 0x7e4a70 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 250 | 0x7e4a70 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x97, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x97, 4) | inferred |
| 251 | 0x7e4a70 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x97, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x97, 4) | inferred |
| 252 | 0x7e4a70 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x97, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x97, 4) | inferred |
| 253 | 0x7e4a70 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x97, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x97, 4) | inferred |
| 254 | 0x7e4a70 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 255 | 0x7e4a70 | (unique, 0x10000424, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 256 | 0x7e4a70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000424, 8), (const, 0x54, 8) | inferred |
| 257 | 0x7e4a74 | *((unique, 0x1000055d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000055d, 8), (const, 0x0, 1) | exact |
| 258 | 0x7e4a74 | (ram, 0xdfa7c0, 8) = indirect((ram, 0xdfa7c0, 8), (const, 0x9b, 4)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8), (const, 0x9b, 4) | inferred |
| 259 | 0x7e4a74 | (ram, 0xdfa818, 8) = indirect((ram, 0xdfa818, 8), (const, 0x9b, 4)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8), (const, 0x9b, 4) | inferred |
| 260 | 0x7e4a74 | (ram, 0xdfa870, 8) = indirect((ram, 0xdfa870, 8), (const, 0x9b, 4)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (const, 0x9b, 4) | inferred |
| 261 | 0x7e4a74 | (ram, 0xdfa8c8, 8) = indirect((ram, 0xdfa8c8, 8), (const, 0x9b, 4)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8), (const, 0x9b, 4) | inferred |
| 262 | 0x7e4a74 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 263 | 0x7e4a74 | (unique, 0x10000434, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 264 | 0x7e4a74 | (unique, 0x10000555, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x54, 8)) | (unique, 0x10000555, 8) | (unique, 0x10000434, 8), (const, 0x54, 8) | inferred |
| 265 | 0x7e4a74 | (unique, 0x1000055d, 8) = ptradd((unique, 0x10000555, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000055d, 8) | (unique, 0x10000555, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 266 | 0x7e4a74 | (unique, 0x10000565, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x54, 8)) | (unique, 0x10000565, 8) | (unique, 0x10000434, 8), (const, 0x54, 8) | inferred |
| 267 | 0x7e4a74 | (unique, 0x1000056d, 8) = ptradd((unique, 0x10000565, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 268 | 0x7e4a74 | *((unique, 0x1000056d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0x0, 1) | exact |
| 269 | 0x7e4a78 | return  |  | (const, 0x0, 8) | inferred |
| 270 | 0x7e4a78 | (ram, 0xdfa7c0, 8) = copy((ram, 0xdfa7c0, 8)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8) | inferred |
| 271 | 0x7e4a78 | (ram, 0xdfa7c0, 8) = copy((ram, 0xdfa7c0, 8)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8) | inferred |
| 272 | 0x7e4a78 | (ram, 0xdfa818, 8) = copy((ram, 0xdfa818, 8)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8) | inferred |
| 273 | 0x7e4a78 | (ram, 0xdfa818, 8) = copy((ram, 0xdfa818, 8)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8) | inferred |
| 274 | 0x7e4a78 | (ram, 0xdfa870, 8) = copy((ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8) | inferred |
| 275 | 0x7e4a78 | (ram, 0xdfa870, 8) = copy((ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8) | inferred |
| 276 | 0x7e4a78 | (ram, 0xdfa8c8, 8) = copy((ram, 0xdfa8c8, 8)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8) | inferred |
| 277 | 0x7e4a78 | (ram, 0xdfa8c8, 8) = copy((ram, 0xdfa8c8, 8)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8) | inferred |
| 278 | 0x7e4a78 | (ram, 0xdfa7c0, 8) = copy((ram, 0xdfa7c0, 8)) | (ram, 0xdfa7c0, 8) | (ram, 0xdfa7c0, 8) | inferred |
| 279 | 0x7e4a78 | (ram, 0xdfa818, 8) = copy((ram, 0xdfa818, 8)) | (ram, 0xdfa818, 8) | (ram, 0xdfa818, 8) | inferred |
| 280 | 0x7e4a78 | (ram, 0xdfa870, 8) = copy((ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8) | inferred |
| 281 | 0x7e4a78 | (ram, 0xdfa8c8, 8) = copy((ram, 0xdfa8c8, 8)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8) | inferred |
| 282 | 0x7e4a78 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4978\n0x7e4988"]
    BB1["Block 1\n0x7e498c\n0x7e4990"]
    BB2["Block 2\n0x7e4994\n0x7e499c"]
    BB3["Block 3\n0x7e49a0\n0x7e49a4"]
    BB4["Block 4\n0x7e49a8\n0x7e49b0"]
    BB5["Block 5\n0x7e49b4\n0x7e49b8"]
    BB6["Block 6\n0x7e49bc\n0x7e49c4"]
    BB7["Block 7\n0x7e49c8\n0x7e49c8"]
    BB8["Block 8\n0x7e49cc\n0x7e49fc"]
    BB9["Block 9\n0x7e4a00\n0x7e4a08"]
    BB10["Block 10\n0x7e4a24\n0x7e4a28"]
    BB11["Block 11\n0x7e4a0c\n0x7e4a0c"]
    BB12["Block 12\n0x7e4a2c\n0x7e4a34"]
    BB13["Block 13\n0x7e4a10\n0x7e4a10"]
    BB14["Block 14\n0x7e4a38\n0x7e4a3c"]
    BB15["Block 15\n0x7e4a14\n0x7e4a14"]
    BB16["Block 16\n0x7e4a78\n0x7e4a78"]
    BB17["Block 17\n0x7e4a18\n0x7e4a20"]
    BB18["Block 18\n0x7e4a40\n0x7e4a78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4978 | 0x7e4988 | 0 | 2 |
| 1 | 0x7e498c | 0x7e4990 | 1 | 1 |
| 2 | 0x7e4994 | 0x7e499c | 1 | 2 |
| 3 | 0x7e49a0 | 0x7e49a4 | 1 | 1 |
| 4 | 0x7e49a8 | 0x7e49b0 | 1 | 2 |
| 5 | 0x7e49b4 | 0x7e49b8 | 1 | 1 |
| 6 | 0x7e49bc | 0x7e49c4 | 1 | 2 |
| 7 | 0x7e49c8 | 0x7e49c8 | 1 | 1 |
| 8 | 0x7e49cc | 0x7e49fc | 4 | 0 |
| 9 | 0x7e4a00 | 0x7e4a08 | 1 | 2 |
| 10 | 0x7e4a24 | 0x7e4a28 | 1 | 1 |
| 11 | 0x7e4a0c | 0x7e4a0c | 1 | 2 |
| 12 | 0x7e4a2c | 0x7e4a34 | 1 | 1 |
| 13 | 0x7e4a10 | 0x7e4a10 | 1 | 2 |
| 14 | 0x7e4a38 | 0x7e4a3c | 1 | 1 |
| 15 | 0x7e4a14 | 0x7e4a14 | 1 | 2 |
| 16 | 0x7e4a78 | 0x7e4a78 | 1 | 0 |
| 17 | 0x7e4a18 | 0x7e4a20 | 1 | 1 |
| 18 | 0x7e4a40 | 0x7e4a78 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4978\n0x7e498b"]
    BB1["Block 1\n0x7e498c\n0x7e4993"]
    BB2["Block 2\n0x7e4994\n0x7e499f"]
    BB3["Block 3\n0x7e49a0\n0x7e49a7"]
    BB4["Block 4\n0x7e49a8\n0x7e49b3"]
    BB5["Block 5\n0x7e49b4\n0x7e49bb"]
    BB6["Block 6\n0x7e49bc\n0x7e49c7"]
    BB7["Block 7\n0x7e49c8\n0x7e49cb"]
    BB8["Block 8\n0x7e49cc\n0x7e49ff"]
    BB9["Block 9\n0x7e4a00\n0x7e4a0b"]
    BB10["Block 10\n0x7e4a0c\n0x7e4a0f"]
    BB11["Block 11\n0x7e4a10\n0x7e4a13"]
    BB12["Block 12\n0x7e4a14\n0x7e4a17"]
    BB13["Block 13\n0x7e4a18\n0x7e4a23"]
    BB14["Block 14\n0x7e4a24\n0x7e4a2b"]
    BB15["Block 15\n0x7e4a2c\n0x7e4a37"]
    BB16["Block 16\n0x7e4a38\n0x7e4a3f"]
    BB17["Block 17\n0x7e4a40\n0x7e4a77"]
    BB18["Block 18\n0x7e4a78\n0x7e4a7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4978 | 0x7e498b | 5 |
| 1 | 0x7e498c | 0x7e4993 | 2 |
| 2 | 0x7e4994 | 0x7e499f | 3 |
| 3 | 0x7e49a0 | 0x7e49a7 | 2 |
| 4 | 0x7e49a8 | 0x7e49b3 | 3 |
| 5 | 0x7e49b4 | 0x7e49bb | 2 |
| 6 | 0x7e49bc | 0x7e49c7 | 3 |
| 7 | 0x7e49c8 | 0x7e49cb | 1 |
| 8 | 0x7e49cc | 0x7e49ff | 13 |
| 9 | 0x7e4a00 | 0x7e4a0b | 3 |
| 10 | 0x7e4a0c | 0x7e4a0f | 1 |
| 11 | 0x7e4a10 | 0x7e4a13 | 1 |
| 12 | 0x7e4a14 | 0x7e4a17 | 1 |
| 13 | 0x7e4a18 | 0x7e4a23 | 3 |
| 14 | 0x7e4a24 | 0x7e4a2b | 2 |
| 15 | 0x7e4a2c | 0x7e4a37 | 3 |
| 16 | 0x7e4a38 | 0x7e4a3f | 2 |
| 17 | 0x7e4a40 | 0x7e4a77 | 14 |
| 18 | 0x7e4a78 | 0x7e4a7b | 1 |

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
| 0 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 9 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef u_native ulong |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |
| parameter | A | typedef UInt8 uchar |
| parameter | B | typedef UInt8 uchar |
| parameter | SecondPoint | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | FirstPoint | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004f5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000050d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000049d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000525, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000053d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000055d, 8) |
| global_write | addr: (unique, 0x1000056d, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterStreak["RegisterStreak"]
    RegisterStreak_caller["RegisterStreak"]
    RegisterStreak_caller --> RegisterStreak
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> RegisterStreak
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterStreak` | `CMotionBlurStreaks` | `0x32dbb0` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e88` | — | — | DATA | No | Yes |
| `0x32dbbc` | CMotionBlurStreaks::RegisterStreak | CMotionBlurStreaks | COMPUTED_CALL | Yes | Yes |
| `0x886bc8` | — | — | INDIRECTION | No | Yes |
| `0x90c2a8` | — | — | DATA | No | Yes |
| `0x7e495c` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CMotionBlurStreaks::RegisterStreak | CMotionBlurStreaks | DATA | Yes | Yes |

## Class Context: `CMotionBlurStreaks`

```mermaid
classDiagram
    class CMotionBlurStreaks {
        undefined ?
        RegisterStreak()
        Init()
        RegisterStreak()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

